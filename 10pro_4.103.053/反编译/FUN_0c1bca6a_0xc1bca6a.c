// FUN_0c1bca6a @ 0xc1bca6a  (thumb)

int * FUN_0c1bca6a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int *unaff_r5;
  undefined1 *unaff_r8;
  undefined4 unaff_r9;
  int *piVar8;
  int *unaff_r10;
  undefined1 *puVar9;
  bool bVar10;
  char cVar11;
  undefined1 in_CY;
  char in_OV;
  bool bVar12;
  undefined1 uVar13;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined8 uVar14;
  
  iVar2 = FUN_0c1a025c(param_1,1,param_4);
  puVar3 = (undefined4 *)FUN_0ca40254();
  iVar7 = 0;
  uVar13 = 1;
  cVar11 = false;
  *puVar3 = 0;
  iVar4 = FUN_0c20aa94(iVar2);
  if (iVar2 == 0) {
    FUN_0c19e274(param_1);
    return (int *)0x1;
  }
  puVar9 = &stack0xfffffff0;
  if ((bool)cVar11) {
    puVar9 = puVar9 + unaff_r4 * -0x1000;
  }
  if (iVar4 != 0) {
    uVar14 = FUN_0ca40254();
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (*(int *)uVar14 == 0) goto code_r0x0c19ffbc;
    if ((bool)uVar13 || cVar11 != in_OV) {
      return (int *)uVar14;
    }
    if ((bool)in_OV) {
      unaff_r10 = *(int **)(puVar9 + -4);
      unaff_r9 = *(undefined4 *)(puVar9 + -8);
      uVar5 = *(undefined4 *)(puVar9 + -0xc);
    }
    FUN_0c19e0bc(unaff_r4,uVar5);
    if ((bool)uVar13 || cVar11 != in_OV) {
      coprocessor_store(0,in_cr15,puVar9);
    }
    piVar8 = unaff_r5;
    if ((bool)cVar11) {
      piVar8 = unaff_r5 + extraout_r1 * -0x400;
      *unaff_r5 = unaff_r4;
    }
    do {
      uVar1 = FUN_0c19e154(piVar8);
      piVar8 = unaff_r10;
      if ((bool)cVar11) {
        piVar8 = (int *)((int)unaff_r10 - (uVar1 >> 0xc));
        *unaff_r10 = unaff_r4;
      }
      cVar11 = (int)unaff_r5 >> 0x1f < 0;
      iVar2 = FUN_0c19e0f0();
      unaff_r10 = piVar8;
      if (cVar11 != in_OV) {
        coprocessor_load(0,in_cr2,iVar2 + 0xc);
      }
code_r0x0c19ffbc:
      uVar5 = 0xc19ffc3;
      piVar8 = (int *)FUN_0c19e0bc(unaff_r4);
      if ((bool)cVar11) {
        *(undefined4 *)(iVar7 + -4) = uVar5;
        *(int **)(iVar7 + -8) = unaff_r10;
        *(undefined4 *)(iVar7 + -0xc) = unaff_r9;
        *(int **)(iVar7 + -0x10) = unaff_r5;
      }
    } while( true );
  }
  bVar12 = false;
  bVar10 = false;
  uVar13 = 0xcf;
  uVar14 = FUN_0c19e274(param_1);
  uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar5 = (undefined4)uVar14;
  if (!(bool)in_CY || bVar12) {
    *unaff_r8 = uVar13;
  }
  if (bVar10 == (bool)in_OV) {
    software_interrupt(0x460d);
  }
  if (bVar10) {
    unaff_r5 = (int *)puVar3[-4];
    uVar6 = puVar3[-6];
  }
  iVar2 = FUN_0c19e420(uVar5,uVar6);
  if (iVar2 != 0) {
    return (int *)0x0;
  }
  FUN_0c19d3c4(uVar5,0xfffffffe);
  FUN_0c19e704(uVar5,0,2);
  FUN_0c19e154(uVar5,unaff_r5);
  FUN_0c19ea14(uVar5,0xfffffffe,0x2cbbcd08);
  FUN_0c19d650(uVar5,0xffffffff);
  FUN_0c19ea14(uVar5,0xfff0b9d8,unaff_r5);
  return (int *)0x1;
}


