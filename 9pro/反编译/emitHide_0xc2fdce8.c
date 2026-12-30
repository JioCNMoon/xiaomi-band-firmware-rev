// emitHide @ 0xc2fdce8  (thumb)

undefined4 emitHide(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = (int *)FUN_0c2fdca8();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar6 = piVar1 + 2;
  iVar2 = ftp_entry_path(piVar6);
  if (iVar2 < 0) goto FUN_0c2fddec;
  piVar5 = (int *)piVar1[10];
  piVar4 = piVar1 + 9;
  if (param_2 == 2) {
    for (; piVar5 != piVar4; piVar5 = (int *)piVar5[1]) {
      if (piVar5[4] == param_3) {
        FUN_0c2fc144(param_3,piVar5 + 4,0);
        iVar2 = *piVar5;
        *(int *)piVar5[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
        *piVar5 = piVar1[0xf];
        piVar5[1] = (int)(piVar1 + 0xf);
        *(int **)(piVar1[0xf] + 4) = piVar5;
        piVar1[0xf] = (int)piVar5;
        goto LAB_0c2fde30;
      }
    }
    piVar5 = (int *)piVar1[0xc];
    do {
      piVar4 = piVar5;
      if (piVar4 == piVar1 + 0xb) {
        piVar5 = (int *)piVar1[0xe];
        goto LAB_0c2fdd32;
      }
      piVar5 = (int *)piVar4[1];
    } while (piVar4[4] != param_3);
    goto LAB_0c2fde80;
  }
  for (; piVar5 != piVar4; piVar5 = (int *)piVar5[1]) {
    if (piVar5[4] == param_3) goto LAB_0c2fdea4;
  }
  for (piVar5 = (int *)piVar1[0xc]; piVar5 != piVar1 + 0xb; piVar5 = (int *)piVar5[1]) {
    if (piVar5[4] == param_3) goto LAB_0c2fdea4;
  }
  for (piVar5 = (int *)piVar1[0xe]; piVar5 != piVar1 + 0xd; piVar5 = (int *)piVar5[1]) {
    if (piVar5[4] == param_3) goto LAB_0c2fdea4;
  }
  piVar5 = piVar1 + 0xf;
  if ((int *)piVar1[0x10] == piVar5) {
    piVar3 = (int *)FUN_0c071140(*piVar1 * 0x28 + 8);
    if (piVar3 == (int *)0x0) {
      iVar2 = -0xc;
      goto LAB_0c2fdde2;
    }
    *piVar3 = piVar1[0x11];
    piVar3[1] = (int)(piVar1 + 0x11);
    *(int **)(piVar1[0x11] + 4) = piVar3;
    piVar1[0x11] = (int)piVar3;
    piVar3 = piVar3 + 2;
    for (iVar2 = 0; iVar2 < *piVar1; iVar2 = iVar2 + 1) {
      *piVar3 = piVar1[0xf];
      piVar3[1] = (int)piVar5;
      *(int **)(piVar1[0xf] + 4) = piVar3;
      piVar1[0xf] = (int)piVar3;
      piVar3 = piVar3 + 10;
    }
    *piVar1 = *piVar1 << 1;
  }
  piVar3 = (int *)FUN_0c03aae4(piVar5);
  iVar2 = param_4[3];
  piVar3[2] = param_4[2];
  piVar3[3] = iVar2;
  iVar2 = *param_4;
  piVar3[4] = param_3;
  piVar3[5] = iVar2;
  piVar3[7] = (int)(piVar1 + 6);
  piVar3[8] = (int)&UNK_0c37be8d;
  piVar3[6] = 0;
  iVar2 = FUN_0c2fc144(param_3,piVar3 + 4,1);
  if (-1 < iVar2) {
    *piVar3 = piVar1[9];
    piVar3[1] = (int)piVar4;
    *(int **)(piVar1[9] + 4) = piVar3;
    piVar1[9] = (int)piVar3;
    goto LAB_0c2fde30;
  }
  *piVar3 = piVar1[0xf];
  piVar3[1] = (int)piVar5;
  *(int **)(piVar1[0xf] + 4) = piVar3;
  piVar1[0xf] = (int)piVar3;
LAB_0c2fdde2:
  FUN_0c069e8c(piVar6);
FUN_0c2fddec:
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -iVar2;
  return 0xffffffff;
LAB_0c2fdea4:
  iVar2 = -0x11;
  goto LAB_0c2fdde2;
  while (piVar5 = (int *)piVar4[1], piVar4[4] != param_3) {
LAB_0c2fdd32:
    piVar4 = piVar5;
    if (piVar4 == piVar1 + 0xd) goto LAB_0c2fde30;
  }
LAB_0c2fde80:
  iVar2 = *piVar4;
  *piVar5 = iVar2;
  *(int *)(iVar2 + 4) = piVar4[1];
  *piVar4 = 0;
  piVar4[1] = 0;
  *piVar4 = piVar1[0xf];
  piVar4[1] = (int)(piVar1 + 0xf);
  *(int **)(piVar1[0xf] + 4) = piVar4;
  piVar1[0xf] = (int)piVar4;
LAB_0c2fde30:
  FUN_0c069e8c(piVar6);
  return 0;
}


