// FUN_0c0ddc2c @ 0xc0ddc2c  (thumb)

void FUN_0c0ddc2c(int *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int *piStack_2c;
  
  iVar8 = param_1[0x6f];
  iVar6 = param_1[100];
  piVar15 = param_1 + 0x52;
  if (param_1[0x37] == 0) {
    if ((((iVar6 != 0) || (param_1[0x65] != 0x3f)) || (param_1[0x66] != 0)) || (param_1[0x67] != 0))
    {
      *(undefined4 *)(*param_1 + 0x14) = 0x7a;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    puVar7 = &UNK_0c15d9cd;
    goto LAB_0c0ddcca;
  }
  iVar4 = param_1[0x65];
  if (iVar6 == 0) {
    if (iVar4 != 0) goto LAB_0c0ddc54;
LAB_0c0ddc94:
    if (((param_1[0x66] != 0) && (param_1[0x66] + -1 != param_1[0x67])) || (0xd < param_1[0x67]))
    goto LAB_0c0ddc54;
  }
  else {
    if (((iVar6 <= iVar4) && (iVar4 < 0x40)) && (param_1[0x52] == 1)) goto LAB_0c0ddc94;
LAB_0c0ddc54:
    *(undefined4 *)(*param_1 + 0x14) = 0x10;
    *(int *)(*param_1 + 0x18) = param_1[100];
    *(int *)(*param_1 + 0x1c) = param_1[0x65];
    *(int *)(*param_1 + 0x20) = param_1[0x66];
    *(int *)(*param_1 + 0x24) = param_1[0x67];
    (**(code **)*param_1)(param_1);
  }
  piStack_2c = piVar15;
  for (iVar6 = 0; iVar6 < param_1[0x52]; iVar6 = iVar6 + 1) {
    iVar4 = param_1[0x28];
    piStack_2c = piStack_2c + 1;
    iVar14 = *(int *)(*piStack_2c + 4);
    iVar12 = param_1[9];
    iVar9 = iVar4 + iVar14 * 0x100;
    if ((param_1[100] != 0) && (*(int *)(iVar4 + iVar14 * 0x100) < 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x73;
      *(int *)(*param_1 + 0x18) = iVar14;
      *(undefined4 *)(*param_1 + 0x1c) = 0;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    iVar5 = param_1[100];
    if (0 < iVar5) {
      iVar5 = 1;
    }
    do {
      if (param_1[0x24] < 2) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar9 + iVar5 * 4);
      }
      *(undefined4 *)(iVar4 + (iVar12 + iVar14) * 0x100 + iVar5 * 4) = uVar1;
      iVar3 = param_1[0x65];
      iVar5 = iVar5 + 1;
      if (iVar3 < 9) {
        iVar3 = 9;
      }
    } while (iVar5 <= iVar3);
    iVar4 = param_1[100];
    puVar10 = (uint *)(iVar9 + iVar4 * 4);
    for (; iVar4 <= param_1[0x65]; iVar4 = iVar4 + 1) {
      if (param_1[0x66] != (*puVar10 & ~((int)*puVar10 >> 0x1f))) {
        *(undefined4 *)(*param_1 + 0x14) = 0x73;
        *(int *)(*param_1 + 0x18) = iVar14;
        *(int *)(*param_1 + 0x1c) = iVar4;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      *puVar10 = param_1[0x67];
      puVar10 = puVar10 + 1;
    }
  }
  if (param_1[0x66] == 0) {
    puVar7 = &UNK_0c15d701;
    puVar2 = &UNK_0c15d5a3;
  }
  else {
    puVar7 = &UNK_0c15d8a1;
    puVar2 = &UNK_0c15d845;
  }
  if (param_1[100] == 0) {
    puVar7 = puVar2;
  }
LAB_0c0ddcca:
  iVar6 = 0;
  *(undefined **)(iVar8 + 4) = puVar7;
  puVar13 = (undefined4 *)(iVar8 + 0x18);
  do {
    if (param_1[0x52] <= iVar6) {
      *(undefined4 *)(iVar8 + 0xc) = 0;
      *(undefined4 *)(iVar8 + 0x10) = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0xfffffff0;
      *(undefined4 *)(iVar8 + 8) = 0;
      *(int *)(iVar8 + 0x38) = param_1[0x45];
      return;
    }
    piVar15 = piVar15 + 1;
    iVar4 = *piVar15;
    if (param_1[0x37] == 0) {
LAB_0c0dde48:
      uVar11 = *(uint *)(iVar4 + 0x14);
      if (0xf < uVar11) {
        *(undefined4 *)(*param_1 + 0x14) = 0x7d;
        *(uint *)(*param_1 + 0x18) = uVar11;
        (**(code **)*param_1)(param_1);
      }
      iVar12 = iVar8 + uVar11 * 4;
      if (*(int *)(iVar12 + 0x3c) == 0) {
        uVar1 = (**(code **)param_1[1])(param_1,1,0x40);
        *(undefined4 *)(iVar12 + 0x3c) = uVar1;
      }
      func_0x0c4349c0(*(undefined4 *)(iVar12 + 0x3c),0,0x40);
      *puVar13 = 0;
      puVar13[4] = 0;
      if ((param_1[0x37] == 0) || (param_1[100] != 0)) {
LAB_0c0dde02:
        uVar11 = *(uint *)(iVar4 + 0x18);
        if (0xf < uVar11) {
          *(undefined4 *)(*param_1 + 0x14) = 0x7d;
          *(uint *)(*param_1 + 0x18) = uVar11;
          (**(code **)*param_1)(param_1);
        }
        iVar4 = iVar8 + uVar11 * 4;
        if (*(int *)(iVar4 + 0x7c) == 0) {
          uVar1 = (**(code **)param_1[1])(param_1,1,0x100);
          *(undefined4 *)(iVar4 + 0x7c) = uVar1;
        }
        func_0x0c4349c0(*(undefined4 *)(iVar4 + 0x7c),0,0x100);
      }
    }
    else {
      if (param_1[100] != 0) goto LAB_0c0dde02;
      if (param_1[0x66] == 0) goto LAB_0c0dde48;
    }
    iVar6 = iVar6 + 1;
    puVar13 = puVar13 + 1;
  } while( true );
}


