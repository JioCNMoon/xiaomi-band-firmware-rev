// FUN_0c1ec9c8 @ 0xc1ec9c8  (thumb)

void FUN_0c1ec9c8(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  short unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  iVar3 = FUN_0c4865bc(param_1,param_2);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  psVar5 = *(short **)(unaff_r5 + 8);
  *(uint *)(unaff_r7 + 0x40) = *unaff_r4;
  sVar1 = *psVar5;
  *(char *)(unaff_r7 + 0x44) = (char)unaff_r4[4];
  uVar6 = *(undefined4 *)(unaff_r5 + 4);
  *(short **)(unaff_r7 + 0x2c) = psVar5;
  *(int *)(unaff_r7 + 0x30) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
  sVar2 = psVar5[2];
  *(char *)(unaff_r7 + 0x3d) = (char)iVar3;
  *(short *)(unaff_r7 + 0x34) = (sVar2 + 1) - sVar1;
  *(short *)(unaff_r7 + 0x36) = (psVar5[3] + 1) - psVar5[1];
  *(undefined1 *)(unaff_r7 + 0x38) = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x39) = 0;
  *(undefined1 *)(unaff_r7 + 0x3b) = 0;
  uVar6 = func_0x0c4349c0(unaff_r7 + 0x50,0,0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
  uVar4 = unaff_r4[3];
  *(undefined2 *)(unaff_r7 + 0x52) = 0x100;
  if ((uVar4 != 0) && (iVar3 = FUN_0c1c1c78(uVar4,*unaff_r4 & 0xffffff,0), iVar3 != 0)) {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined1 *)(unaff_r7 + 0x3c) = 1;
    *(int *)(unaff_r7 + 0x48) = unaff_r7 + 0x1c;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x10;
  }
  FUN_0c1ebecc(0x200c0480,(int)unaff_r6,unaff_r7 + 0x3c,unaff_r7 + 0x28);
  return;
}


