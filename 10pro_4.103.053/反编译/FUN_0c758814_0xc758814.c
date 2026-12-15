// FUN_0c758814 @ 0xc758814  (thumb)

void FUN_0c758814(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_0c1ff7bc();
  if (iRam2010d5b8 != 0) {
    func_0x0c596b38(iRam2010d5b8);
    iRam2010d5b8 = 0;
  }
  iRam2010d5b8 = func_0x0c596660(iVar2 * 0x1c);
  func_0x0c595e00(iRam2010d5b8,0,iVar2);
  if (iVar2 != 0) {
    iVar8 = 0;
    iVar9 = 0;
    do {
      iVar3 = FUN_0c1ff7dc(piVar1,iVar8);
      iVar10 = iVar9;
      if (iVar3 != 0) {
        uVar4 = FUN_0c1ff808(iVar3,0x2cc3c42c);
        iVar5 = FUN_0c200298();
        if (iVar5 != 0) {
          uVar11 = FUN_0c1fefc0(uVar4);
          uVar4 = FUN_0c1ff808(iVar3,0x2cc68390);
          iVar5 = FUN_0c200298();
          if (iVar5 != 0) {
            uVar12 = FUN_0c1fefc0(uVar4);
            uVar4 = FUN_0c1ff808(iVar3,0x2cc7d87c);
            iVar3 = FUN_0c200298();
            if (iVar3 != 0) {
              uVar13 = FUN_0c1fefc0(uVar4);
              iVar3 = iRam2010d5b8;
              uStack_38 = (undefined4)uVar12;
              uStack_34 = (undefined4)((ulonglong)uVar12 >> 0x20);
              iVar5 = iRam2010d5b8 + iVar9 * 0x1c;
              uVar4 = FUN_0ca9d96c(uStack_38,uStack_34);
              iVar10 = iVar9 + 1;
              *(undefined4 *)(iVar3 + iVar9 * 0x1c) = uVar4;
              uStack_30 = (undefined4)uVar11;
              uStack_2c = (undefined4)((ulonglong)uVar11 >> 0x20);
              uVar6 = FUN_0ca9d9bc(uStack_30,uStack_2c);
              uStack_38 = (undefined4)uVar13;
              uStack_34 = (undefined4)((ulonglong)uVar13 >> 0x20);
              *(uint *)(iVar5 + 0xc) = uVar6 & 0xffff;
              uVar4 = FUN_0ca9d96c(uStack_38,uStack_34);
              *(undefined1 *)(iVar5 + 0x10) = 5;
              *(undefined4 *)(iVar5 + 4) = uVar4;
              *piRam2010d5bc = iVar10;
            }
          }
        }
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar10;
    } while (iVar2 != iVar8);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar7 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
  } while( true );
}


