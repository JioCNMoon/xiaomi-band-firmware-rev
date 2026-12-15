// FUN_0c1a3850 @ 0xc1a3850  (thumb)

void FUN_0c1a3850(int *param_1,undefined1 *param_2,char *param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  
  switch(*param_2) {
  case 9:
    if ((*param_3 == '\b') &&
       (iVar8 = *(int *)(param_3 + 8), iVar5 = FUN_0c1b0afc(), iVar5 <= iVar8)) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar9 = (uint)(byte)param_2[8];
    FUN_0c1a201c();
    if (*param_3 == '\x10') {
      FUN_0c1a196c(param_1,param_3 + 0x10,*(undefined4 *)(param_3 + 8));
    }
    iVar5 = *(int *)(param_3 + 0x10);
    iVar8 = *(int *)(param_3 + 0x14);
    if (iVar5 != iVar8) {
      for (; iVar5 != -1; iVar5 = iVar5 + 1 + iVar11) {
        puVar6 = (uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4);
        if ((iVar5 < 1) || (-1 < (int)((uint)*(byte *)((puVar6[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar7 = *puVar6;
        }
        else {
          uVar7 = puVar6[-1];
        }
        if ((uVar7 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar11 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) >> 7) - 0xffffff;
        if (iVar11 == -1) break;
      }
      do {
        if (iVar8 == -1) goto LAB_0c1a2520;
        puVar6 = (uint *)(*(int *)(*param_1 + 0x34) + iVar8 * 4);
        if ((iVar8 < 1) ||
           (puVar12 = puVar6 + -1,
           -1 < (int)((uint)*(byte *)((puVar6[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar12 = puVar6;
        }
        if ((*puVar12 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar5 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar8 * 4) >> 7) - 0xffffff;
        if (iVar5 == -1) {
          uVar3 = 0xffffffff;
          uVar4 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar8 = iVar8 + 1 + iVar5;
      } while( true );
    }
    goto LAB_0c1a23ca;
  case 10:
    iVar5 = FUN_0c1a2b7c(param_1,param_3);
    FUN_0c1a1be4(param_1,iVar5 << 7 | *(int *)(param_2 + 8) << 0x10 | 10);
    if (*param_3 != '\b') {
      return;
    }
    goto LAB_0c1a38e0;
  case 0xc:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar5 = FUN_0c1a139c(param_1,param_3);
    if (iVar5 == 0) {
      FUN_0c1a2b7c(param_1,param_3);
      uVar9 = 0;
    }
    else {
      uVar9 = 0x8000;
    }
    FUN_0c1a1be4(param_1,uVar9 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0x10);
    break;
  case 0xd:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar5 = FUN_0c1a139c(param_1,param_3);
    if (iVar5 == 0) {
      FUN_0c1a2b7c(param_1,param_3);
      uVar9 = 0;
    }
    else {
      uVar9 = 0x8000;
    }
    FUN_0c1a1be4(param_1,uVar9 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0xf);
    break;
  case 0xe:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar5 = FUN_0c1a139c(param_1,param_3);
    if (iVar5 == 0) {
      FUN_0c1a2b7c(param_1,param_3);
      uVar9 = 0;
    }
    else {
      uVar9 = 0x8000;
    }
    FUN_0c1a1be4(param_1,uVar9 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0x11);
    break;
  case 0xf:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar5 = FUN_0c1a139c(param_1,param_3);
    if (iVar5 == 0) {
      FUN_0c1a2b7c(param_1,param_3);
      uVar9 = 0;
    }
    else {
      uVar9 = 0x8000;
    }
    FUN_0c1a1be4(param_1,uVar9 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0x12);
  }
  if (*param_3 == '\b') {
LAB_0c1a38e0:
    iVar8 = *(int *)(param_3 + 8);
    iVar5 = FUN_0c1b0afc(param_1);
    if (iVar5 <= iVar8) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
  }
  return;
LAB_0c1a2520:
  uVar3 = 0xffffffff;
  uVar4 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*param_3 == '\x10') {
    uVar10 = 0xffffffff;
  }
  else {
    uVar10 = FUN_0c1a1be4(param_1,0x7fffff38);
  }
  param_1[5] = param_1[4];
  uVar3 = FUN_0c1a1be4(param_1,uVar9 << 7 | 6);
  param_1[5] = param_1[4];
  uVar4 = FUN_0c1a1be4(param_1,uVar9 << 7 | 7);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar10,param_1[4]);
LAB_0c1a24da:
  iVar5 = param_1[4];
  param_1[5] = iVar5;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_3 + 0x14),iVar5,uVar9,uVar3);
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_3 + 0x10),iVar5,uVar9,uVar4);
LAB_0c1a23ca:
  param_3[0x10] = -1;
  param_3[0x11] = -1;
  param_3[0x12] = -1;
  param_3[0x13] = -1;
  param_3[0x14] = -1;
  param_3[0x15] = -1;
  param_3[0x16] = -1;
  param_3[0x17] = -1;
  *(uint *)(param_3 + 8) = uVar9;
  *param_3 = '\b';
  return;
}


