// FUN_0c303f60 @ 0xc303f60  (thumb)

void FUN_0c303f60(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  
  iVar8 = param_1[0x6f];
  iVar5 = param_1[100];
  if (param_1[0x37] == 0) {
    if ((((iVar5 != 0) || (param_1[0x65] != 0x3f)) || (param_1[0x66] != 0)) || (param_1[0x67] != 0))
    {
      *(undefined4 *)(*param_1 + 0x14) = 0x7a;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    puVar4 = &UNK_0c304909;
  }
  else {
    iVar2 = param_1[0x65];
    if (iVar5 == 0) {
      if (iVar2 != 0) goto LAB_0c303f9a;
LAB_0c303f88:
      if (((param_1[0x66] != 0) && (param_1[0x66] + -1 != param_1[0x67])) || (0xd < param_1[0x67]))
      goto LAB_0c303f9a;
    }
    else {
      if (((iVar5 <= iVar2) && (iVar2 < 0x40)) && (param_1[0x52] == 1)) goto LAB_0c303f88;
LAB_0c303f9a:
      *(undefined4 *)(*param_1 + 0x14) = 0x10;
      *(int *)(*param_1 + 0x18) = param_1[100];
      *(int *)(*param_1 + 0x1c) = param_1[0x65];
      *(int *)(*param_1 + 0x20) = param_1[0x66];
      *(int *)(*param_1 + 0x24) = param_1[0x67];
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[100];
    }
    if (0 < param_1[0x52]) {
      piVar12 = param_1 + 0x52;
      iVar2 = 0;
      do {
        piVar12 = piVar12 + 1;
        iVar9 = param_1[9];
        iVar7 = *(int *)(*piVar12 + 4);
        iVar1 = param_1[0x28];
        iVar3 = iVar1 + iVar7 * 0x100;
        if ((iVar5 != 0) && (*(int *)(iVar1 + iVar7 * 0x100) < 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x73;
          *(int *)(*param_1 + 0x18) = iVar7;
          *(undefined4 *)(*param_1 + 0x1c) = 0;
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          iVar5 = param_1[100];
        }
        if (0 < iVar5) {
          iVar5 = 1;
        }
        puVar10 = (undefined4 *)((iVar9 + iVar7) * 0x100 + (iVar5 + 0x3fffffff) * 4 + iVar1);
        do {
          while (param_1[0x24] < 2) {
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
            iVar9 = param_1[0x65];
            iVar5 = iVar5 + 1;
            iVar1 = iVar9;
            if (iVar9 < 9) {
              iVar1 = 9;
            }
            if (iVar1 < iVar5) goto LAB_0c304090;
          }
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          puVar10 = puVar10 + 1;
          *puVar10 = *(undefined4 *)(iVar3 + iVar1);
          iVar9 = param_1[0x65];
          iVar1 = iVar9;
          if (iVar9 < 9) {
            iVar1 = 9;
          }
        } while (iVar5 <= iVar1);
LAB_0c304090:
        iVar5 = param_1[100];
        if (iVar5 <= iVar9) {
          puVar11 = (uint *)(iVar3 + (iVar5 + 0x3fffffff) * 4);
          do {
            puVar11 = puVar11 + 1;
            if (param_1[0x66] != (*puVar11 & ~((int)*puVar11 >> 0x1f))) {
              *(undefined4 *)(*param_1 + 0x14) = 0x73;
              *(int *)(*param_1 + 0x18) = iVar7;
              *(int *)(*param_1 + 0x1c) = iVar5;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            }
            iVar5 = iVar5 + 1;
            *puVar11 = param_1[0x67];
          } while (iVar5 <= param_1[0x65]);
          iVar5 = param_1[100];
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x52]);
    }
    if (param_1[0x66] == 0) {
      puVar4 = &UNK_0c304421;
      if (iVar5 != 0) {
        puVar4 = &UNK_0c3045b1;
      }
      *(undefined **)(iVar8 + 4) = puVar4;
      iVar5 = param_1[0x52];
      goto joined_r0x0c304156;
    }
    puVar4 = &UNK_0c30472d;
    if (iVar5 != 0) {
      puVar4 = &UNK_0c3047a1;
    }
  }
  *(undefined **)(iVar8 + 4) = puVar4;
  iVar5 = param_1[0x52];
joined_r0x0c304156:
  if (0 < iVar5) {
    iVar2 = 0;
    piVar12 = param_1 + 0x52;
    puVar10 = (undefined4 *)(iVar8 + 0x18);
    do {
      piVar12 = piVar12 + 1;
      iVar1 = *piVar12;
      if (param_1[0x37] == 0) {
LAB_0c30417c:
        uVar6 = *(uint *)(iVar1 + 0x14);
        if (0xf < uVar6) {
          *(undefined4 *)(*param_1 + 0x14) = 0x7d;
          *(uint *)(*param_1 + 0x18) = uVar6;
          (**(code **)*param_1)(param_1);
        }
        iVar3 = iVar8 + uVar6 * 4;
        iVar5 = *(int *)(iVar3 + 0x3c);
        if (iVar5 == 0) {
          iVar5 = (**(code **)param_1[1])(param_1,1,0x40);
          *(int *)(iVar3 + 0x3c) = iVar5;
        }
        func_0x0c596e18(iVar5,0,0x40);
        *puVar10 = 0;
        puVar10[4] = 0;
        if ((param_1[0x37] == 0) || (param_1[100] != 0)) {
LAB_0c3041bc:
          uVar6 = *(uint *)(iVar1 + 0x18);
          if (0xf < uVar6) {
            *(undefined4 *)(*param_1 + 0x14) = 0x7d;
            *(uint *)(*param_1 + 0x18) = uVar6;
            (**(code **)*param_1)(param_1);
          }
          iVar1 = iVar8 + uVar6 * 4;
          iVar5 = *(int *)(iVar1 + 0x7c);
          if (iVar5 == 0) {
            iVar5 = (**(code **)param_1[1])(param_1,1,0x100);
            *(int *)(iVar1 + 0x7c) = iVar5;
          }
          func_0x0c596e18(iVar5,0,0x100);
        }
        iVar5 = param_1[0x52];
      }
      else {
        if (param_1[100] != 0) goto LAB_0c3041bc;
        if (param_1[0x66] == 0) goto LAB_0c30417c;
      }
      iVar2 = iVar2 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar2 < iVar5);
  }
  *(undefined4 *)(iVar8 + 8) = 0;
  *(undefined4 *)(iVar8 + 0xc) = 0;
  *(undefined4 *)(iVar8 + 0x10) = 0;
  *(undefined4 *)(iVar8 + 0x14) = 0xfffffff0;
  *(int *)(iVar8 + 0x38) = param_1[0x45];
  return;
}


