// log_widget_update_cost @ 0xc43200d  (thumb)

/* WARNING: Instruction at (ram,0x0c4320c0) overlaps instruction at (ram,0x0c4320be)
    */
/* WARNING: Possible PIC construction at 0x0c432138: Changing call to branch */

undefined4 * log_widget_update_cost(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined8 uVar14;
  undefined1 auStack_98 [128];
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar9 = param_1[7];
  uVar6 = 0;
  iVar8 = param_1[8] - iVar9;
  *puVar1 = 0x2cdad0cc;
  cVar12 = iVar8 < 0;
  cVar13 = iVar8 == 0;
  cVar11 = '\0';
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
    if (cVar13 == '\0') {
      if (cVar12 == cVar11) {
        iVar3 = func_0x0c9c1e5c(iVar8);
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
      iVar8 = param_1[10];
      param_1 = (undefined4 *)(param_1[0xb] - iVar8);
      cVar12 = (int)param_1 < 0;
      cVar11 = '\0';
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      if (param_1 == (undefined4 *)0x0) {
        return puVar1;
      }
      cVar13 = '\0';
      if (!(bool)cVar12) {
        iVar9 = func_0x0c9c1e5c(param_1);
        puVar1[10] = iVar9;
        puVar1[0xb] = iVar9;
        puVar1[0xc] = (int)param_1 + iVar9;
        func_0x0c595e30(iVar9,iVar8,param_1);
        puVar1[0xb] = (int)param_1 + iVar9;
        return puVar1;
      }
    }
    uVar2 = 0xc432099;
    uVar14 = func_0x0ca47fd4();
    puVar7 = (undefined4 *)uVar14;
    uVar6 = extraout_r3;
  } while (cVar13 != '\0');
  puVar10 = auStack_98 + 0x80;
  if ((int)((ulonglong)uVar14 >> 0x20) == 0) {
    return puVar7;
  }
  do {
    puVar5 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
    puVar7 = (undefined4 *)uVar14;
    *(undefined4 *)(puVar10 + -4) = uVar2;
    *(int *)(puVar10 + -8) = iVar9;
    *(undefined1 **)(puVar10 + -0xc) = puVar10;
    *(int *)(puVar10 + -0x10) = iVar8;
    *(undefined4 **)(puVar10 + -0x14) = param_1;
    *(undefined4 **)(puVar10 + -0x18) = puVar1;
    *puVar5 = 0x2cdad0cc;
    *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar7 + 4);
    uVar6 = puVar7[6];
    puVar5[2] = puVar7[2];
    puVar5[6] = uVar6;
    puVar5[9] = 0;
    iVar9 = puVar7[7];
    iVar8 = puVar7[8] - iVar9;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar1 = puVar7;
    if (iVar8 == 0) {
LAB_0c4320ec:
      puVar5[0xc] = 0;
      iVar8 = puVar7[10];
      puVar7 = (undefined4 *)(puVar7[0xb] - iVar8);
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      if (puVar7 == (undefined4 *)0x0) {
        return puVar1;
      }
      if (-1 < (int)puVar7) {
        iVar9 = func_0x0c9c1e5c(puVar7);
        puVar5[10] = iVar9;
        puVar5[0xb] = iVar9;
        puVar5[0xc] = (int)puVar7 + iVar9;
        puVar1 = (undefined4 *)func_0x0c595e30(iVar9,iVar8,puVar7);
        puVar5[0xb] = (int)puVar7 + iVar9;
        return puVar1;
      }
    }
    else if (-1 < iVar8) {
      iVar3 = func_0x0c9c1e5c(iVar8);
      puVar5[7] = iVar3;
      puVar5[8] = iVar3;
      puVar5[9] = iVar8 + iVar3;
      puVar1 = (undefined4 *)func_0x0c595e30(iVar3,iVar9,iVar8);
      puVar5[8] = iVar8 + iVar3;
      goto LAB_0c4320ec;
    }
    cVar13 = '\0';
    uVar2 = 0xc432123;
    uVar14 = func_0x0ca47fd4();
    iVar3 = (int)uVar14;
    if (cVar13 == '\0') {
      *(undefined4 *)(puVar10 + -0x1c) = 0xc432123;
      *(undefined1 **)(puVar10 + -0x20) = puVar10 + -0x18;
      *(undefined4 **)(puVar10 + -0x24) = puVar5;
      puVar1 = (undefined4 *)(puVar10 + -0x28);
      *puVar1 = extraout_r3_00;
      iVar8 = *(int *)(iVar3 + 0x28);
      if (iVar8 == 0) {
        iVar8 = *(int *)(iVar3 + 0x1c);
        if (iVar8 == 0) {
          return (undefined4 *)0x0;
        }
        *(int *)(iVar3 + 0x20) = iVar8;
        iVar9 = *(int *)(iVar3 + 0x24) - iVar8;
        puVar1 = *(undefined4 **)(puVar10 + -0x20);
        uVar6 = *(undefined4 *)(puVar10 + -0x1c);
        puVar7 = (undefined4 *)(puVar10 + -0x18);
      }
      else {
        *(int *)(iVar3 + 0x2c) = iVar8;
        iVar9 = *(int *)(iVar3 + 0x30) - iVar8;
        uVar6 = 0xc43213d;
        puVar7 = puVar1;
      }
      puVar7[-1] = uVar6;
      puVar7[-2] = puVar1;
      puVar1 = (undefined4 *)func_0x0c9c1e9c(iVar8,iVar9);
      return puVar1;
    }
    *(short *)(iVar3 + 0x30) = (short)(puVar10 + -0x18);
    puVar1 = puVar5;
    param_1 = puVar7;
    puVar10 = puVar10 + -0x18;
  } while( true );
}


