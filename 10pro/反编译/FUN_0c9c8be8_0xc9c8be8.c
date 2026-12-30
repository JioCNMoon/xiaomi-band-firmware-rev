// FUN_0c9c8be8 @ 0xc9c8be8  (thumb)

int FUN_0c9c8be8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  iVar1 = FUN_0c9d54c4();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb2790,0x2cb8991c,0x2cdbdbcc);
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0ca00710(0x2cdbdc08,*(undefined4 *)(unaff_r7 + 4));
    func_0x0ca000b8();
    uVar3 = FUN_0c9cc548(iVar2);
    uVar4 = *(uint *)(unaff_r7 + 0x30);
    *(undefined4 *)(iVar2 + 0x9c) = unaff_r8;
    *(undefined4 *)(iVar2 + 0xa0) = unaff_r9;
    *(uint *)(iVar2 + 0x88) = uVar4 & 0xffffff;
    *(undefined4 *)(iVar2 + 0x8c) = unaff_r6;
    *(undefined4 *)(iVar2 + 0xa4) = unaff_r5;
    *(char *)(iVar2 + 0x84) = (char)unaff_r6;
    *(undefined4 *)(iVar2 + 0x94) = unaff_r6;
    *(int *)(iVar2 + 0x90) = iVar1;
    *(undefined4 *)(iVar2 + 0x98) = uVar3;
  }
  return iVar2;
}


