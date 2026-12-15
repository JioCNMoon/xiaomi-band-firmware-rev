// FUN_0c2217d4 @ 0xc2217d4  (thumb)

int * FUN_0c2217d4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  uint extraout_r1_00;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  byte *pbStack_2c;
  int iStack_28;
  byte *pbStack_24;
  
  uVar11 = CONCAT44(param_2,param_3);
  while( true ) {
    piVar5 = (int *)uVar11;
    if (0x11 < param_4 + 0xb) {
      return piVar5;
    }
    if (param_4 < 8) {
      switch(param_4) {
      case 0:
      case 6:
        return piVar5;
      case 1:
      case 2:
        return piVar5;
      default:
        return (int *)0x0;
      }
    }
    if (param_4 == 0xfffffff9) break;
    if (param_4 != 0xffffffff) {
      if (param_4 == 0xfffffff8) {
        iVar8 = *piVar5;
        *piVar5 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        }
        piVar5 = (int *)FUN_0c226198(param_1,4,0x2cbe2048);
        return piVar5;
      }
      iVar8 = *piVar5;
      *piVar5 = iVar8 + -1;
      if (0 < iVar8 + -1) {
        return (int *)0x0;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),piVar5,param_4);
      return (int *)0x0;
    }
    uVar11 = FUN_0c2215b0(param_1,1,piVar5,0xffffffff,1);
    param_4 = (uint)((ulonglong)uVar11 >> 0x20);
    if (param_4 == 6) {
      return (int *)0x0;
    }
  }
  uVar11 = FUN_0c230ba0(param_1,&iStack_28,piVar5,0xfffffff9,0);
  uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
  pbVar4 = (byte *)uVar11;
  iVar8 = *piVar5;
  *piVar5 = iVar8 + -1;
  if (iVar8 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar5,0xfffffff9);
    uVar7 = extraout_r1;
  }
  pbVar9 = pbVar4;
  pbStack_2c = pbVar4;
  if (pbVar4 == (byte *)0x0) {
    return (int *)0x0;
  }
  do {
    bVar1 = *pbVar9;
    pbVar10 = pbVar9;
    while (uVar6 = (uint)bVar1, uVar6 < 0x80) {
      if ((4 < uVar6 - 9) && (uVar6 != 0x20)) goto LAB_0c2218e6;
      pbVar9 = pbVar10 + 1;
      pbVar10 = pbVar10 + 1;
      bVar1 = *pbVar9;
    }
    FUN_0c277048(pbVar10,6,&pbStack_24);
    uVar11 = FUN_0c27263c();
    uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
    pbVar9 = pbStack_24;
  } while ((int)uVar11 != 0);
LAB_0c2218e6:
  pbStack_2c = pbVar10;
  if ((int)pbVar10 - (int)pbVar4 == iStack_28) {
    uVar3 = (ulonglong)uVar7 << 0x20;
  }
  else {
    uVar12 = FUN_0c22c5d4(param_1,pbVar10,&pbStack_2c,0,4);
    uVar6 = (uint)(uVar12 >> 0x20);
    piVar5 = (int *)uVar12;
    uVar7 = uVar6;
    pbVar9 = pbStack_2c;
    uVar3 = uVar12;
    if (uVar6 != 6) {
      do {
        bVar1 = *pbVar9;
        pbVar10 = pbVar9;
        while (uVar2 = (uint)bVar1, uVar2 < 0x80) {
          if ((4 < uVar2 - 9) && (uVar2 != 0x20)) goto LAB_0c22198c;
          pbVar9 = pbVar10 + 1;
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar9;
        }
        FUN_0c277048(pbVar10,6,&pbStack_24);
        uVar11 = FUN_0c27263c();
        uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
        pbVar9 = pbStack_24;
      } while ((int)uVar11 != 0);
LAB_0c22198c:
      uVar3 = CONCAT44(uVar7,piVar5);
      pbStack_2c = pbVar10;
      if (iStack_28 != (int)pbVar10 - (int)pbVar4) {
        if ((0xfffffff4ffffffff < uVar12) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar5,uVar6);
          uVar7 = extraout_r1_00;
        }
        uVar3 = (ulonglong)uVar7 << 0x20;
      }
    }
  }
  iVar8 = *(int *)(pbVar4 + -0x10);
  *(int *)(pbVar4 + -0x10) = iVar8 + -1;
  if (iVar8 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar3 >> 0x20),pbVar4 + -0x10,0xfffffff9);
    return (int *)uVar3;
  }
  return (int *)uVar3;
}


