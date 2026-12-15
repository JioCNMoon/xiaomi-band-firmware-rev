// FUN_0c96f638 @ 0xc96f638  (thumb)

void FUN_0c96f638(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iVar9;
  
  if (999 < param_1) {
    if (param_1 == 0) {
      return;
    }
    FUN_0ca69a2c(1,0,&stack0xffffffe0);
    return;
  }
  if (iRam2012e0c8 != 0) {
    FUN_0ca61c8c(&uStack_30);
    uVar2 = (ulonglong)uStack_30;
    uVar5 = (uint)(uVar2 * 1000000000);
    lVar3 = (ulonglong)param_1 * 1000;
    uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
    iVar1 = iStack_2c * 1000000000;
    bVar8 = CARRY4(uVar5,uStack_28);
    iVar6 = uVar5 + uStack_28;
    iVar9 = (int)uStack_28 >> 0x1f;
    do {
      FUN_0ca61c8c(&uStack_30);
      uVar5 = (uint)((ulonglong)uStack_30 * 1000000000);
      lVar4 = (lVar3 + CONCAT44(iVar1 + (int)(uVar2 * 1000000000 >> 0x20) + iVar9 + (uint)bVar8,
                                iVar6)) -
              CONCAT44(iStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                       ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar5,uStack_28),uVar5 + uStack_28);
      uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
    } while (uVar5 < uVar7 || uVar7 - uVar5 < (uint)((uint)lVar4 <= (uint)lVar3));
    return;
  }
  if (1000 < param_1) {
    do {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0xbac);
      param_1 = param_1 - 1000;
    } while (1000 < param_1);
  }
  if (param_1 < 0x65) {
    if (param_1 < 0xb) {
      if (param_1 == 0) {
        return;
      }
      goto LAB_0c9fdb42;
    }
  }
  else {
    do {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
      } while (iVar9 < 299);
      param_1 = param_1 - 100;
    } while (100 < param_1);
    if (param_1 < 0xb) goto LAB_0c9fdb42;
  }
  do {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x1e);
    param_1 = param_1 - 10;
  } while (10 < param_1);
LAB_0c9fdb42:
  do {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    param_1 = param_1 - 1;
  } while (param_1 != 0);
  return;
}


