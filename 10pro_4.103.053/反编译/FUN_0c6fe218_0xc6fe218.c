// FUN_0c6fe218 @ 0xc6fe218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6fe218(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  
  iVar1 = (**(code **)(param_1 + 0x40))(param_1,param_2,*(undefined4 *)(param_1 + 0x60));
  uVar14 = *(undefined4 *)(param_1 + 0x3c);
  iVar2 = func_0x0c596478(uVar14);
  if (0 < iVar2) {
    iVar10 = 0;
    do {
      iVar8 = func_0x0c597210(uVar14,iVar10);
      iVar4 = FUN_0c700190();
      if (iVar1 == iVar4) {
        iVar2 = *(int *)(param_1 + 0x34);
        if (iVar8 == 0) goto LAB_0c6fe2e0;
        if (*(int *)(iVar8 + 4) != iVar2) {
          func_0x0c5963f0(iVar8);
        }
        func_0x0c5973a8(iVar8,param_2);
        FUN_0c7001a0(iVar8,1);
        goto LAB_0c6fe27c;
      }
      iVar10 = iVar10 + 1;
    } while (iVar2 != iVar10);
  }
  iVar2 = *(int *)(param_1 + 0x34);
LAB_0c6fe2e0:
  pcVar11 = *(code **)(param_1 + 0x44);
  if (pcVar11 != (code *)0x0) {
    pcVar11 = (code *)(*pcVar11)(param_1,iVar2,param_2,*(undefined4 *)(param_1 + 0x60));
  }
  iVar2 = func_0x0c596168(pcVar11,0x2cdd530c);
  if (iVar2 != 0) {
    func_0x0c5973a8(pcVar11,param_2);
LAB_0c6fe27c:
    iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),param_2);
    if ((param_2 < *(int *)(param_1 + 0x68) + -1) && (iVar1 != 2)) {
      uVar3 = (**(code **)(param_1 + 0x40))(param_1,param_2 + 1,*(undefined4 *)(param_1 + 0x60));
      if ((uVar3 & 0x8000) == 0) {
        uVar14 = 0xc;
        uVar7 = 0;
      }
      else {
        uVar14 = 0xffffffe2;
        uVar7 = 0xffffffd6;
      }
      if ((uVar3 & 0x10000) == 0) {
        uVar14 = uVar7;
      }
    }
    else {
      uVar14 = 0;
    }
    FUN_0c700594(iVar2,uVar14);
    *(undefined4 *)(iVar2 + 0x40) = uVar14;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc784e4,0x2cc0608c,0x2cdd5294);
  iVar10 = 0x429;
  iVar8 = 0x2cdd5280;
  func_0x0c596c78(3,0x2cc78518,0x429,0x2cdd5280,0x2cbda4e4,0x2cd1a488);
  uVar15 = func_0x0c595d28();
  iVar2 = (int)((ulonglong)uVar15 >> 0x20);
  iVar1 = (int)uVar15;
  *(undefined2 *)(iVar2 + 0x2cbda4e4) = 0xa4e4;
  *(undefined2 *)(iVar10 * 2) = 0xa4e4;
  *(undefined **)(iVar2 + 8) = &UNK_0c6fe6d0;
                    /* WARNING (jumptable): Read-only address (ram,0x0c6fe6f6) is written */
                    /* WARNING: Read-only address (ram,0x0c6fe6f6) is written */
  _UNK_0c6fe6f6 = 0xe6d0;
  *(short *)(iVar1 + iVar10) = (short)uVar15;
  *(short *)(iVar8 + 0x28) = (short)uVar15;
  *(byte *)(iVar1 + 0x6c) = *(byte *)(iVar1 + 0x6c) | 2;
  if ((*(code **)(iVar1 + 0x50) == (code *)0x0) ||
     (iVar2 = (**(code **)(iVar1 + 0x50))(iVar1,*(undefined4 *)(iVar1 + 0x60)), iVar2 < 1))
  goto SUB_0c596820;
  uVar14 = *(undefined4 *)(iVar1 + 0x38);
  *(int *)(iVar1 + 0x68) = iVar2;
LAB_0c6fe384:
  iVar10 = func_0x0c596478(uVar14);
  if (iVar10 != iVar2) {
    while (iVar10 = func_0x0c596478(uVar14), iVar10 <= iVar2) {
      if (iVar2 <= iVar10) goto LAB_0c6fe384;
      uVar7 = func_0x0c595bb0(uVar14);
      func_0x0c597400();
      func_0x0c5964b8(uVar7,0x20);
      func_0x0c5964b8(uVar7,0x40);
      func_0x0c596078(uVar7,2);
      func_0x0c596f60(uVar7,0);
      func_0x0c597288(uVar7,0);
      func_0x0c595e50(uVar7,&UNK_0c6fee8d,0,iVar1);
      iVar10 = func_0x0c596478(uVar14);
      if (iVar10 == iVar2) goto LAB_0c6fe3ea;
    }
    iVar10 = func_0x0c597210(uVar14,0xffffffff);
    if (iVar10 != 0) {
      func_0x0c597748();
    }
    goto LAB_0c6fe384;
  }
LAB_0c6fe3ea:
  iVar10 = 0;
  do {
    while( true ) {
      iVar8 = iVar10;
      iVar10 = (**(code **)(iVar1 + 0x40))(iVar1,iVar8,*(undefined4 *)(iVar1 + 0x60));
      uVar7 = func_0x0c597210(uVar14,iVar8);
      func_0x0c5974a0(uVar7,0);
      if (iVar10 != 2) break;
      func_0x0c596248(uVar7,0x140,0x49);
      iVar10 = iVar8 + 1;
      if (iVar2 == iVar8 + 1) goto LAB_0c6fe45a;
    }
    if (iVar10 == 3) {
      func_0x0c596248(uVar7,0x140,0x5a);
    }
    else if (iVar10 == 1) {
      func_0x0c596248(uVar7,0x140,0x42);
    }
    else {
      func_0x0c596248(uVar7,0x140);
    }
    iVar10 = iVar8 + 1;
  } while (iVar2 != iVar8 + 1);
LAB_0c6fe45a:
  iVar8 = iVar8 + 1;
  uVar14 = *(undefined4 *)(iVar1 + 0x34);
  iVar2 = func_0x0c596478(uVar14);
  if (iVar8 < iVar2) {
    do {
      uVar7 = func_0x0c597210(uVar14,0xffffffff);
      iVar2 = iVar2 + -1;
      func_0x0c5963f0(uVar7,*(undefined4 *)(iVar1 + 0x3c));
    } while (iVar2 != iVar8);
  }
  iVar2 = func_0x0c596478(uVar14);
  if (0 < iVar2) {
    iVar10 = 0;
    do {
      while( true ) {
        iVar4 = (**(code **)(iVar1 + 0x40))(iVar1,iVar10,*(undefined4 *)(iVar1 + 0x60));
        uVar7 = func_0x0c597210(uVar14,iVar10);
        iVar5 = FUN_0c700190();
        iVar12 = iVar10 + 1;
        if (iVar4 != iVar5) break;
        uVar7 = func_0x0c597210(*(undefined4 *)(iVar1 + 0x34),iVar10);
        if ((iVar10 < *(int *)(iVar1 + 0x68) + -1) && (iVar4 != 2)) {
          uVar3 = (**(code **)(iVar1 + 0x40))(iVar1,iVar12,*(undefined4 *)(iVar1 + 0x60));
          if ((uVar3 & 0x8000) == 0) {
            uVar9 = 0xc;
            uVar13 = 0;
          }
          else {
            uVar9 = 0xffffffe2;
            uVar13 = 0xffffffd6;
          }
          if ((uVar3 & 0x10000) != 0) {
            uVar13 = uVar9;
          }
        }
        else {
          uVar13 = 0;
        }
        FUN_0c700594(uVar7,uVar13);
        FUN_0c7005a4(uVar7,uVar13);
        iVar10 = iVar12;
        if (iVar2 == iVar12) goto LAB_0c6fe51c;
      }
      func_0x0c5963f0(uVar7,*(undefined4 *)(iVar1 + 0x3c));
      FUN_0c6fe218(iVar1,iVar10);
      iVar10 = iVar12;
    } while (iVar2 != iVar12);
  }
LAB_0c6fe51c:
  uVar14 = *(undefined4 *)(iVar1 + 0x34);
  for (uVar3 = 0; uVar6 = func_0x0c596478(uVar14), uVar3 < uVar6; uVar3 = uVar3 + 1) {
    uVar7 = func_0x0c597210(uVar14,uVar3);
    FUN_0c7001a0(uVar7,1);
  }
  if (iVar8 < 4) {
LAB_0c6fe542:
    uVar14 = 0;
  }
  else {
    iVar2 = func_0x0c597210(*(undefined4 *)(iVar1 + 0x34),1);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(iVar1 + 0x40))(iVar1,1,*(undefined4 *)(iVar1 + 0x60));
    }
    else {
      iVar2 = FUN_0c700190();
    }
    if (-1 < iVar2 << 0x10) goto LAB_0c6fe542;
    uVar14 = 0x22;
  }
  *(undefined4 *)(iVar1 + 0x84) = uVar14;
  *(undefined4 *)(iVar1 + 0x88) = uVar14;
SUB_0c596820:
  *(byte *)(iVar1 + 0x6c) = *(byte *)(iVar1 + 0x6c) & 0xfd;
  (*(code *)0x1c02b969)(iVar1);
  return;
}


