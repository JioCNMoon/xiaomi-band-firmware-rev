// FUN_0c778280 @ 0xc778280  (thumb)

void FUN_0c778280(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  byte bVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  
  FUN_0c72ad28(*piRam2013c484 + 8,param_1);
  piVar11 = (int *)param_1[2];
  uVar9 = piVar11[8];
  iVar7 = piVar11[3];
  bVar17 = (uVar9 & 0x40) == 0;
  puVar14 = *(undefined4 **)(iVar7 + 0x14);
  if (bVar17) {
    iVar7 = 1;
  }
  uVar6 = (undefined1)iVar7;
  if (!bVar17) {
    uVar6 = 0xb;
  }
  iVar7 = piVar11[1];
  *(undefined1 *)((int)piVar11 + 0x26) = uVar6;
  if (param_2 == 0) {
LAB_0c7782c0:
    if (iVar7 == 0) {
      iVar7 = piVar11[2];
      piVar11[8] = uVar9 & 0x800ff;
    }
    else if (puVar14 == (undefined4 *)0x0) {
LAB_0c7784fe:
      piVar11[8] = uVar9 & 0x800ff;
      status_init(iVar7);
      iVar7 = piVar11[2];
      piVar11[1] = 0;
    }
    else {
      bVar12 = *(byte *)((int)puVar14 + 1);
      uVar13 = (uint)bVar12;
      if (uVar13 != 0) {
        if ((int)(uVar9 << 0x1c) < 0) {
          bVar12 = bVar12 | 2;
          *(byte *)((int)puVar14 + 1) = bVar12;
          uVar9 = piVar11[8];
        }
        if ((int)(uVar9 << 0x1b) < 0) {
          *(byte *)((int)puVar14 + 1) = bVar12 | 1;
          uVar9 = piVar11[8];
        }
        if ((int)(uVar9 << 0x18) < 0) {
          puVar14 = (undefined4 *)FUN_0c735c88(piVar11[3]);
          uVar9 = piVar11[8];
        }
        uVar13 = uVar9 & 0x200;
        if (uVar13 != 0) {
          *(ushort *)(piVar11[3] + 0x24) = *(ushort *)(piVar11[3] + 0x24) | 0x2000;
          iVar3 = ctrl_data_init(0x46);
          FUN_0c735c58(piVar11[3],iVar3);
          puVar2 = (undefined4 *)(iVar3 + 8);
          puVar16 = puVar14;
          do {
            puVar15 = puVar16;
            puVar10 = puVar2;
            uVar4 = puVar15[1];
            uVar5 = puVar15[2];
            uVar8 = puVar15[3];
            puVar16 = puVar15 + 4;
            *puVar10 = *puVar15;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar10[3] = uVar8;
            puVar2 = puVar10 + 4;
          } while (puVar16 != puVar14 + 0xc);
          uVar4 = *puVar16;
          uVar5 = puVar15[6];
          puVar10[5] = puVar15[5];
          puVar10[4] = uVar4;
          puVar10[6] = uVar5;
          *(undefined2 *)(puVar10 + 7) = *(undefined2 *)(puVar15 + 7);
          FUN_0c7394e8(piVar11[3],0,1);
          if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2013c484 + 0x18))(4,iVar3);
            piVar11[8] = piVar11[8] & 0x800ff;
            status_init(iVar7);
            iVar7 = piVar11[2];
            piVar11[1] = 0;
            goto joined_r0x0c7784dc;
          }
          uVar9 = piVar11[8];
          goto LAB_0c7784fe;
        }
      }
      piVar11[8] = uVar9 & 0x800ff;
      status_init(iVar7);
      iVar7 = piVar11[2];
      piVar11[1] = uVar13;
    }
joined_r0x0c7784dc:
    if (iVar7 != 0) {
      FUN_0c72b33c(piVar11 + 2);
    }
    bVar12 = *(byte *)(param_1 + 3);
    uVar9 = (uint)bVar12;
    if ((((int)(uVar9 << 0x1a) < 0) && (-1 < piVar11[8] << 0x1c)) ||
       (((int)(uVar9 << 0x1e) < 0 && (-1 < piVar11[8] << 0x1b)))) {
      param_2 = 3;
    }
    else {
      param_2 = uVar9 & 0x18;
      if ((bVar12 & 0x18) == 0) {
        if ((piVar11[8] & 1U) == 0) {
          param_2 = 3;
        }
      }
      else {
        param_2 = 0;
      }
    }
    iVar7 = param_1[2];
    if ((int)(uVar9 << 0x1d) < 0) {
      status_init(param_1 + -2);
      goto LAB_0c7783dc;
    }
LAB_0c778486:
    *(byte *)(param_1 + 3) = bVar12 | 4;
    if (*(int *)(iVar7 + 0x20) << 0xc < 0) {
      puVar14 = (undefined4 *)ctrl_data_init(0xe);
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      *(undefined2 *)(puVar14 + 3) = 0;
      FUN_0c735c58(*(undefined4 *)(iVar7 + 0xc),puVar14);
      *(uint *)(iVar7 + 0x20) = *(uint *)(iVar7 + 0x20) & 0xfff7ffff;
      piVar1 = piRam2013c484;
      *(char *)(puVar14 + 2) = (char)param_2;
      if (*(code **)(*piVar1 + 0x18) != (code *)0x0) {
        (**(code **)(*piVar1 + 0x18))(3,puVar14);
      }
    }
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)(param_2,param_1[1]);
    }
  }
  else {
    iVar3 = *piRam2013c484;
    if (*(uint *)(iVar3 + 0x24) < 0x3e9) {
      uVar9 = 1000;
    }
    else {
      uVar9 = *(uint *)(iVar3 + 0x24) << 1;
      if (28999 < uVar9) {
        uVar9 = 29000;
      }
    }
    uVar4 = FUN_0c72b410(*(undefined4 *)(iVar3 + 0x10),piRam2013c484,uVar9,2,&UNK_0c838ced,0,
                         0x2cc82dac,3);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    uVar9 = piVar11[8];
    if (param_2 == 5) goto LAB_0c7782c0;
    piVar11[8] = uVar9 & 0x800ff;
    if (iVar7 != 0) {
      status_init(iVar7);
      piVar11[1] = 0;
    }
    if (piVar11[2] != 0) {
      FUN_0c72b33c(piVar11 + 2);
    }
    bVar12 = *(byte *)(param_1 + 3);
    if (-1 < (int)((uint)bVar12 << 0x1d)) {
      iVar7 = param_1[2];
      goto LAB_0c778486;
    }
  }
  status_init(param_1 + -2);
  if (param_2 == 0xf0) {
    return;
  }
LAB_0c7783dc:
  iVar7 = FUN_0c72abf0(*piRam2013c484,piVar11);
  piVar1 = piRam2013c484;
  if (iVar7 != 0) {
    uVar9 = piVar11[8];
    piVar11[8] = uVar9 & 0xffffbfff;
    for (iVar7 = *(int *)(*piVar1 + 8); iVar7 != 0; iVar7 = *(int *)(iVar7 + -8)) {
      if (piVar11 == *(int **)(iVar7 + 8)) {
        FUN_0c77807c();
        return;
      }
    }
    if ((*piVar11 != 0) && ((int)(uVar9 << 0x1e) < 0)) {
      piVar11[8] = uVar9 & 0xffffbffd;
      EndKernData();
    }
    if (piVar11[2] != 0) {
      FUN_0c72b33c(piVar11 + 2);
    }
  }
  return;
}


