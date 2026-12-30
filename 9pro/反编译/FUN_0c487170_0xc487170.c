// FUN_0c487170 @ 0xc487170  (thumb)

int FUN_0c487170(int param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar8;
  code *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(param_2,param_1);
  puVar9 = &stack0xfffffff0;
  iVar8 = *(int *)(param_1 + 0xc);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x14);
  if (iVar8 == 0) {
    iVar3 = (**(code **)(param_1 + 0x10))(2,param_1,param_2);
    unaff_r4 = param_1;
    unaff_r5 = param_2;
    if (iVar3 != 7) {
      if (iVar3 != 8) goto LAB_0c4871b0;
      FUN_0c486fd8(param_1,param_2);
    }
    FUN_0c486fd4(0,param_2[0x10]);
    uVar13 = hal_codec_open(param_2 + 1);
  }
  FUN_0c487018((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),1);
  FUN_0c064b80();
LAB_0c4871b0:
  uVar11 = 0xc4871b5;
  uVar13 = FUN_0c064b80();
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  puVar10 = puVar9;
  if (*(int *)((int)uVar13 + 0xc) == 0) goto FUN_0c4870f4;
  *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x3c);
  uVar12 = CONCAT44(iVar8,unaff_r5);
  uVar1 = uVar13;
  while( true ) {
    iVar3 = (int)((ulonglong)uVar1 >> 0x20);
    iVar8 = (int)uVar1;
    *(undefined4 *)(puVar9 + -4) = uVar11;
    *(undefined4 *)(puVar9 + -8) = unaff_r10;
    *(undefined4 *)(puVar9 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar9 + -0x10) = unaff_r8;
    *(code **)(puVar9 + -0x14) = unaff_r7;
    *(undefined8 *)(puVar9 + -0x1c) = uVar12;
    *(int *)(puVar9 + -0x20) = unaff_r4;
    unaff_r7 = *(code **)(iVar8 + 0xc);
    unaff_r8 = *(undefined4 *)(iVar8 + 0x18);
    unaff_r5 = (undefined4 *)(puVar9 + -0x3e0);
    uVar11 = *(undefined4 *)(iVar3 + 8);
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
    uVar6 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(puVar9 + -0x3dc) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(puVar9 + -0x3d8) = uVar11;
    *(undefined4 *)(puVar9 + -0x3d4) = uVar4;
    *(undefined4 *)(puVar9 + -0x3d0) = uVar6;
    uVar11 = *(undefined4 *)(iVar3 + 0x18);
    uVar4 = *(undefined4 *)(iVar3 + 0x1c);
    uVar6 = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(puVar9 + -0x3cc) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(puVar9 + -0x3c8) = uVar11;
    *(undefined4 *)(puVar9 + -0x3c4) = uVar4;
    *(undefined4 *)(puVar9 + -0x3c0) = uVar6;
    uVar11 = *(undefined4 *)(iVar3 + 0x28);
    uVar4 = *(undefined4 *)(iVar3 + 0x2c);
    uVar6 = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(puVar9 + -0x3bc) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(puVar9 + -0x3b8) = uVar11;
    *(undefined4 *)(puVar9 + -0x3b4) = uVar4;
    *(undefined4 *)(puVar9 + -0x3b0) = uVar6;
    uVar11 = *(undefined4 *)(iVar3 + 0x38);
    uVar4 = *(undefined4 *)(iVar3 + 0x3c);
    uVar6 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(puVar9 + -0x3ac) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(puVar9 + -0x3a8) = uVar11;
    *(undefined4 *)(puVar9 + -0x3a4) = uVar4;
    *(undefined4 *)(puVar9 + -0x3a0) = uVar6;
    *unaff_r5 = 0;
    do {
      unaff_r10 = 9;
      iVar3 = FUN_0c486ed8(iVar8,*(undefined4 *)(puVar9 + -0x3a0));
      if (iVar3 != 0) {
        *(undefined4 *)(puVar9 + -0x39c) = *(undefined4 *)(puVar9 + -0x3a8);
        *(undefined4 **)(puVar9 + -0x3f0) = unaff_r5;
        *(undefined4 *)(puVar9 + -0x3ec) = unaff_r8;
        iVar8 = (*unaff_r7)(1,0x19,iVar8,iVar8);
        if (iVar8 != 0) {
          return 9;
        }
        return iVar3;
      }
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(puVar9 + -0x3a0);
      func_0x0c4349f0(puVar9 + -0x200,unaff_r5,0x1e0);
      iVar3 = (**(code **)(iVar8 + 0x10))(9,iVar8,puVar9 + -0x200);
      *(undefined4 *)(puVar9 + -0x3e4) = *(undefined4 *)(puVar9 + -0x1c8);
      *(undefined4 *)(puVar9 + -0x39c) = *(undefined4 *)(puVar9 + -0x3e4);
      *(undefined4 **)(puVar9 + -0x3f0) = unaff_r5;
      *(undefined4 *)(puVar9 + -0x3ec) = unaff_r8;
      iVar2 = (*unaff_r7)(1,9,iVar8,iVar8);
      if (iVar2 != 0) {
        return 9;
      }
      func_0x0c4349f0(unaff_r5,puVar9 + -0x200,0x1e0);
    } while (iVar3 == 8);
    if (iVar3 != 7) {
      return 9;
    }
    FUN_0c486fd4(0,*(undefined4 *)(puVar9 + -0x3a0));
    uVar11 = 0xc4870f3;
    uVar13 = hal_codec_open(puVar9 + -0x3dc);
    unaff_r4 = 0;
    unaff_r9 = 7;
    puVar10 = puVar9 + -0x3f0;
FUN_0c4870f4:
    iVar2 = (int)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    *(undefined4 *)(puVar10 + -4) = uVar11;
    *(code **)(puVar10 + -8) = unaff_r7;
    *(int *)(puVar10 + -0xc) = iVar8;
    *(undefined4 **)(puVar10 + -0x10) = unaff_r5;
    *(int *)(puVar10 + -0x14) = unaff_r4;
    puVar9 = puVar10 + -0x1f8;
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x3c);
    unaff_r7 = (code *)0xffffffff;
    uVar11 = *(undefined4 *)(iVar2 + 8);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    uVar6 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar10 + -500) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(puVar10 + -0x1f0) = uVar11;
    *(undefined4 *)(puVar10 + -0x1ec) = uVar4;
    *(undefined4 *)(puVar10 + -0x1e8) = uVar6;
    uVar11 = *(undefined4 *)(iVar2 + 0x18);
    uVar4 = *(undefined4 *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(puVar10 + -0x1e4) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(puVar10 + -0x1e0) = uVar11;
    *(undefined4 *)(puVar10 + -0x1dc) = uVar4;
    *(undefined4 *)(puVar10 + -0x1d8) = uVar6;
    uVar11 = *(undefined4 *)(iVar2 + 0x28);
    uVar4 = *(undefined4 *)(iVar2 + 0x2c);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(puVar10 + -0x1d4) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(puVar10 + -0x1d0) = uVar11;
    *(undefined4 *)(puVar10 + -0x1cc) = uVar4;
    *(undefined4 *)(puVar10 + -0x1c8) = uVar6;
    uVar11 = *(undefined4 *)(iVar2 + 0x38);
    uVar4 = *(undefined4 *)(iVar2 + 0x3c);
    uVar6 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(puVar10 + -0x1c4) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(puVar10 + -0x1c0) = uVar11;
    *(undefined4 *)(puVar10 + -0x1bc) = uVar4;
    *(undefined4 *)(puVar10 + -0x1b8) = uVar6;
    *(undefined4 *)(puVar10 + -0x1f8) = 0xffffffff;
    do {
      iVar8 = FUN_0c486ed8(iVar3,*(undefined4 *)(puVar10 + -0x1b8));
      if (iVar8 != 0) {
        return 9;
      }
      pcVar7 = *(code **)(iVar3 + 0x10);
      puVar5 = puVar10 + -0x1f8;
      iVar8 = (*pcVar7)(0,iVar3);
    } while (iVar8 == 8);
    FUN_0c486f70(puVar10 + -0x1f8);
    if (iVar8 != 6) break;
    uVar11 = 0xc48715b;
    uVar12 = FUN_0c486fd8(iVar3,iVar2);
    iVar8 = (int)uVar12;
    uVar1 = CONCAT44(pcVar7,iVar8);
    *(int *)(puVar10 + -0x1fc) = 6;
    uVar4 = *(undefined4 *)(pcVar7 + 0x3c);
    *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar12 >> 0x20);
    *(undefined1 **)(iVar8 + 0x18) = puVar5;
    *(undefined4 *)(pcVar7 + 0x40) = uVar4;
    unaff_r4 = *(int *)(puVar10 + -0x1fc);
    uVar12 = uVar13;
  }
  return 9;
}


