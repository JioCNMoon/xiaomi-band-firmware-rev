// FUN_0c584238 @ 0xc584238  (thumb)

void FUN_0c584238(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_0c67e758(param_1 << 3,param_2 << 3 | param_1 >> 0x1d,param_3 - unaff_r5,
                       *(int *)(unaff_r7 + 0x34) - (uint)(param_3 < unaff_r5));
  iVar1 = iVar1 - unaff_r6 / 2;
  FUN_0c130d20(6,0x2cbdfe20,0x2cbdf948,0x2cd3b3a4);
  func_0x0c4c7cf0();
  iVar2 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 0x2c) = iVar2;
  iVar3 = func_0x0c4c8100();
  FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
  if (iVar2 + iVar3 <= iVar1) {
    uVar4 = func_0x0c4c9448();
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
    FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
    iVar2 = func_0x0c4c9448();
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    if (unaff_r6 + iVar1 <= iVar2) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,iVar1,0x85);
      return;
    }
  }
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
  return;
}


