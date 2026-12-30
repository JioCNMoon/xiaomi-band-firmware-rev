// FUN_0c1ca06c @ 0xc1ca06c  (thumb)

int FUN_0c1ca06c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (0x27 < param_1 - 1U) {
    iVar3 = 0;
    param_1 = FUN_0c064b8a(0x2c68194c,0x151);
  }
  iVar1 = (param_1 * (param_1 + 8) + 4) * 0x10;
  if ((iVar3 != 1) &&
     (iVar2 = iVar3 / 7 + 2, iVar1 = iVar1 - (iVar2 * (iVar2 * 0x19 + -10) + -0x37), 6 < iVar3)) {
    iVar1 = iVar1 + -0x24;
  }
  return iVar1;
}


