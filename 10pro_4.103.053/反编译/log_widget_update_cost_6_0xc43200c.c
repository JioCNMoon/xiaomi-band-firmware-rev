// log_widget_update_cost_6 @ 0xc43200c  (thumb)

/* WARNING: Instruction at (ram,0x0c4320c0) overlaps instruction at (ram,0x0c4320be)
    */

undefined4 * log_widget_update_cost_6(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar9 = param_1[7];
  uVar6 = 0;
  iVar8 = param_1[8] - iVar9;
  *puVar1 = 0x2cdad0cc;
  cVar13 = '\0';
  cVar11 = iVar8 < 0;
  cVar12 = iVar8 == 0;
  puVar1[2] = param_1[2];
  puVar7 = puVar1;
  do {
    puVar7[6] = param_1[6];
    uVar2 = param_1[4];
    uVar4 = param_1[5];
    puVar1[7] = uVar6;
    puVar1[8] = uVar6;
    puVar1[4] = uVar2;
    puVar1[5] = uVar4;
    puVar1[9] = uVar6;
    if (cVar12 == '\0') {
      if (cVar11 == cVar13) {
        iVar3 = FUN_0c9c1e5c(iVar8);
        puVar1[7] = iVar3;
        puVar1[8] = iVar3;
        puVar1[9] = iVar8 + iVar3;
        func_0x0c595e30(iVar3,iVar9,iVar8);
        puVar1[8] = iVar8 + iVar3;
        goto LAB_0c432062;
      }
    }
    else {
LAB_0c432062:
      uVar6 = 0;
      iVar8 = param_1[10];
      param_1 = (undefined4 *)(param_1[0xb] - iVar8);
      cVar13 = '\0';
      cVar11 = (int)param_1 < 0;
      cVar12 = param_1 == (undefined4 *)0x0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      if ((bool)cVar12) {
        return puVar1;
      }
      if (!(bool)cVar11) {
        iVar9 = FUN_0c9c1e5c(param_1);
        puVar1[10] = iVar9;
        puVar1[0xb] = iVar9;
        puVar1[0xc] = (int)param_1 + iVar9;
        func_0x0c595e30(iVar9,iVar8,param_1);
        puVar1[0xb] = (int)param_1 + iVar9;
        return puVar1;
      }
    }
    uVar2 = 0xc432099;
    uVar15 = FUN_0ca47fd4();
    puVar7 = (undefined4 *)uVar15;
  } while (cVar12 != '\0');
  puVar10 = (undefined4 *)&stack0xffffffe8;
  if ((int)((ulonglong)uVar15 >> 0x20) == 0) {
    return puVar7;
  }
  do {
    puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    puVar7 = (undefined4 *)uVar15;
    puVar10[-1] = uVar2;
    puVar10[-2] = iVar9;
    puVar10[-3] = puVar10;
    puVar10[-4] = iVar8;
    puVar10[-5] = param_1;
    puVar14 = puVar10 + -6;
    *puVar14 = puVar1;
    *puVar5 = 0x2cdad0cc;
    *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar7 + 4);
    uVar6 = puVar7[6];
    puVar5[2] = puVar7[2];
    puVar5[6] = uVar6;
    puVar5[9] = 0;
    iVar9 = puVar7[7];
    iVar8 = puVar7[8] - iVar9;
    cVar11 = iVar8 == 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar1 = puVar7;
    if ((bool)cVar11) {
LAB_0c4320ec:
      puVar5[0xc] = 0;
      iVar8 = puVar7[10];
      puVar7 = (undefined4 *)(puVar7[0xb] - iVar8);
      cVar11 = puVar7 == (undefined4 *)0x0;
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      if ((bool)cVar11) {
        return puVar1;
      }
      if (-1 < (int)puVar7) {
        iVar9 = FUN_0c9c1e5c(puVar7);
        puVar5[10] = iVar9;
        puVar5[0xb] = iVar9;
        puVar5[0xc] = (int)puVar7 + iVar9;
        puVar1 = (undefined4 *)func_0x0c595e30(iVar9,iVar8,puVar7);
        puVar5[0xb] = (int)puVar7 + iVar9;
        return puVar1;
      }
    }
    else if (-1 < iVar8) {
      iVar3 = FUN_0c9c1e5c(iVar8);
      puVar5[7] = iVar3;
      puVar5[8] = iVar3;
      puVar5[9] = iVar8 + iVar3;
      puVar1 = (undefined4 *)func_0x0c595e30(iVar3,iVar9,iVar8);
      puVar5[8] = iVar8 + iVar3;
      goto LAB_0c4320ec;
    }
    uVar6 = 0;
    uVar2 = 0xc432123;
    uVar15 = FUN_0ca47fd4();
    iVar3 = (int)uVar15;
    if (cVar11 == '\0') {
      puVar1 = puVar10 + -7;
      *puVar1 = uVar2;
      puVar10[-8] = puVar14;
      puVar10[-9] = puVar5;
      puVar10[-10] = uVar6;
      iVar8 = *(int *)(iVar3 + 0x28);
      if (iVar8 != 0) {
        *(int *)(iVar3 + 0x2c) = iVar8;
        FUN_0c9c1eac(iVar8,*(int *)(iVar3 + 0x30) - iVar8);
      }
      iVar8 = *(int *)(iVar3 + 0x1c);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      iVar9 = *(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x20) = iVar8;
      *puVar1 = *puVar1;
      puVar10[-8] = puVar10[-8];
      puVar1 = (undefined4 *)FUN_0c9c1e9c(iVar8,iVar9 - iVar8);
      return puVar1;
    }
    *(short *)(iVar3 + 0x30) = (short)puVar14;
    puVar1 = puVar5;
    param_1 = puVar7;
    puVar10 = puVar14;
  } while( true );
}


