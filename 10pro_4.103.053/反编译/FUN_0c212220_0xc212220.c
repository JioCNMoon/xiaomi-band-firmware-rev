// FUN_0c212220 @ 0xc212220  (thumb)

undefined8 FUN_0c212220(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *extraout_r1;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar5 = param_1[1];
  if (param_1[5] != 0) {
    return 0x600000000;
  }
  iVar10 = param_1[2];
  if (iVar10 != 0) {
    if ((iVar10 < param_1[3]) &&
       (iVar5 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))
                          (*(int *)(*param_1 + 0x10) + 0x10,iVar5,
                           ((iVar10 << (param_1[4] & 0xffU)) - param_1[4]) + 0x11), iVar5 == 0)) {
      iVar5 = param_1[1];
    }
    uVar6 = param_1[4];
    if (uVar6 == 0) {
      *(undefined1 *)(param_1[2] + iVar5 + 0x10) = 0;
      uVar6 = param_1[4];
    }
    *(byte *)(iVar5 + 7) = *(byte *)(iVar5 + 7) & 0x7f | (byte)((uVar6 & 1) << 7);
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0x80000000 | param_1[2] & 0x7fffffffU;
    param_1[1] = 0;
    return CONCAT44(0xfffffff9,iVar5);
  }
  (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10);
  param_1[1] = 0;
  iVar5 = *(int *)(*param_1 + 0x10);
  if (0x31 < *(uint *)(iVar5 + 0x2c)) {
    piVar2 = *(int **)(*(int *)(iVar5 + 0x38) + 0xc4);
    *piVar2 = *piVar2 + 1;
    return CONCAT44(0xfffffff9,piVar2);
  }
  uVar14 = FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
  iVar3 = (int)uVar14;
  iVar9 = unaff_r6 >> 0x1d;
  piVar2 = *(int **)(*(int *)(iVar3 + 0x38) + (int)((ulonglong)uVar14 >> 0x20) * 4);
  uVar14 = CONCAT44(piVar2,iVar3);
  iVar7 = *piVar2;
  *piVar2 = iVar7 + -1;
  if (iVar7 + -1 < 1) {
    iVar7 = piVar2[3];
    iVar11 = *(int *)(iVar3 + 0x38);
    if ((*(byte *)((int)piVar2 + 0xb) & 0xc0) == 0xc0) goto LAB_0c212354;
    iVar12 = *(int *)(iVar3 + 0x34);
    piVar8 = (int *)(*(int *)(iVar3 + 0x24) - 1U & piVar2[2] & 0x3fffffffU);
    iVar7 = *(int *)(iVar12 + (int)piVar8 * 4);
    piVar4 = *(int **)(iVar11 + iVar7 * 4);
    iVar13 = iVar7 << 2;
    if (piVar2 == piVar4) {
LAB_0c212320:
      *(int *)(iVar12 + (int)piVar8 * 4) = piVar2[3];
      iVar11 = *(int *)(iVar3 + 0x38);
    }
    else {
      do {
        piVar1 = piVar4;
        if (iVar7 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1,0,piVar8,iVar5,iVar9,0);
          piVar2 = extraout_r1;
          goto LAB_0c212320;
        }
        iVar7 = piVar1[3];
        piVar8 = *(int **)(iVar11 + iVar7 * 4);
        iVar13 = iVar7 << 2;
        piVar4 = piVar8;
      } while (piVar2 != piVar8);
      piVar1[3] = piVar2[3];
      iVar11 = *(int *)(iVar3 + 0x38);
    }
    while( true ) {
      *(uint *)(iVar11 + iVar13) = *(int *)(iVar3 + 0x3c) << 1 | 1;
      *(int *)(iVar3 + 0x3c) = iVar7;
      uVar14 = (**(code **)(iVar3 + 4))(iVar3 + 0x10);
      iVar13 = *(int *)(iVar3 + 0x28) + -1;
      *(int *)(iVar3 + 0x28) = iVar13;
      if (-1 < iVar13) break;
      iVar7 = 0;
      FUN_0ca3dfe4(0x2cbe1774,0xbd5,0,iVar13,iVar5,iVar9,iVar10);
LAB_0c212354:
      iVar13 = iVar7 << 2;
    }
  }
  return uVar14;
}


