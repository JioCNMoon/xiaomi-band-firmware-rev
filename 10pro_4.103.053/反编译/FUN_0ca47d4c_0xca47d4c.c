// FUN_0ca47d4c @ 0xca47d4c  (thumb)

undefined4 FUN_0ca47d4c(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  byte bVar6;
  undefined4 unaff_r9;
  byte bVar7;
  undefined4 unaff_r10;
  undefined1 *puVar8;
  int in_lr;
  char in_CY;
  undefined8 uVar9;
  int iStack_4;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    unaff_r7 = &stack0xfffffff8;
    iVar4 = 0xca47d6b;
    iStack_4 = in_lr;
    uVar9 = FUN_0ca3dfe4(0x2ccfd2a8,0x42);
    puVar8 = unaff_r7;
    if (in_CY != '\0') {
      FUN_0ca4dd10(&stack0x00000000);
      FUN_0ca47e70();
      uVar5 = FUN_0ca4bfbc(&stack0x00000000,&iStack_4);
      if (iStack_4 != -1) {
        FUN_0ca47b60(iStack_4);
      }
      FUN_0ca47e80();
      return uVar5;
    }
  }
  else {
    param_4 = 0x40;
    param_1 = (uint)(param_2 == 0) << 1;
    puVar8 = (undefined1 *)register0x00000054;
    iVar4 = in_lr;
  }
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  *(int *)(puVar8 + -4) = iVar4;
  *(undefined4 *)(puVar8 + -8) = unaff_r10;
  *(undefined4 *)(puVar8 + -0xc) = unaff_r9;
  *(undefined4 *)(puVar8 + -0x10) = unaff_r8;
  *(undefined1 **)(puVar8 + -0x14) = unaff_r7;
  *(undefined4 *)(puVar8 + -0x18) = unaff_r6;
  *(undefined4 *)(puVar8 + -0x1c) = unaff_r5;
  *(undefined4 *)(puVar8 + -0x20) = unaff_r4;
  if (2 < param_1) {
LAB_0ca47e62:
    uVar5 = 0x16;
    goto LAB_0ca47e54;
  }
  if (iVar2 == 0) {
    if (param_1 != 2) {
      if (param_4 == 0) {
        param_4 = (uint)(*(int *)(iVar1 + 0x2c) == 0) << 6;
      }
      goto LAB_0ca47d90;
    }
LAB_0ca47dfa:
    FUN_0ca47e70(iVar1);
    iVar4 = *(int *)(iVar1 + 0x2c);
    if (*(int *)(iVar1 + 0x34) == iVar4) {
      param_4 = 0;
      bVar7 = *(byte *)(iVar1 + 0x7e);
      iVar2 = 0;
      bVar6 = bVar7 & 0xf3;
      goto LAB_0ca47dbe;
    }
LAB_0ca47e4c:
    uVar5 = 0x10;
  }
  else {
    if (param_4 == 0) goto LAB_0ca47e62;
    if (param_1 == 2) goto LAB_0ca47dfa;
LAB_0ca47d90:
    FUN_0ca47e70(iVar1);
    iVar4 = *(int *)(iVar1 + 0x2c);
    if (*(int *)(iVar1 + 0x34) != iVar4) goto LAB_0ca47e4c;
    bVar7 = *(byte *)(iVar1 + 0x7e);
    bVar6 = bVar7 & 0xf3;
    if (param_1 == 1) {
      bVar6 = bVar6 | 4;
    }
    else if (param_1 == 2) {
      iVar2 = 0;
      goto LAB_0ca47dbe;
    }
    if (param_4 == 0) {
      if (iVar4 != 0) {
        bVar6 = bVar6 | bVar7 & 8;
        goto LAB_0ca47dce;
      }
      FUN_0ca3dfe4(0x2ccfd2d4,0xcc);
      goto LAB_0ca47e4c;
    }
    if (iVar2 != 0) {
      bVar6 = bVar6 | 8;
      param_4 = param_4 + iVar2;
LAB_0ca47dbe:
      if ((iVar4 != 0) && ((bVar7 & 8) == 0)) {
        FUN_0ca57f88(iVar4);
      }
      *(int *)(iVar1 + 0x34) = iVar2;
      *(int *)(iVar1 + 0x38) = iVar2;
      *(int *)(iVar1 + 0x2c) = iVar2;
      *(int *)(iVar1 + 0x30) = param_4;
LAB_0ca47dce:
      *(byte *)(iVar1 + 0x7e) = bVar6;
      FUN_0ca47e80(iVar1);
      return 0;
    }
    *(int *)(puVar8 + -0x24) = iVar4;
    iVar2 = FUN_0ca57fd4(param_4);
    if (iVar2 != 0) {
      iVar4 = *(int *)(puVar8 + -0x24);
      param_4 = param_4 + iVar2;
      goto LAB_0ca47dbe;
    }
    uVar5 = 0xc;
  }
  FUN_0ca47e80(iVar1);
LAB_0ca47e54:
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = uVar5;
  return 0xffffffff;
}


