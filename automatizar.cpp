# === Configuración ===
$Origen = "C:\MisArchivos"
$Destino = "D:\Respaldo"
$Fecha = Get-Date -Format "yyyyMMdd_HHmmss"
$CarpetaDestino = "$Destino\Backup_$Fecha"
$LogFile = "$Destino\backup_log.txt"

# === Crear carpeta de respaldo ===
New-Item -ItemType Directory -Path $CarpetaDestino -Force | Out-Null

# === Copiar archivos ===
Get-ChildItem -Path $Origen -Filter *.txt | ForEach-Object {
    Copy-Item $_.FullName -Destination $CarpetaDestino -Force
    Add-Content -Path $LogFile -Value "[$(Get-Date)] Copiado: $($_.FullName)"
}

# === Mensaje final ===
Write-Host "Respaldo completado en $CarpetaDestino"

