// FUN_0c351730 @ 0xc351730  (thumb)

/* WARNING: Instruction at (ram,0x0c3518d8) overlaps instruction at (ram,0x0c3518d6)
    */

undefined4 * FUN_0c351730(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined1 auStack_60 [28];
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];
  
  puVar13 = auStack_30;
  uVar11 = *param_3;
  uVar2 = func_0x0c5975d8(uVar11);
  puVar3 = (undefined4 *)FUN_0ca4eea8(param_1,uVar11,uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    return puVar3;
  }
  uVar1 = *(ushort *)((int)param_3 + 6);
  if ((uint)uVar1 < (uint)*(ushort *)(param_3 + 1)) {
    iVar4 = func_0x0c5975d8(*param_3);
    FUN_0ca4ecfc(auStack_2c,param_1 + iVar4,0x12);
    puVar3 = (undefined4 *)FUN_0c347cb4(auStack_2c,param_3 + (uint)uVar1 * 0x1a + 3);
    *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + 1;
    return puVar3;
  }
  uVar14 = 0xc35178f;
  uVar16 = FUN_0ca3dfe4(0x2cbfb150,0x68);
  iVar4 = (int)uVar16;
  uVar2 = uVar11;
  if (iVar4 != 0) {
    puVar13 = auStack_60;
    uVar2 = *puVar3;
    puStack_44 = param_3;
    iStack_40 = param_1;
    uStack_3c = uVar11;
    puStack_38 = auStack_30;
    uStack_34 = uVar14;
    uVar11 = func_0x0c5975d8(uVar2);
    uVar16 = CONCAT44(uVar2,uVar11);
    param_3 = puVar3;
    param_1 = iVar4;
  }
  puVar3 = (undefined4 *)FUN_0ca4eea8(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
  if (puVar3 != (undefined4 *)0x0) {
    return puVar3;
  }
  uVar1 = *(ushort *)((int)param_3 + 6);
  if ((uint)uVar1 < (uint)*(ushort *)(param_3 + 1)) {
    iVar4 = func_0x0c5975d8(*param_3);
    FUN_0ca4ecfc(puVar13 + 4,param_1 + iVar4,0x12);
    puVar3 = (undefined4 *)FUN_0c347cb4(puVar13 + 4,param_3 + (uint)uVar1 * 6 + 3);
    *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + 1;
    return puVar3;
  }
  uVar11 = 0xc3517f5;
  uVar16 = FUN_0ca3dfe4(0x2cbfb150,0x79);
  iVar4 = (int)uVar16;
  if (iVar4 != 0) {
    *(undefined4 *)(puVar13 + -4) = uVar11;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = uVar2;
    *(int *)(puVar13 + -0x10) = param_1;
    *(undefined4 **)(puVar13 + -0x14) = param_3;
    puVar13 = puVar13 + -0x30;
    uVar2 = *puVar3;
    uVar11 = func_0x0c5975d8(uVar2);
    uVar16 = CONCAT44(uVar2,uVar11);
    param_3 = puVar3;
    param_1 = iVar4;
  }
  puVar3 = (undefined4 *)FUN_0ca4eea8(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
  if (puVar3 != (undefined4 *)0x0) {
    return puVar3;
  }
  uVar1 = *(ushort *)((int)param_3 + 6);
  if ((uint)uVar1 < (uint)*(ushort *)(param_3 + 1)) {
    iVar4 = func_0x0c5975d8(*param_3);
    FUN_0ca4ecfc(puVar13 + 4,param_1 + iVar4,0x12);
    puVar3 = (undefined4 *)FUN_0c347cb4(puVar13 + 4,param_3 + (uint)uVar1 * 0x3c + 3);
    *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + 1;
    return puVar3;
  }
  uVar11 = 0xc351859;
  uVar16 = FUN_0ca3dfe4(0x2cbfb150,0x57);
  iVar4 = (int)uVar16;
  if (iVar4 != 0) {
    *(undefined4 *)(puVar13 + -4) = uVar11;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = uVar2;
    *(int *)(puVar13 + -0x10) = param_1;
    *(undefined4 **)(puVar13 + -0x14) = param_3;
    puVar13 = puVar13 + -0x30;
    uVar2 = *puVar3;
    uVar11 = func_0x0c5975d8(uVar2);
    uVar16 = CONCAT44(uVar2,uVar11);
    param_3 = puVar3;
    param_1 = iVar4;
  }
  puVar3 = (undefined4 *)FUN_0ca4eea8(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
  if (puVar3 != (undefined4 *)0x0) {
    return puVar3;
  }
  uVar7 = (uint)*(ushort *)((int)param_3 + 6);
  if (uVar7 < *(ushort *)(param_3 + 1)) {
    iVar4 = func_0x0c5975d8(*param_3);
    FUN_0ca4ecfc(puVar13 + 4,param_1 + iVar4,0x12);
    puVar3 = (undefined4 *)FUN_0c347cb4(puVar13 + 4,(int)param_3 + uVar7 * 6 + 0xc);
    *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + 1;
    return puVar3;
  }
  uVar11 = 0xc3518bf;
  uVar16 = FUN_0ca3dfe4(0x2cbfb150,0x196,0);
  puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  if (iVar4 == 0) {
    param_3 = puVar6;
  }
  *(undefined4 *)(puVar13 + -4) = uVar11;
  *(undefined4 *)(puVar13 + -8) = unaff_r11;
  *(undefined4 *)(puVar13 + -0xc) = unaff_r10;
  *(undefined4 *)(puVar13 + -0x10) = unaff_r9;
  *(undefined4 *)(puVar13 + -0x14) = unaff_r8;
  *(undefined1 **)(puVar13 + -0x18) = puVar13;
  *(undefined4 *)(puVar13 + -0x1c) = uVar2;
  *(int *)(puVar13 + -0x20) = param_1;
  piVar15 = (int *)(puVar13 + -0x24);
  *piVar15 = (int)param_3;
  iVar12 = (int)puVar6 * 6;
  piVar5 = (int *)FUN_0ca57fd4(iVar12 + 0xc);
  if (piVar5 != (int *)0x0) {
    iVar8 = 0;
    *piVar5 = iVar4;
    *(short *)(piVar5 + 1) = (short)((ulonglong)uVar16 >> 0x20);
    piVar5[2] = iVar12;
    *(undefined2 *)((int)piVar5 + 6) = 0;
    FUN_0c54c5f8(0xc35185d,piVar5);
    if (puVar6 != (undefined4 *)0x0) {
      piVar9 = piVar5;
      do {
        *(uint *)(puVar13 + -0x2c) = (uint)*(byte *)(piVar9 + 3);
        *(uint *)(puVar13 + -0x30) = (uint)*(byte *)((int)piVar9 + 0xd);
        *(uint *)(puVar13 + -0x34) = (uint)*(byte *)((int)piVar9 + 0xe);
        *(uint *)(puVar13 + -0x38) = (uint)*(byte *)((int)piVar9 + 0xf);
        piVar10 = (int *)((int)piVar9 + 6);
        *(uint *)(puVar13 + -0x3c) = (uint)*(byte *)(piVar9 + 4);
        *(uint *)(puVar13 + -0x40) = (uint)*(byte *)((int)piVar9 + 0x11);
        iVar8 = iVar4;
        FUN_0ca46938(puVar3,0x7f,0x2cbc5044);
        FUN_0c54bedc(puVar3);
        piVar9 = piVar10;
      } while (piVar10 != (int *)(iVar12 + (int)piVar5));
    }
    FUN_0ca57f88(piVar5);
    *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(puVar13 + -4);
    *(undefined4 *)(puVar13 + -8) = *(undefined4 *)(puVar13 + -0x10);
    *(undefined4 *)(puVar13 + -0xc) = *(undefined4 *)(puVar13 + -0x14);
    *(undefined4 *)(puVar13 + -0x10) = *(undefined4 *)(puVar13 + -0x18);
    *(undefined4 *)(puVar13 + -0x14) = *(undefined4 *)(puVar13 + -0x1c);
    *(undefined4 *)(puVar13 + -0x18) = *(undefined4 *)(puVar13 + -0x20);
    *(int *)(puVar13 + -0x1c) = *piVar15;
    *(int *)(puVar13 + -0x20) = iVar8;
    uVar2 = FUN_0c27b8c0();
    puVar3 = (undefined4 *)FUN_0ca58054(0x4c);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0x12] = 0;
      puVar3[0x10] = 0xc35143d;
      puVar3[0x11] = 0;
      *puVar3 = puVar3;
      iVar4 = FUN_0c27e734(uVar2,puVar3,&UNK_0c352ac5,&UNK_0c352a89);
      if (iVar4 == 0) {
        return puVar3;
      }
      FUN_0ca57f88(puVar3);
    }
    return (undefined4 *)0x0;
  }
  iVar4 = FUN_0c367338(3);
  if (iVar4 != 0) {
    uVar2 = *(undefined4 *)(puVar13 + -4);
    *(uint *)(puVar13 + -4) = uVar7;
    *(undefined4 *)(puVar13 + -8) = 0x2cbfb19c;
    *(undefined4 *)(puVar13 + -0xc) = uVar2;
    *(undefined4 *)(puVar13 + -0x10) = *(undefined4 *)(puVar13 + -0x18);
    *(undefined4 *)(puVar13 + -0x14) = *(undefined4 *)(puVar13 + -0x1c);
    *(undefined4 *)(puVar13 + -0x18) = *(undefined4 *)(puVar13 + -0x20);
    *(int *)(puVar13 + -0x1c) = *piVar15;
    puVar3 = (undefined4 *)FUN_0ca4efc4();
    if (puVar3 != (undefined4 *)0x0) {
      *piVar15 = (int)(puVar13 + -4);
      puVar3 = (undefined4 *)FUN_0c9fbb04(3,0,*(undefined4 *)(puVar13 + -8),piVar15);
    }
    return puVar3;
  }
  return (undefined4 *)0x0;
}


