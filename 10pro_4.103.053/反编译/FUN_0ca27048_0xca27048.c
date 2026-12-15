// FUN_0ca27048 @ 0xca27048  (thumb)

undefined4 FUN_0ca27048(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0;
  piVar2 = (int *)FUN_0ca26df0(param_1,auStack_2c);
  if (piVar2 == (int *)0x0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 9;
    return 0xffffffff;
  }
  piVar11 = piVar2 + 2;
  iVar3 = FUN_0ca42594(piVar11);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    goto LAB_0ca270aa;
  }
  if (param_2 == 2) {
    for (piVar10 = (int *)piVar2[0xb]; piVar10 != piVar2 + 0xb; piVar10 = (int *)*piVar10) {
      if (piVar10[5] == param_3) {
        FUN_0ca285f4(piVar10[0xb],piVar10 + 5,0);
        goto LAB_0ca27150;
      }
    }
    for (piVar10 = (int *)piVar2[0xd]; piVar2 + 0xd != piVar10; piVar10 = (int *)*piVar10) {
      if (piVar10[5] == param_3) goto LAB_0ca27150;
    }
    for (piVar10 = (int *)piVar2[0xf]; piVar2 + 0xf != piVar10; piVar10 = (int *)*piVar10) {
      if (piVar10[5] == param_3) goto LAB_0ca27150;
    }
    goto LAB_0ca27176;
  }
  if (param_2 == 3) {
    piVar10 = piVar2 + 0xb;
    for (piVar5 = (int *)*piVar10; piVar5 != piVar10; piVar5 = (int *)*piVar5) {
      if (piVar5[5] == param_3) {
        if (piVar5[6] == (*param_4 | 0x10000)) goto LAB_0ca27176;
        FUN_0ca285f4(piVar5[0xb],piVar5 + 5,0);
        *(undefined1 *)(piVar5 + 4) = 0;
        uVar8 = param_4[3];
        piVar5[2] = param_4[2];
        piVar5[3] = uVar8;
        uVar8 = *param_4;
        piVar5[7] = 0;
        piVar5[6] = uVar8 | 0x10000;
        iVar3 = FUN_0ca285f4(piVar5[0xb],piVar5 + 5,1);
        if (iVar3 < 0) goto LAB_0ca27128;
        goto LAB_0ca27176;
      }
    }
    for (piVar5 = (int *)piVar2[0xd]; piVar5 != piVar2 + 0xd; piVar5 = (int *)*piVar5) {
      if (piVar5[5] == param_3) {
        if (piVar5[6] != (*param_4 | 0x10000)) goto LAB_0ca271f2;
        goto LAB_0ca27176;
      }
    }
    for (piVar5 = (int *)piVar2[0xf]; piVar5 != piVar2 + 0xf; piVar5 = (int *)*piVar5) {
      if (piVar5[5] == param_3) goto LAB_0ca271f2;
    }
    goto LAB_0ca27176;
  }
  if (param_2 == 1) {
    piVar10 = piVar2 + 0xb;
    for (piVar5 = (int *)*piVar10; piVar5 != piVar10; piVar5 = (int *)*piVar5) {
      if (piVar5[5] == param_3) goto LAB_0ca270a2;
    }
    for (piVar5 = (int *)piVar2[0xd]; piVar2 + 0xd != piVar5; piVar5 = (int *)*piVar5) {
      if (piVar5[5] == param_3) goto LAB_0ca270a2;
    }
    for (piVar5 = (int *)piVar2[0xf]; piVar5 != piVar2 + 0xf; piVar5 = (int *)*piVar5) {
      if (piVar5[5] == param_3) goto LAB_0ca270a2;
    }
    piVar5 = piVar2 + 0x11;
    piVar12 = (int *)*piVar5;
    if (piVar12 == piVar5) {
      puVar4 = (undefined4 *)FUN_0ca58054(*piVar2 * 0x70 + 8);
      if (puVar4 == (undefined4 *)0x0) {
        iVar3 = 0xc;
        goto LAB_0ca270a4;
      }
      *piVar2 = *piVar2 << 1;
      puVar4[1] = piVar2[0x14];
      *puVar4 = piVar2 + 0x13;
      *(undefined4 **)piVar2[0x14] = puVar4;
      piVar2[0x14] = (int)puVar4;
      if (0 < *piVar2) {
        iVar3 = 0;
        puVar6 = (undefined4 *)piVar2[0x12];
        puVar4 = puVar4 + 2;
        do {
          *puVar4 = piVar5;
          puVar4[1] = puVar6;
          iVar3 = iVar3 + 1;
          *(undefined4 **)piVar2[0x12] = puVar4;
          piVar2[0x12] = (int)puVar4;
          puVar6 = puVar4;
          puVar4 = puVar4 + 0xe;
        } while (iVar3 < *piVar2);
      }
      piVar12 = (int *)piVar2[0x11];
      if (piVar12 == piVar5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xca27368);
        piRam00000030 = piVar2;
        (*pcVar1)();
      }
    }
    piVar7 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar7;
    *piVar7 = *piVar12;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[0xc] = (int)piVar2;
    *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(param_4 + 2);
    *(undefined1 *)(piVar12 + 4) = 0;
    uVar8 = *param_4;
    piVar12[5] = param_3;
    piVar12[9] = 0xca26d81;
    piVar12[7] = 0;
    piVar12[6] = uVar8 | 0x10000;
    piVar12[8] = (int)piVar12;
    iVar3 = FUN_0ca0f2e0(param_3,piVar12 + 0xb);
    if (iVar3 < 0) {
      iVar9 = piVar2[0x12];
      iVar3 = -iVar3;
      *piVar12 = (int)piVar5;
      piVar12[1] = iVar9;
      *(int **)piVar2[0x12] = piVar12;
      piVar2[0x12] = (int)piVar12;
    }
    else {
      iVar3 = FUN_0ca285f4(piVar12[0xb],piVar12 + 5,1);
      if (-1 < iVar3) {
        iVar3 = piVar2[0xc];
        *piVar12 = (int)piVar10;
        piVar12[1] = iVar3;
        *(int **)piVar2[0xc] = piVar12;
        piVar2[0xc] = (int)piVar12;
LAB_0ca27176:
        FUN_0ca42720(piVar11);
        FUN_0ca0f3b8(auStack_2c[0]);
        FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
        return 0;
      }
      FUN_0ca0f3b8(piVar12[0xb]);
      iVar9 = piVar2[0x12];
      iVar3 = -iVar3;
      *piVar12 = (int)piVar5;
      piVar12[1] = iVar9;
      *(int **)piVar2[0x12] = piVar12;
      piVar2[0x12] = (int)piVar12;
    }
  }
  else {
    iVar3 = 0x16;
  }
LAB_0ca270a4:
  FUN_0ca42720(piVar11);
LAB_0ca270aa:
  FUN_0ca0f3b8(auStack_2c[0]);
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar3;
  return 0xffffffff;
LAB_0ca27150:
  FUN_0ca0f3b8(piVar10[0xb]);
  piVar5 = (int *)piVar10[1];
  *(int **)(*piVar10 + 4) = piVar5;
  *piVar5 = *piVar10;
  *piVar10 = 0;
  piVar10[1] = 0;
  iVar3 = piVar2[0x12];
  *piVar10 = (int)(piVar2 + 0x11);
  piVar10[1] = iVar3;
  *(int **)piVar2[0x12] = piVar10;
  piVar2[0x12] = (int)piVar10;
  goto LAB_0ca27176;
LAB_0ca271f2:
  *(undefined1 *)(piVar5 + 4) = 0;
  *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(param_4 + 2);
  uVar8 = *param_4;
  piVar5[7] = 0;
  piVar5[6] = uVar8 | 0x10000;
  iVar3 = FUN_0ca285f4(piVar5[0xb],piVar5 + 5,1);
  if (-1 < iVar3) {
    piVar12 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar12;
    *piVar12 = *piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    iVar3 = piVar2[0xc];
    *piVar5 = (int)piVar10;
    piVar5[1] = iVar3;
    *(int **)piVar2[0xc] = piVar5;
    piVar2[0xc] = (int)piVar5;
    goto LAB_0ca27176;
  }
LAB_0ca27128:
  iVar3 = -iVar3;
  goto LAB_0ca270a4;
LAB_0ca270a2:
  iVar3 = 0x11;
  goto LAB_0ca270a4;
}


