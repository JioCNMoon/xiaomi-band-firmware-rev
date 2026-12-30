// FUN_0c2d7ad4 @ 0xc2d7ad4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d7ad4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  undefined1 *unaff_r10;
  
  do {
    puVar1 = (undefined4 *)FUN_0c2d5f0c(&UNK_0c3551dd,*unaff_r10);
    *(undefined4 **)(unaff_r10 + 4) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      unaff_r9 = unaff_r9 + 1 & 0xff;
      unaff_r4 = puVar1;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r10 = unaff_r10 + 8;
  } while (unaff_r5 != 3);
  if (unaff_r9 == 1) {
    FUN_0c428cc8();
    puVar1 = _FUN_0c2d7be8;
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar4 = unaff_r4[3];
    *_FUN_0c2d7be8 = *unaff_r4;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = unaff_r4[5];
    uVar3 = unaff_r4[6];
    uVar4 = unaff_r4[7];
    puVar1[4] = unaff_r4[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = unaff_r4[9];
    uVar3 = unaff_r4[10];
    uVar4 = unaff_r4[0xb];
    puVar1[8] = unaff_r4[8];
    puVar1[9] = uVar2;
    puVar1[10] = uVar3;
    puVar1[0xb] = uVar4;
    uVar2 = unaff_r4[0xd];
    puVar1[0xc] = unaff_r4[0xc];
    puVar1[0xd] = uVar2;
    uVar2 = FUN_0c0645e0(0x2c76d46c);
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c357909;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xff277af7;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xff333333;
    uVar2 = FUN_0c0645e0(0x2c6e29f4);
    *(undefined4 *)(unaff_r7 + 0x30) = _FUN_0c2d7c20;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x38) = 0xff333333;
  }
  else {
    if (unaff_r9 < 2) {
      return;
    }
    iVar5 = 0;
    iVar6 = unaff_r8 + 0x18;
    do {
      if (*(int *)(unaff_r8 + 4) != 0) {
        iVar5 = FUN_0c428cc8();
        FUN_0c2dfd48(iVar5,0x12,0xc4);
      }
      unaff_r8 = unaff_r8 + 8;
    } while (iVar6 != unaff_r8);
    if (iVar5 == 0) {
      return;
    }
    uVar2 = FUN_0c0645e0(0x2c76d46c);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c357909;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xff333333;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xff277af7;
  }
  FUN_0c2dfda0();
  return;
}


