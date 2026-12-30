// FUN_0c0cf802 @ 0xc0cf802  (thumb)

void FUN_0c0cf802(void)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  int *unaff_r4;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar2 = FUN_0c67e49c(in_stack_00000000,in_stack_00000004);
  iVar7 = *unaff_r4;
  *(undefined4 *)(iVar7 + 0x59c) = uVar2;
  uVar2 = FUN_0c67e49c(in_stack_00000008,in_stack_0000000c);
  *(undefined4 *)(iVar7 + 0x5ac) = uVar2;
  pfVar8 = (float *)(iVar7 + 0x590);
  fVar9 = (float)FUN_0c36f174(*pfVar8 - 80.0);
  if ((((int)((uint)(fVar9 < 40.0) << 0x1f) < 0) &&
      (fVar9 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x594) - 80.0),
      (int)((uint)(fVar9 < 40.0) << 0x1f) < 0)) &&
     (fVar9 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x598) - 80.0),
     (int)((uint)(fVar9 < 40.0) << 0x1f) < 0)) {
    fVar9 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x59c) - 80.0);
    iVar7 = (uint)(fVar9 < 40.0) << 0x1f;
    if (iVar7 < 0) {
      pfVar8 = (float *)0x1;
    }
    if (-1 < iVar7) {
      pfVar8 = (float *)0x0;
    }
  }
  else {
    pfVar8 = (float *)0x0;
  }
  fVar9 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5a0) - *(float *)(*unaff_r4 + 0x5a4));
  fVar9 = (float)FUN_0c36f174(fVar9 - 90.0);
  fVar10 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5a4) - *(float *)(*unaff_r4 + 0x5a8));
  fVar10 = (float)FUN_0c36f174(fVar10 - 90.0);
  fVar11 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5a8) - *(float *)(*unaff_r4 + 0x5ac));
  fVar11 = (float)FUN_0c36f174(fVar11 - 90.0);
  fVar12 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5ac) - *(float *)(*unaff_r4 + 0x5a0));
  fVar12 = (float)FUN_0c36f174(fVar12 - 90.0);
  fVar13 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x590) - *(float *)(*unaff_r4 + 0x594));
  if ((int)((uint)(fVar13 < 40.0) << 0x1f) < 0) {
    pfVar3 = (float *)(*unaff_r4 + 0x598);
    pfVar5 = (float *)(*unaff_r4 + 0x59c);
    fVar13 = (float)FUN_0c36f174(*pfVar3 - *pfVar5);
    iVar7 = (uint)(fVar11 < 30.0) << 0x1f;
    if (iVar7 < 0) {
      pfVar5 = (float *)0x1;
    }
    if (-1 < iVar7) {
      pfVar5 = (float *)0x0;
    }
    iVar7 = (uint)(fVar9 < 30.0) << 0x1f;
    uVar6 = (uint)pfVar5 & 1;
    if (-1 < (int)((uint)(fVar12 < 30.0) << 0x1f)) {
      uVar6 = 0;
    }
    if (iVar7 < 0) {
      pfVar3 = (float *)0x1;
    }
    if (-1 < iVar7) {
      pfVar3 = (float *)0x0;
    }
    uVar4 = (uint)pfVar3 & 1;
    if (-1 < (int)((uint)(fVar10 < 30.0) << 0x1f)) {
      uVar4 = 0;
    }
    uVar4 = uVar6 & (uint)pfVar8 & uVar4;
    if (-1 < (int)((uint)(fVar13 < 40.0) << 0x1f)) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      *(undefined1 *)(*unaff_r4 + 0x60f) = 0;
      goto LAB_0c0cf986;
    }
  }
  *(char *)(*unaff_r4 + 0x60f) = *(char *)(*unaff_r4 + 0x60f) + '\x01';
LAB_0c0cf986:
  iVar7 = *unaff_r4;
  bVar1 = 3 < *(byte *)(iVar7 + 0x60f);
  if (bVar1) {
    *(undefined1 *)(iVar7 + 0x60f) = 4;
  }
  *(bool *)(iVar7 + 0x610) = !bVar1;
  return;
}


