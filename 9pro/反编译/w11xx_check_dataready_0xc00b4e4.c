// w11xx_check_dataready @ 0xc00b4e4  (thumb)

void w11xx_check_dataready(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam40003004;
  uVar2 = func_0x0c00b4a0();
  do {
  } while ((uint)(iVar1 - iRam40003004) < (param_1 * (uVar2 / 400000)) / 10);
  return;
}


