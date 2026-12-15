// FUN_0c1bca1c @ 0xc1bca1c  (thumb)

int * FUN_0c1bca1c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  undefined1 *unaff_r8;
  int unaff_r9;
  int *piVar9;
  int *unaff_r10;
  undefined4 uVar10;
  bool bVar11;
  char cVar12;
  bool bVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  char cVar16;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined8 uVar17;
  int iStack_20;
  int *piStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar2 = FUN_0c19d6c0(param_1,1);
  uVar15 = iVar2 != 0;
  cVar16 = SBORROW4(iVar2,1);
  if (iVar2 == 1) {
    iVar2 = FUN_0c19dce0(param_1,1);
    uVar15 = ((uint)LZCOUNT(iVar2) >> 4 & 1) != 0;
    piVar3 = (int *)(uint)(iVar2 == 0);
  }
  else {
    piVar3 = (int *)FUN_0c1a03b4(param_1,1,0,0);
  }
  iVar2 = FUN_0c19dce0(param_1,2);
  if (iVar2 != 0) {
    FUN_0c1b132c(param_1);
  }
  if (param_1 == 0) {
    return (int *)0x0;
  }
  uVar10 = 0xc1bca69;
  uVar4 = FUN_0ca48078(piVar3);
  iStack_20 = param_1;
  piStack_1c = piVar3;
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar10;
  iVar5 = FUN_0c1a025c(uVar4,1,0);
  puVar6 = (undefined4 *)FUN_0ca40254();
  iVar8 = 0;
  uVar14 = 1;
  cVar12 = false;
  *puVar6 = 0;
  iVar7 = FUN_0c20aa94(iVar5);
  piVar3 = piStack_1c;
  iVar2 = iStack_20;
  if (iVar5 == 0) {
    FUN_0c19e274(uVar4);
    return (int *)0x1;
  }
  piVar9 = &iStack_20;
  if ((bool)cVar12) {
    piVar9 = piVar9 + iStack_20 * -0x400;
  }
  if (iVar7 != 0) {
    uVar17 = FUN_0ca40254();
    iVar5 = (int)((ulonglong)uVar17 >> 0x20);
    if (*(int *)uVar17 == 0) goto code_r0x0c19ffbc;
    if ((bool)uVar14 || cVar12 != cVar16) {
      return (int *)uVar17;
    }
    if ((bool)cVar16) {
      unaff_r10 = (int *)piVar9[-1];
      unaff_r9 = piVar9[-2];
      iVar5 = piVar9[-3];
    }
    FUN_0c19e0bc(iVar2,iVar5);
    if ((bool)uVar14 || cVar12 != cVar16) {
      coprocessor_store(0,in_cr15,piVar9);
    }
    piVar9 = piVar3;
    if ((bool)cVar12) {
      piVar9 = piVar3 + extraout_r1 * -0x400;
      *piVar3 = iVar2;
    }
    do {
      uVar1 = FUN_0c19e154(piVar9);
      piVar9 = unaff_r10;
      if ((bool)cVar12) {
        piVar9 = (int *)((int)unaff_r10 - (uVar1 >> 0xc));
        *unaff_r10 = iVar2;
      }
      cVar12 = (int)piVar3 >> 0x1f < 0;
      iVar5 = FUN_0c19e0f0();
      unaff_r10 = piVar9;
      if (cVar12 != cVar16) {
        coprocessor_load(0,in_cr2,iVar5 + 0xc);
      }
code_r0x0c19ffbc:
      uVar4 = 0xc19ffc3;
      piVar9 = (int *)FUN_0c19e0bc(iVar2);
      if ((bool)cVar12) {
        *(undefined4 *)(iVar8 + -4) = uVar4;
        *(int **)(iVar8 + -8) = unaff_r10;
        *(int *)(iVar8 + -0xc) = unaff_r9;
        *(int **)(iVar8 + -0x10) = piVar3;
      }
    } while( true );
  }
  bVar13 = false;
  bVar11 = false;
  uVar14 = 0xcf;
  uVar17 = FUN_0c19e274(uVar4);
  uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = (undefined4)uVar17;
  if (!(bool)uVar15 || bVar13) {
    *unaff_r8 = uVar14;
  }
  if (bVar11 == (bool)cVar16) {
    software_interrupt(0x460d);
  }
  if (bVar11) {
    piVar3 = (int *)puVar6[-4];
    uVar10 = puVar6[-6];
  }
  iVar2 = FUN_0c19e420(uVar4,uVar10);
  if (iVar2 != 0) {
    return (int *)0x0;
  }
  FUN_0c19d3c4(uVar4,0xfffffffe);
  FUN_0c19e704(uVar4,0,2);
  FUN_0c19e154(uVar4,piVar3);
  FUN_0c19ea14(uVar4,0xfffffffe,0x2cbbcd08);
  FUN_0c19d650(uVar4,0xffffffff);
  FUN_0c19ea14(uVar4,0xfff0b9d8,piVar3);
  return (int *)0x1;
}


