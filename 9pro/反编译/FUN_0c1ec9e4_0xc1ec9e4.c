// FUN_0c1ec9e4 @ 0xc1ec9e4  (thumb)

void FUN_0c1ec9e4(undefined1 param_1,short param_2,int param_3,undefined1 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  short unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined2 unaff_r9;
  
  *(undefined1 *)(unaff_r7 + 0x44) = param_4;
  uVar4 = *(undefined4 *)(unaff_r5 + 4);
  *(int *)(unaff_r7 + 0x2c) = param_3;
  *(int *)(unaff_r7 + 0x30) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
  sVar1 = *(short *)(param_3 + 4);
  *(undefined1 *)(unaff_r7 + 0x3d) = param_1;
  *(short *)(unaff_r7 + 0x34) = (sVar1 + 1) - param_2;
  *(short *)(unaff_r7 + 0x36) = (*(short *)(param_3 + 6) + 1) - *(short *)(param_3 + 2);
  *(undefined1 *)(unaff_r7 + 0x38) = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x39) = unaff_r9;
  *(char *)(unaff_r7 + 0x3b) = (char)unaff_r9;
  uVar4 = func_0x0c4349c0(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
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


