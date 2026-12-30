// FUN_0c10f680 @ 0xc10f680  (thumb)

undefined4 FUN_0c10f680(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int aiStack_2c [2];
  
  iVar2 = FUN_0c0f9700(param_1,aiStack_2c);
  if (iVar2 < 0) {
    piVar7 = (int *)FUN_0c1245bc();
    *piVar7 = -iVar2;
LAB_0c10f7d8:
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 9;
    return 0xffffffff;
  }
  if (*(int *)(*(int *)(aiStack_2c[0] + 0x10) + 0x10) != 0x2ccbfdd8) {
    FUN_0c0f979c();
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 9;
    goto LAB_0c10f7d8;
  }
  piVar7 = *(int **)(aiStack_2c[0] + 0x14);
  if (piVar7 == (int *)0x0) goto LAB_0c10f7d8;
  piVar8 = piVar7 + 2;
  iVar2 = lv_cache_entry_dec_ref(piVar8);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0c10f6f0;
  }
  if (param_2 == 2) {
    for (piVar5 = (int *)piVar7[10]; piVar5 != piVar7 + 9; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) {
        FUN_0c110ba4(piVar5[0xb],piVar5 + 5,0);
        goto LAB_0c10f78c;
      }
    }
    for (piVar5 = (int *)piVar7[0xc]; piVar7 + 0xb != piVar5; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) goto LAB_0c10f78c;
    }
    for (piVar5 = (int *)piVar7[0xe]; piVar5 != piVar7 + 0xd; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) goto LAB_0c10f78c;
    }
    goto LAB_0c10f7b2;
  }
  if (param_2 == 3) {
    for (piVar5 = (int *)piVar7[10]; piVar5 != piVar7 + 9; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) {
        if (piVar5[6] == (*param_4 | 0x10000)) goto LAB_0c10f7b2;
        FUN_0c110ba4(piVar5[0xb],piVar5 + 5,0);
        *(undefined1 *)(piVar5 + 4) = 0;
        uVar6 = param_4[3];
        piVar5[2] = param_4[2];
        piVar5[3] = uVar6;
        uVar6 = *param_4;
        piVar5[7] = 0;
        piVar5[6] = uVar6 | 0x10000;
        iVar2 = FUN_0c110ba4(piVar5[0xb],piVar5 + 5,1);
        if (iVar2 < 0) goto LAB_0c10f764;
        goto LAB_0c10f7b2;
      }
    }
    for (piVar5 = (int *)piVar7[0xc]; piVar5 != piVar7 + 0xb; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) {
        if (piVar5[6] != (*param_4 | 0x10000)) goto FUN_0c10f852;
        goto LAB_0c10f7b2;
      }
    }
    for (piVar5 = (int *)piVar7[0xe]; piVar5 != piVar7 + 0xd; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) goto FUN_0c10f852;
    }
    goto LAB_0c10f7b2;
  }
  if (param_2 == 1) {
    for (piVar5 = (int *)piVar7[10]; piVar5 != piVar7 + 9; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) goto LAB_0c10f6e8;
    }
    for (piVar5 = (int *)piVar7[0xc]; piVar5 != piVar7 + 0xb; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) goto LAB_0c10f6e8;
    }
    for (piVar5 = (int *)piVar7[0xe]; piVar7 + 0xd != piVar5; piVar5 = (int *)piVar5[1]) {
      if (piVar5[5] == param_3) goto LAB_0c10f6e8;
    }
    piVar5 = (int *)piVar7[0x10];
    piVar9 = piVar7 + 0xf;
    if (piVar5 == piVar9) {
      piVar5 = (int *)screen_init(*piVar7 * 0x70 + 8);
      if (piVar5 == (int *)0x0) {
        iVar2 = 0xc;
        goto LAB_0c10f6ea;
      }
      *piVar7 = *piVar7 << 1;
      *piVar5 = piVar7[0x11];
      piVar5[1] = (int)(piVar7 + 0x11);
      *(int **)(piVar7[0x11] + 4) = piVar5;
      piVar7[0x11] = (int)piVar5;
      if (0 < *piVar7) {
        iVar2 = 0;
        piVar4 = (int *)piVar7[0xf];
        piVar5 = piVar5 + 2;
        do {
          *piVar5 = (int)piVar4;
          piVar5[1] = (int)piVar9;
          iVar2 = iVar2 + 1;
          *(int **)(piVar7[0xf] + 4) = piVar5;
          piVar7[0xf] = (int)piVar5;
          piVar4 = piVar5;
          piVar5 = piVar5 + 0xe;
        } while (iVar2 < *piVar7);
      }
      piVar5 = (int *)piVar7[0x10];
      if (piVar5 == piVar9) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc10f9bc);
        piRam00000030 = piVar7;
        (*pcVar1)();
      }
    }
    iVar2 = *piVar5;
    *(int *)piVar5[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[0xc] = (int)piVar7;
    *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(param_4 + 2);
    *(undefined1 *)(piVar5 + 4) = 0;
    uVar6 = *param_4;
    piVar5[5] = param_3;
    piVar5[9] = (int)&UNK_0c1cf431;
    piVar5[7] = 0;
    piVar5[6] = uVar6 | 0x10000;
    piVar5[8] = (int)piVar5;
    iVar2 = FUN_0c0f9700(param_3,piVar5 + 0xb);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      *piVar5 = piVar7[0xf];
      piVar5[1] = (int)piVar9;
      *(int **)(piVar7[0xf] + 4) = piVar5;
      piVar7[0xf] = (int)piVar5;
    }
    else {
      iVar2 = FUN_0c110ba4(piVar5[0xb],piVar5 + 5,1);
      if (-1 < iVar2) {
        *piVar5 = piVar7[9];
        piVar5[1] = (int)(piVar7 + 9);
        *(int **)(piVar7[9] + 4) = piVar5;
        piVar7[9] = (int)piVar5;
LAB_0c10f7b2:
        FUN_0c12697c(piVar8);
        FUN_0c0f979c(aiStack_2c[0]);
        return 0;
      }
      FUN_0c0f979c(piVar5[0xb]);
      iVar2 = -iVar2;
      *piVar5 = piVar7[0xf];
      piVar5[1] = (int)piVar9;
      *(int **)(piVar7[0xf] + 4) = piVar5;
      piVar7[0xf] = (int)piVar5;
    }
  }
  else {
    iVar2 = 0x16;
  }
  goto LAB_0c10f6ea;
LAB_0c10f78c:
  FUN_0c0f979c(piVar5[0xb]);
  iVar2 = *piVar5;
  *(int *)piVar5[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar5[1];
  *piVar5 = 0;
  piVar5[1] = 0;
  *piVar5 = piVar7[0xf];
  piVar5[1] = (int)(piVar7 + 0xf);
  *(int **)(piVar7[0xf] + 4) = piVar5;
  piVar7[0xf] = (int)piVar5;
  goto LAB_0c10f7b2;
FUN_0c10f852:
  *(undefined1 *)(piVar5 + 4) = 0;
  *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(param_4 + 2);
  uVar6 = *param_4;
  piVar5[7] = 0;
  piVar5[6] = uVar6 | 0x10000;
  iVar2 = FUN_0c110ba4(piVar5[0xb],piVar5 + 5,1);
  if (-1 < iVar2) {
    iVar2 = *piVar5;
    *(int *)piVar5[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    *piVar5 = piVar7[9];
    piVar5[1] = (int)(piVar7 + 9);
    *(int **)(piVar7[9] + 4) = piVar5;
    piVar7[9] = (int)piVar5;
    goto LAB_0c10f7b2;
  }
LAB_0c10f764:
  iVar2 = -iVar2;
  goto LAB_0c10f6ea;
LAB_0c10f6e8:
  iVar2 = 0x11;
LAB_0c10f6ea:
  FUN_0c12697c(piVar8);
LAB_0c10f6f0:
  FUN_0c0f979c(aiStack_2c[0]);
  piVar7 = (int *)FUN_0c1245bc();
  *piVar7 = iVar2;
  return 0xffffffff;
}


