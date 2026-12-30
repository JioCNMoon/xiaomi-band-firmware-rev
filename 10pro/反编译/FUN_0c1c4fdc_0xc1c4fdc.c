// FUN_0c1c4fdc @ 0xc1c4fdc  (thumb)

ulonglong FUN_0c1c4fdc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  uint extraout_r1;
  uint uVar6;
  uint extraout_r1_00;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  byte *pbStack_2c;
  int iStack_28;
  byte *pbStack_24;
  
  uVar13 = CONCAT44(param_2,param_1);
  uVar15 = CONCAT44(param_4,param_3);
  while( true ) {
    iVar7 = (int)(uVar15 >> 0x20);
    piVar12 = (int *)uVar15;
    iVar9 = (int)(uVar13 >> 0x20);
    piVar3 = (int *)uVar13;
    if (0x11 < iVar7 + 0xbU) {
      return uVar15;
    }
    if (uVar15 < 0x800000000) {
      switch(iVar7) {
      case 0:
      case 6:
        iVar7 = *piVar3;
        iVar9 = *(int *)(iVar7 + 0x1e8);
        piVar3[6] = *(int *)(iVar7 + 0x1a4);
        piVar3[7] = *(int *)(iVar7 + 0x1a8);
        piVar3[5] = *(int *)(iVar9 + 0x14);
        piVar3[4] = *(int *)(iVar9 + 0x1c);
        return 0;
      case 1:
      case 2:
        piVar3[4] = (int)&UNK_0c1c5038;
        piVar3[5] = (int)&UNK_0c1c5038;
        piVar3[6] = (int)&UNK_0c1c5038;
        return uVar13;
      case 3:
      case 4:
      case 5:
        goto FUN_0c285090;
      default:
        return 0;
      }
    }
    if (iVar7 == -7) break;
    if (iVar7 != -1) {
      if (iVar7 == -8) {
        iVar7 = *piVar12;
        *piVar12 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar12,0xfffffff8);
        }
        uVar13 = ActResBP(param_1,0x2cb3acac);
        return uVar13;
      }
      iVar8 = *piVar12;
      *piVar12 = iVar8 + -1;
      if (0 < iVar8 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar12,iVar7);
      return 0;
    }
    uVar13 = FUN_0c1c4db8(param_1,1,piVar12,0xffffffff,1);
    uVar15 = uVar13;
    if ((int)(uVar13 >> 0x20) == 6) {
      return 0;
    }
  }
  uVar14 = FUN_0c1d460c(param_1,&iStack_28,piVar12,0xfffffff9,0);
  uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
  pbVar4 = (byte *)uVar14;
  iVar9 = *piVar12;
  *piVar12 = iVar9 + -1;
  if (iVar9 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar12,0xfffffff9);
    uVar6 = extraout_r1;
  }
  pbVar10 = pbVar4;
  pbStack_2c = pbVar4;
  if (pbVar4 == (byte *)0x0) {
    return 0;
  }
  do {
    bVar1 = *pbVar10;
    pbVar11 = pbVar10;
    while (uVar5 = (uint)bVar1, uVar5 < 0x80) {
      if ((4 < uVar5 - 9) && (uVar5 != 0x20)) goto LAB_0c1c50f8;
      pbVar10 = pbVar11 + 1;
      pbVar11 = pbVar11 + 1;
      bVar1 = *pbVar10;
    }
    FUN_0c21a42c(pbVar11,6,&pbStack_24);
    uVar14 = FUN_0c2159d4();
    uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
    pbVar10 = pbStack_24;
  } while ((int)uVar14 != 0);
LAB_0c1c50f8:
  pbStack_2c = pbVar11;
  if ((int)pbVar11 - (int)pbVar4 == iStack_28) {
    uVar13 = (ulonglong)uVar6 << 0x20;
  }
  else {
    uVar15 = FUN_0c1cffa0(param_1,pbVar11,&pbStack_2c,0,4);
    uVar5 = (uint)(uVar15 >> 0x20);
    piVar3 = (int *)uVar15;
    uVar6 = uVar5;
    pbVar10 = pbStack_2c;
    uVar13 = uVar15;
    if (uVar5 != 6) {
      do {
        bVar1 = *pbVar10;
        pbVar11 = pbVar10;
        while (uVar2 = (uint)bVar1, uVar2 < 0x80) {
          if ((4 < uVar2 - 9) && (uVar2 != 0x20)) goto LAB_0c1c519e;
          pbVar10 = pbVar11 + 1;
          pbVar11 = pbVar11 + 1;
          bVar1 = *pbVar10;
        }
        FUN_0c21a42c(pbVar11,6,&pbStack_24);
        uVar14 = FUN_0c2159d4();
        uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
        pbVar10 = pbStack_24;
      } while ((int)uVar14 != 0);
LAB_0c1c519e:
      uVar13 = CONCAT44(uVar6,piVar3);
      pbStack_2c = pbVar11;
      if (iStack_28 != (int)pbVar11 - (int)pbVar4) {
        if ((0xfffffff4ffffffff < uVar15) && (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar3,uVar5);
          uVar6 = extraout_r1_00;
        }
        uVar13 = (ulonglong)uVar6 << 0x20;
      }
    }
  }
  iVar9 = *(int *)(pbVar4 + -0x10);
  *(int *)(pbVar4 + -0x10) = iVar9 + -1;
  if (iVar9 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar13 >> 0x20),pbVar4 + -0x10,0xfffffff9);
    return uVar13 & 0xffffffff;
  }
  return uVar13 & 0xffffffff;
FUN_0c285090:
  if (uVar15 < 0x700000000) {
    return 0;
  }
  return CONCAT44(iVar9,(uint)*(ushort *)(piVar3[6] + iVar9 * 2));
}


