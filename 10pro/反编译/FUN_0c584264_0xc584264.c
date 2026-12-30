// FUN_0c584264 @ 0xc584264  (thumb)

void FUN_0c584264(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  FUN_0c130d20();
  func_0x0c4c7cf0();
  iVar1 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 0x2c) = iVar1;
  iVar2 = func_0x0c4c8100();
  FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
  if (iVar1 + iVar2 <= unaff_r8) {
    uVar3 = func_0x0c4c9448();
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
    iVar1 = func_0x0c4c9448();
    *(int *)(unaff_r7 + 0x2c) = iVar1;
    if (unaff_r6 <= iVar1) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1);
      return;
    }
  }
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
  return;
}


