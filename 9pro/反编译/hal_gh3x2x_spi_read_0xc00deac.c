// hal_gh3x2x_spi_read @ 0xc00deac  (thumb)

void hal_gh3x2x_spi_read(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam40003004;
  uVar2 = func_0x0c00998c();
  do {
  } while ((uint)(iVar1 - iRam40003004) < (param_1 * (uVar2 / 400000)) / 10000);
  return;
}


