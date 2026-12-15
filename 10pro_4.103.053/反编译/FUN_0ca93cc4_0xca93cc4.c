// FUN_0ca93cc4 @ 0xca93cc4  (thumb)

uint FUN_0ca93cc4(ushort *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  if (param_2 == 1) {
    iVar3 = 0x201;
    if (uVar1 == 0xfffe) {
      iVar3 = 0x202;
    }
    uVar2 = (iVar3 - uVar2) - 1 & 0xffff;
  }
  return uVar2;
}


