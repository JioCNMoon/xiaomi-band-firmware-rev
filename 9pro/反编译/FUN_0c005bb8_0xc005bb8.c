// FUN_0c005bb8 @ 0xc005bb8  (thumb)

void FUN_0c005bb8(void)

{
  int iVar1;
  uint uVar2;
  
  w11xx_check_dataready(5);
  uRam40000174 = 0x400;
  w11xx_check_dataready(5);
  iVar1 = iRam40003004;
  uRam40000178 = 0x400;
  uVar2 = FUN_0c00b4a0();
  do {
  } while ((uint)(iVar1 - iRam40003004) < ((uVar2 / 400000) * 5) / 10);
  return;
}


