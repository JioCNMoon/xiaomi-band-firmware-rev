// FUN_0c44dde0 @ 0xc44dde0  (thumb)

undefined4 FUN_0c44dde0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  
  *(short *)(unaff_r4 + 0xc) = (short)unaff_r4;
  uVar5 = (uint)*(ushort *)(param_1 + 0x2e);
  iVar1 = func_0x0c4c8df0(0x200d093c);
  iVar2 = FUN_0c44c8f8();
  if (iVar2 != iVar1) {
    FUN_0c130d20(6,0x2cb98dec,0x2cbcd0f4,0x2cd1f8b0,param_4,uVar5);
    return 1;
  }
  iVar1 = func_0x0c4c9050(0x200d093c);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      uVar3 = FUN_0c44c90c(iVar2);
      iVar4 = FUN_0c130b48(iVar1,uVar3,8);
      iVar2 = iVar2 + 1;
      if (iVar4 != 0) {
        return 1;
      }
      iVar1 = func_0x0c4c8810(0x200d093c,iVar1);
    } while (iVar1 != 0);
  }
  FUN_0c130d20(6,0x2cb98e08,0x2cbcd0f4,0x2cd1f8b0,param_4,uVar5);
  return 0;
}


