// FUN_0c2b23ac @ 0xc2b23ac  (thumb)

void FUN_0c2b23ac(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  
  iVar4 = param_1[100];
  iVar5 = param_1[0x65];
  iVar2 = param_1[0x66];
  iVar8 = param_1[0x6f];
  if (iVar4 == 0) {
    if (iVar5 != 0) goto LAB_0c2b23d2;
    if (iVar2 == 0) {
      if (0xd < param_1[0x67]) goto LAB_0c2b23d2;
      if (0 < param_1[0x52]) goto LAB_0c2b2408;
      goto LAB_0c2b25f0;
    }
    if ((iVar2 + -1 != param_1[0x67]) || (0xd < iVar2 + -1)) goto LAB_0c2b23d2;
    if (0 < param_1[0x52]) goto LAB_0c2b2408;
LAB_0c2b2636:
    *(undefined **)(iVar8 + 4) = &UNK_0c372acd;
    if (param_1[0x52] < 1) goto LAB_0c2b2560;
    iVar2 = param_1[0x66];
  }
  else {
    if (iVar5 < iVar4) {
      bVar1 = true;
    }
    else if (iVar5 < 0x40) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (param_1[0x52] == 1) {
      if (iVar2 == 0) {
        iVar2 = param_1[0x67];
      }
      else {
        iVar2 = iVar2 + -1;
        if (param_1[0x67] != iVar2) goto LAB_0c2b23d2;
      }
      if ((0xd < iVar2) || (bVar1)) goto LAB_0c2b23d2;
LAB_0c2b2408:
      piVar12 = param_1 + 0x52;
      iVar2 = 0;
LAB_0c2b2418:
      do {
        piVar12 = piVar12 + 1;
        iVar6 = param_1[9];
        iVar9 = *(int *)(*piVar12 + 4);
        iVar5 = param_1[0x28];
        iVar10 = iVar5 + iVar9 * 0x100;
        if ((iVar4 != 0) && (*(int *)(iVar5 + iVar9 * 0x100) < 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x73;
          *(int *)(*param_1 + 0x18) = iVar9;
          *(undefined4 *)(*param_1 + 0x1c) = 0;
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        }
        iVar3 = param_1[100];
        if (0 < iVar3) {
          iVar3 = 1;
        }
        puVar7 = (undefined4 *)((iVar6 + iVar9) * 0x100 + (iVar3 + 0x3fffffff) * 4 + iVar5);
        do {
          while (param_1[0x24] < 2) {
            puVar7 = puVar7 + 1;
            *puVar7 = 0;
            iVar6 = param_1[0x65];
            iVar3 = iVar3 + 1;
            iVar5 = iVar6;
            if (iVar6 < 9) {
              iVar5 = 9;
            }
            if (iVar5 < iVar3) goto LAB_0c2b24aa;
          }
          iVar5 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 1;
          *puVar7 = *(undefined4 *)(iVar10 + iVar5);
          iVar6 = param_1[0x65];
          iVar5 = iVar6;
          if (iVar6 < 9) {
            iVar5 = 9;
          }
        } while (iVar3 <= iVar5);
LAB_0c2b24aa:
        iVar5 = param_1[100];
        if (iVar5 <= iVar6) {
          puVar11 = (uint *)(iVar10 + (iVar5 + 0x3fffffff) * 4);
          do {
            while (puVar11 = puVar11 + 1, param_1[0x66] == (*puVar11 & ~((int)*puVar11 >> 0x1f))) {
              iVar5 = iVar5 + 1;
              *puVar11 = param_1[0x67];
              if (param_1[0x65] < iVar5) {
                iVar2 = iVar2 + 1;
                if (param_1[0x52] <= iVar2) goto LAB_0c2b2506;
                goto LAB_0c2b2418;
              }
            }
            *(undefined4 *)(*param_1 + 0x14) = 0x73;
            *(int *)(*param_1 + 0x18) = iVar9;
            *(int *)(*param_1 + 0x1c) = iVar5;
            iVar5 = iVar5 + 1;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            *puVar11 = param_1[0x67];
          } while (iVar5 <= param_1[0x65]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x52]);
    }
    else {
LAB_0c2b23d2:
      *(undefined4 *)(*param_1 + 0x14) = 0x10;
      *(int *)(*param_1 + 0x18) = param_1[100];
      *(int *)(*param_1 + 0x1c) = param_1[0x65];
      *(int *)(*param_1 + 0x20) = param_1[0x66];
      *(int *)(*param_1 + 0x24) = param_1[0x67];
      (**(code **)*param_1)(param_1);
      if (0 < param_1[0x52]) goto LAB_0c2b2408;
    }
LAB_0c2b2506:
    if (param_1[0x66] != 0) {
      if (iVar4 != 0) {
        *(undefined **)(iVar8 + 4) = &UNK_0c3726f1;
        iVar2 = param_1[0x52];
        goto joined_r0x0c2b2520;
      }
      goto LAB_0c2b2636;
    }
    if (iVar4 != 0) {
      *(undefined **)(iVar8 + 4) = &UNK_0c372c0d;
      iVar2 = param_1[0x52];
joined_r0x0c2b2520:
      if (0 < iVar2) {
        iVar2 = 0;
        piVar12 = param_1 + 0x52;
        puVar7 = (undefined4 *)(iVar8 + 0x14);
        do {
          piVar12 = piVar12 + 1;
          iVar4 = *(int *)(*piVar12 + 0x18);
          FUN_0c2ac5c8(param_1,0,iVar4,iVar8 + 0x2c + iVar4 * 4);
          iVar2 = iVar2 + 1;
          *(undefined4 *)(iVar8 + 0x3c) = *(undefined4 *)(iVar8 + iVar4 * 4 + 0x2c);
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
        } while (iVar2 < param_1[0x52]);
      }
      goto LAB_0c2b2560;
    }
LAB_0c2b25f0:
    *(undefined **)(iVar8 + 4) = &UNK_0c372e25;
    if (param_1[0x52] < 1) goto LAB_0c2b2560;
    iVar2 = param_1[0x66];
  }
  if (iVar2 == 0) {
    FUN_0c2ac5c8(param_1,1,*(int *)(param_1[0x53] + 0x14),
                 iVar8 + 0x2c + *(int *)(param_1[0x53] + 0x14) * 4);
  }
  *(undefined4 *)(iVar8 + 0x18) = 0;
  if (1 < param_1[0x52]) {
    if (param_1[0x66] == 0) {
      FUN_0c2ac5c8(param_1,1,*(int *)(param_1[0x54] + 0x14),
                   iVar8 + 0x2c + *(int *)(param_1[0x54] + 0x14) * 4);
    }
    *(undefined4 *)(iVar8 + 0x1c) = 0;
    if (2 < param_1[0x52]) {
      if (param_1[0x66] == 0) {
        FUN_0c2ac5c8(param_1,1,*(int *)(param_1[0x55] + 0x14),
                     iVar8 + 0x2c + *(int *)(param_1[0x55] + 0x14) * 4);
      }
      *(undefined4 *)(iVar8 + 0x20) = 0;
      if (3 < param_1[0x52]) {
        if (param_1[0x66] == 0) {
          FUN_0c2ac5c8(param_1,1,*(int *)(param_1[0x56] + 0x14),
                       iVar8 + 0x2c + *(int *)(param_1[0x56] + 0x14) * 4);
        }
        *(undefined4 *)(iVar8 + 0x24) = 0;
      }
    }
  }
LAB_0c2b2560:
  *(undefined4 *)(iVar8 + 0xc) = 0;
  *(undefined4 *)(iVar8 + 0x10) = 0;
  *(undefined4 *)(iVar8 + 8) = 0;
  *(undefined4 *)(iVar8 + 0x14) = 0;
  *(int *)(iVar8 + 0x28) = param_1[0x45];
  return;
}


