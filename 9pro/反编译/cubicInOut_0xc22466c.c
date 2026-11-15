// cubicInOut @ 0xc22466c  (thumb)

void cubicInOut(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200a4038;
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar3 = *(int *)(iRam200a4034 + iVar2 + 4);
    iVar1 = (**(code **)(iRam200a1de8 + 0xc))(iVar2);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c69d440,0x2c69c996,0x2c69e358,iVar2);
      func_0x0c1d7ece(0x200a4034,iVar2);
      func_0x0c1d8498(iVar2);
    }
  }
  FUN_0c2243c8();
  return;
}


