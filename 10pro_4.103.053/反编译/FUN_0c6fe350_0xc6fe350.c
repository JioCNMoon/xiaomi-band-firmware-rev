// FUN_0c6fe350 @ 0xc6fe350  (thumb)

void FUN_0c6fe350(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 2;
  if ((*(code **)(param_1 + 0x50) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 0x50))(param_1,*(undefined4 *)(param_1 + 0x60)), iVar1 < 1))
  goto LAB_0c6fe548;
  uVar12 = *(undefined4 *)(param_1 + 0x38);
  *(int *)(param_1 + 0x68) = iVar1;
LAB_0c6fe384:
  iVar2 = func_0x0c596478(uVar12);
  if (iVar2 != iVar1) {
    while (iVar2 = func_0x0c596478(uVar12), iVar2 <= iVar1) {
      if (iVar1 <= iVar2) goto LAB_0c6fe384;
      uVar3 = func_0x0c595bb0(uVar12);
      func_0x0c597400();
      func_0x0c5964b8(uVar3,0x20);
      func_0x0c5964b8(uVar3,0x40);
      func_0x0c596078(uVar3,2);
      func_0x0c596f60(uVar3,0);
      func_0x0c597288(uVar3,0);
      func_0x0c595e50(uVar3,&UNK_0c6fee8d,0,param_1);
      iVar2 = func_0x0c596478(uVar12);
      if (iVar2 == iVar1) goto LAB_0c6fe3ea;
    }
    iVar2 = func_0x0c597210(uVar12,0xffffffff);
    if (iVar2 != 0) {
      func_0x0c597748();
    }
    goto LAB_0c6fe384;
  }
LAB_0c6fe3ea:
  iVar2 = 0;
  do {
    while( true ) {
      iVar10 = iVar2;
      iVar2 = (**(code **)(param_1 + 0x40))(param_1,iVar10,*(undefined4 *)(param_1 + 0x60));
      uVar3 = func_0x0c597210(uVar12,iVar10);
      func_0x0c5974a0(uVar3,0);
      if (iVar2 != 2) break;
      func_0x0c596248(uVar3,0x140,0x49);
      iVar2 = iVar10 + 1;
      if (iVar1 == iVar10 + 1) goto LAB_0c6fe45a;
    }
    if (iVar2 == 3) {
      func_0x0c596248(uVar3,0x140,0x5a);
    }
    else if (iVar2 == 1) {
      func_0x0c596248(uVar3,0x140,0x42);
    }
    else {
      func_0x0c596248(uVar3,0x140);
    }
    iVar2 = iVar10 + 1;
  } while (iVar1 != iVar10 + 1);
LAB_0c6fe45a:
  iVar10 = iVar10 + 1;
  uVar12 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = func_0x0c596478(uVar12);
  if (iVar10 < iVar1) {
    do {
      uVar3 = func_0x0c597210(uVar12,0xffffffff);
      iVar1 = iVar1 + -1;
      func_0x0c5963f0(uVar3,*(undefined4 *)(param_1 + 0x3c));
    } while (iVar1 != iVar10);
  }
  iVar1 = func_0x0c596478(uVar12);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      while( true ) {
        iVar4 = (**(code **)(param_1 + 0x40))(param_1,iVar2,*(undefined4 *)(param_1 + 0x60));
        uVar3 = func_0x0c597210(uVar12,iVar2);
        iVar5 = FUN_0c700190();
        iVar8 = iVar2 + 1;
        if (iVar4 != iVar5) break;
        uVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),iVar2);
        if ((iVar2 < *(int *)(param_1 + 0x68) + -1) && (iVar4 != 2)) {
          uVar9 = (**(code **)(param_1 + 0x40))(param_1,iVar8,*(undefined4 *)(param_1 + 0x60));
          if ((uVar9 & 0x8000) == 0) {
            uVar7 = 0xc;
            uVar11 = 0;
          }
          else {
            uVar7 = 0xffffffe2;
            uVar11 = 0xffffffd6;
          }
          if ((uVar9 & 0x10000) != 0) {
            uVar11 = uVar7;
          }
        }
        else {
          uVar11 = 0;
        }
        FUN_0c700594(uVar3,uVar11);
        FUN_0c7005a4(uVar3,uVar11);
        iVar2 = iVar8;
        if (iVar1 == iVar8) goto LAB_0c6fe51c;
      }
      func_0x0c5963f0(uVar3,*(undefined4 *)(param_1 + 0x3c));
      FUN_0c6fe218(param_1,iVar2);
      iVar2 = iVar8;
    } while (iVar1 != iVar8);
  }
LAB_0c6fe51c:
  uVar12 = *(undefined4 *)(param_1 + 0x34);
  for (uVar9 = 0; uVar6 = func_0x0c596478(uVar12), uVar9 < uVar6; uVar9 = uVar9 + 1) {
    uVar3 = func_0x0c597210(uVar12,uVar9);
    FUN_0c7001a0(uVar3,1);
  }
  if (iVar10 < 4) {
LAB_0c6fe542:
    uVar12 = 0;
  }
  else {
    iVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),1);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1 + 0x40))(param_1,1,*(undefined4 *)(param_1 + 0x60));
    }
    else {
      iVar1 = FUN_0c700190();
    }
    if (-1 < iVar1 << 0x10) goto LAB_0c6fe542;
    uVar12 = 0x22;
  }
  *(undefined4 *)(param_1 + 0x84) = uVar12;
  *(undefined4 *)(param_1 + 0x88) = uVar12;
LAB_0c6fe548:
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfd;
  (*(code *)0x1c02b969)(param_1);
  return;
}


