// FUN_0c1eca00 @ 0xc1eca00  (thumb)

void FUN_0c1eca00(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  short unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined2 unaff_r9;
  
  *(short *)(unaff_r7 + 0x36) = (param_4 + 1) - param_3;
  *(undefined1 *)(unaff_r7 + 0x38) = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x39) = unaff_r9;
  *(char *)(unaff_r7 + 0x3b) = (char)unaff_r9;
  uVar1 = func_0x0c4349c0(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
  uVar2 = unaff_r4[3];
  *(undefined2 *)(unaff_r7 + 0x52) = 0x100;
  if ((uVar2 != 0) && (iVar3 = FUN_0c1c1c78(uVar2,*unaff_r4 & 0xffffff), iVar3 != 0)) {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined1 *)(unaff_r7 + 0x3c) = 1;
    *(int *)(unaff_r7 + 0x48) = unaff_r7 + 0x1c;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x10;
  }
  FUN_0c1ebecc(0x200c0480,(int)unaff_r6,unaff_r7 + 0x3c,unaff_r7 + 0x28);
  return;
}


