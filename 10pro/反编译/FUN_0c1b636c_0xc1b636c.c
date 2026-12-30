// FUN_0c1b636c @ 0xc1b636c  (thumb)

undefined8 FUN_0c1b636c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *extraout_r1;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined *puVar13;
  
  iVar4 = param_1[1];
  if (param_1[5] != 0) {
    return 0x600000000;
  }
  iVar8 = param_1[2];
  if (iVar8 != 0) {
    if ((iVar8 < param_1[3]) &&
       (iVar4 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))
                          (*(int *)(*param_1 + 0x10) + 0x10,iVar4,
                           ((iVar8 << (param_1[4] & 0xffU)) - param_1[4]) + 0x11), iVar4 == 0)) {
      iVar4 = param_1[1];
    }
    uVar5 = param_1[4];
    if (uVar5 == 0) {
      *(undefined1 *)(param_1[2] + iVar4 + 0x10) = 0;
      uVar5 = param_1[4];
    }
    *(byte *)(iVar4 + 7) = *(byte *)(iVar4 + 7) & 0x7f | (byte)((uVar5 & 1) << 7);
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0x80000000 | param_1[2] & 0x7fffffffU;
    param_1[1] = 0;
    return CONCAT44(0xfffffff9,iVar4);
  }
  (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10);
  param_1[1] = 0;
  if (0x31 < *(uint *)(*(int *)(*param_1 + 0x10) + 0x2c)) {
    piVar2 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + 0xc4);
    *piVar2 = *piVar2 + 1;
    return CONCAT44(0xfffffff9,piVar2);
  }
  uVar12 = FUN_0c124180(0x2cb3a3ec,0xca6,0);
  iVar4 = (int)uVar12;
  puVar13 = &UNK_0c1b67b8;
  piVar2 = *(int **)(*(int *)(iVar4 + 0x38) + (int)((ulonglong)uVar12 >> 0x20) * 4);
  uVar12 = CONCAT44(piVar2,iVar4);
  iVar6 = *piVar2;
  *piVar2 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    iVar6 = piVar2[3];
    iVar9 = *(int *)(iVar4 + 0x38);
    if ((*(byte *)((int)piVar2 + 0xb) & 0xc0) == 0xc0) goto LAB_0c1b64a0;
    iVar10 = *(int *)(iVar4 + 0x34);
    piVar7 = (int *)(*(int *)(iVar4 + 0x24) - 1U & piVar2[2] & 0x3fffffffU);
    iVar6 = *(int *)(iVar10 + (int)piVar7 * 4);
    piVar3 = *(int **)(iVar9 + iVar6 * 4);
    iVar11 = iVar6 << 2;
    if (piVar2 == piVar3) {
LAB_0c1b646c:
      *(int *)(iVar10 + (int)piVar7 * 4) = piVar2[3];
      iVar9 = *(int *)(iVar4 + 0x38);
    }
    else {
      do {
        piVar1 = piVar3;
        if (iVar6 == 0) {
          FUN_0c124180(0x2cb3a3ec,0xbe2,0,piVar7,&UNK_0c1b67b8,param_1,0);
          piVar2 = extraout_r1;
          goto LAB_0c1b646c;
        }
        iVar6 = piVar1[3];
        piVar7 = *(int **)(iVar9 + iVar6 * 4);
        iVar11 = iVar6 << 2;
        piVar3 = piVar7;
      } while (piVar2 != piVar7);
      piVar1[3] = piVar2[3];
      iVar9 = *(int *)(iVar4 + 0x38);
    }
    while( true ) {
      *(uint *)(iVar9 + iVar11) = *(int *)(iVar4 + 0x3c) << 1 | 1;
      *(int *)(iVar4 + 0x3c) = iVar6;
      uVar12 = (**(code **)(iVar4 + 4))(iVar4 + 0x10);
      iVar11 = *(int *)(iVar4 + 0x28) + -1;
      *(int *)(iVar4 + 0x28) = iVar11;
      if (-1 < iVar11) break;
      iVar6 = 0;
      FUN_0c124180(0x2cb3a3ec,0xbf6,0,iVar11,puVar13,param_1,iVar8);
LAB_0c1b64a0:
      iVar11 = iVar6 << 2;
    }
  }
  return uVar12;
}


