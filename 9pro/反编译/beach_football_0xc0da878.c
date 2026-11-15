// beach_football @ 0xc0da878  (thumb)

void beach_football(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piStack_30;
  int *piStack_2c;
  
  iVar10 = param_1[100];
  iVar5 = param_1[0x65];
  iVar9 = param_1[0x6f];
  if (iVar10 == 0) {
    if (iVar5 != 0) {
      iVar5 = 1;
    }
  }
  else {
    if (iVar5 < iVar10) {
      iVar5 = 1;
    }
    else if (iVar5 < 0x40) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
    if (param_1[0x52] != 1) {
      iVar5 = 1;
    }
  }
  if ((((param_1[0x66] != 0) && (param_1[0x66] + -1 != param_1[0x67])) || (0xd < param_1[0x67])) ||
     (iVar5 != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x10;
    *(int *)(*param_1 + 0x18) = param_1[100];
    *(int *)(*param_1 + 0x1c) = param_1[0x65];
    *(int *)(*param_1 + 0x20) = param_1[0x66];
    *(int *)(*param_1 + 0x24) = param_1[0x67];
    (**(code **)*param_1)(param_1);
  }
  piStack_2c = param_1 + 0x52;
  piStack_30 = piStack_2c;
  for (iVar5 = 0; iVar5 < param_1[0x52]; iVar5 = iVar5 + 1) {
    piStack_30 = piStack_30 + 1;
    iVar14 = *(int *)(*piStack_30 + 4);
    iVar6 = param_1[9];
    iVar4 = param_1[0x28];
    iVar11 = iVar4 + iVar14 * 0x100;
    if ((iVar10 != 0) && (*(int *)(iVar4 + iVar14 * 0x100) < 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x73;
      *(int *)(*param_1 + 0x18) = iVar14;
      *(undefined4 *)(*param_1 + 0x1c) = 0;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    iVar7 = param_1[100];
    if (0 < iVar7) {
      iVar7 = 1;
    }
    do {
      if (param_1[0x24] < 2) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar11 + iVar7 * 4);
      }
      *(undefined4 *)(iVar4 + (iVar6 + iVar14) * 0x100 + iVar7 * 4) = uVar1;
      iVar2 = param_1[0x65];
      iVar7 = iVar7 + 1;
      if (iVar2 < 9) {
        iVar2 = 9;
      }
    } while (iVar7 <= iVar2);
    iVar4 = param_1[100];
    puVar12 = (uint *)(iVar11 + iVar4 * 4);
    for (; iVar4 <= param_1[0x65]; iVar4 = iVar4 + 1) {
      if (param_1[0x66] != (*puVar12 & ~((int)*puVar12 >> 0x1f))) {
        *(undefined4 *)(*param_1 + 0x14) = 0x73;
        *(int *)(*param_1 + 0x18) = iVar14;
        *(int *)(*param_1 + 0x1c) = iVar4;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      *puVar12 = param_1[0x67];
      puVar12 = puVar12 + 1;
    }
  }
  if (param_1[0x66] == 0) {
    puVar8 = &UNK_0c15ad63;
    puVar3 = &UNK_0c15af41;
  }
  else {
    puVar8 = &UNK_0c15ac1f;
    puVar3 = &UNK_0c15b0cd;
  }
  iVar5 = 0;
  if (iVar10 != 0) {
    puVar8 = puVar3;
  }
  *(undefined **)(iVar9 + 4) = puVar8;
  puVar13 = (undefined4 *)(iVar9 + 0x14);
  for (; iVar5 < param_1[0x52]; iVar5 = iVar5 + 1) {
    piStack_2c = piStack_2c + 1;
    if (iVar10 == 0) {
      if (param_1[0x66] == 0) {
        iVar4 = *(int *)(*piStack_2c + 0x14);
        FUN_0c0da678(param_1,1,iVar4,iVar9 + 0x2c + iVar4 * 4);
      }
    }
    else {
      iVar4 = *(int *)(*piStack_2c + 0x18);
      FUN_0c0da678(param_1,0,iVar4,iVar9 + 0x2c + iVar4 * 4);
      *(undefined4 *)(iVar9 + 0x3c) = *(undefined4 *)(iVar9 + iVar4 * 4 + 0x2c);
    }
    puVar13 = puVar13 + 1;
    *puVar13 = 0;
  }
  *(undefined4 *)(iVar9 + 0xc) = 0;
  *(undefined4 *)(iVar9 + 0x10) = 0;
  *(undefined4 *)(iVar9 + 8) = 0;
  *(undefined4 *)(iVar9 + 0x14) = 0;
  *(int *)(iVar9 + 0x28) = param_1[0x45];
  return;
}


