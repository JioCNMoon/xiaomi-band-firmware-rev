// FUN_0c6ff270 @ 0xc6ff270  (thumb)

void FUN_0c6ff270(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  bVar1 = *(byte *)(param_1 + 0x6c);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    return;
  }
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    *(byte *)(param_1 + 0x6c) = bVar1 | 0x40;
    return;
  }
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 2;
  if ((*(code **)(param_1 + 0x50) == (code *)0x0) ||
     (iVar2 = (**(code **)(param_1 + 0x50))(param_1,*(undefined4 *)(param_1 + 0x60)), iVar2 < 1))
  goto LAB_0c6fe548;
  uVar13 = *(undefined4 *)(param_1 + 0x38);
  *(int *)(param_1 + 0x68) = iVar2;
LAB_0c6fe384:
  iVar3 = func_0x0c596478(uVar13);
  if (iVar3 != iVar2) {
    while (iVar3 = func_0x0c596478(uVar13), iVar3 <= iVar2) {
      if (iVar2 <= iVar3) goto LAB_0c6fe384;
      uVar4 = func_0x0c595bb0(uVar13);
      func_0x0c597400();
      func_0x0c5964b8(uVar4,0x20);
      func_0x0c5964b8(uVar4,0x40);
      func_0x0c596078(uVar4,2);
      func_0x0c596f60(uVar4,0);
      func_0x0c597288(uVar4,0);
      func_0x0c595e50(uVar4,0xc6fee8d,0,param_1);
      iVar3 = func_0x0c596478(uVar13);
      if (iVar3 == iVar2) goto LAB_0c6fe3ea;
    }
    iVar3 = func_0x0c597210(uVar13,0xffffffff);
    if (iVar3 != 0) {
      func_0x0c597748();
    }
    goto LAB_0c6fe384;
  }
LAB_0c6fe3ea:
  iVar3 = 0;
  do {
    while( true ) {
      iVar11 = iVar3;
      iVar3 = (**(code **)(param_1 + 0x40))(param_1,iVar11,*(undefined4 *)(param_1 + 0x60));
      uVar4 = func_0x0c597210(uVar13,iVar11);
      func_0x0c5974a0(uVar4,0);
      if (iVar3 != 2) break;
      func_0x0c596248(uVar4,0x140,0x49);
      iVar3 = iVar11 + 1;
      if (iVar2 == iVar11 + 1) goto LAB_0c6fe45a;
    }
    if (iVar3 == 3) {
      func_0x0c596248(uVar4,0x140,0x5a);
    }
    else if (iVar3 == 1) {
      func_0x0c596248(uVar4,0x140,0x42);
    }
    else {
      func_0x0c596248(uVar4,0x140);
    }
    iVar3 = iVar11 + 1;
  } while (iVar2 != iVar11 + 1);
LAB_0c6fe45a:
  iVar11 = iVar11 + 1;
  uVar13 = *(undefined4 *)(param_1 + 0x34);
  iVar2 = func_0x0c596478(uVar13);
  if (iVar11 < iVar2) {
    do {
      uVar4 = func_0x0c597210(uVar13,0xffffffff);
      iVar2 = iVar2 + -1;
      func_0x0c5963f0(uVar4,*(undefined4 *)(param_1 + 0x3c));
    } while (iVar2 != iVar11);
  }
  iVar2 = func_0x0c596478(uVar13);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar5 = (**(code **)(param_1 + 0x40))(param_1,iVar3,*(undefined4 *)(param_1 + 0x60));
        uVar4 = func_0x0c597210(uVar13,iVar3);
        iVar6 = FUN_0c700190();
        iVar9 = iVar3 + 1;
        if (iVar5 != iVar6) break;
        uVar4 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),iVar3);
        if ((iVar3 < *(int *)(param_1 + 0x68) + -1) && (iVar5 != 2)) {
          uVar10 = (**(code **)(param_1 + 0x40))(param_1,iVar9,*(undefined4 *)(param_1 + 0x60));
          if ((uVar10 & 0x8000) == 0) {
            uVar8 = 0xc;
            uVar12 = 0;
          }
          else {
            uVar8 = 0xffffffe2;
            uVar12 = 0xffffffd6;
          }
          if ((uVar10 & 0x10000) != 0) {
            uVar12 = uVar8;
          }
        }
        else {
          uVar12 = 0;
        }
        FUN_0c700594(uVar4,uVar12);
        FUN_0c7005a4(uVar4,uVar12);
        iVar3 = iVar9;
        if (iVar2 == iVar9) goto LAB_0c6fe51c;
      }
      func_0x0c5963f0(uVar4,*(undefined4 *)(param_1 + 0x3c));
      FUN_0c6fe218(param_1,iVar3);
      iVar3 = iVar9;
    } while (iVar2 != iVar9);
  }
LAB_0c6fe51c:
  uVar13 = *(undefined4 *)(param_1 + 0x34);
  for (uVar10 = 0; uVar7 = func_0x0c596478(uVar13), uVar10 < uVar7; uVar10 = uVar10 + 1) {
    uVar4 = func_0x0c597210(uVar13,uVar10);
    FUN_0c7001a0(uVar4,1);
  }
  if (iVar11 < 4) {
LAB_0c6fe542:
    uVar13 = 0;
  }
  else {
    iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),1);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x40))(param_1,1,*(undefined4 *)(param_1 + 0x60));
    }
    else {
      iVar2 = FUN_0c700190();
    }
    if (-1 < iVar2 << 0x10) goto LAB_0c6fe542;
    uVar13 = 0x22;
  }
  *(undefined4 *)(param_1 + 0x84) = uVar13;
  *(undefined4 *)(param_1 + 0x88) = uVar13;
LAB_0c6fe548:
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfd;
  (*(code *)0x1c02b969)(param_1);
  return;
}


