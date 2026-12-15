// FUN_0c732e30 @ 0xc732e30  (thumb)

void FUN_0c732e30(void)

{
  undefined1 uVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  int iStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc84c14,0x2cc849b0,0x2cdd8ba0);
  func_0x0c597580(0x2010c9f0,0x2a);
  iRam2010c9ec = 0;
  iVar4 = FUN_0ca46f2c(0x2cc84a0c,0x2cc4f8ec);
  if (iVar4 == 0) {
LAB_0c732ef8:
    bVar2 = false;
  }
  else {
    FUN_0ca47358(iVar4,0,2);
    iVar5 = FUN_0ca473f0(iVar4);
    FUN_0ca47358(iVar4,0,0);
    if ((iVar5 < 1) || (iVar6 = FUN_0ca57fd4(iVar5 + 1), iVar6 == 0)) {
      FUN_0ca47014(iVar4);
      goto LAB_0c732ef8;
    }
    iVar5 = FUN_0ca47178(iVar6,1,iVar5,iVar4);
    FUN_0ca47014(iVar4);
    if (iVar5 == 0) {
      FUN_0ca57f88(iVar6);
      goto LAB_0c732ef8;
    }
    *(undefined1 *)(iVar6 + iVar5) = 0;
    iVar4 = FUN_0c1ff578();
    FUN_0ca57f88(iVar6);
    if (iVar4 == 0) goto LAB_0c732ef8;
    iVar5 = FUN_0c1ff808(iVar4,0x2cbf4c2c);
    if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
LAB_0c732eec:
      FUN_0c1feff0(iVar4);
      goto LAB_0c732ef8;
    }
    uRam200df9d4 = *(undefined4 *)(iVar5 + 0x18);
    iVar5 = FUN_0c1ff808(iVar4,0x2cc84b78);
    if ((iVar5 == 0) || (iVar6 = FUN_0c2002d0(), iVar6 == 0)) goto LAB_0c732eec;
    iVar6 = FUN_0c1ff7bc(iVar5);
    if (0 < iVar6) {
      iVar13 = 0;
      do {
        iVar7 = FUN_0c1ff7dc(iVar5,iVar13);
        if (iVar7 != 0) {
          iVar9 = FUN_0c1ff808(iVar7,0x2cc1b6f0);
          iVar10 = FUN_0c1ff808(iVar7,0x2cc84ba8);
          iVar7 = FUN_0c1ff808(iVar7,0x2cc6e0f4);
          if (((((iVar9 == 0) || (iVar11 = FUN_0c2002b4(iVar9), iVar11 == 0)) || (iVar10 == 0)) ||
              ((iVar11 = FUN_0c200264(iVar10), iVar11 == 0 || (iVar7 == 0)))) ||
             (iVar11 = FUN_0c200298(iVar7), iVar11 == 0)) {
            FUN_0ca4ef40(3,0,0x2cc84c3c,0x2cc849b0,0x2cdd8b64,iVar13);
          }
          else {
            iVar11 = func_0x0c5971d0(0x2010c9f0);
            if (iVar11 == 0) {
              FUN_0ca4ef40(3,0,0x2cc84c64,0x2cc849b0,0x2cdd8b64,iVar13);
            }
            else {
              FUN_0ca4ee20(iVar11,*(undefined4 *)(iVar9 + 0x10),0x27);
              uVar12 = 0;
              *(undefined1 *)(iVar11 + 0x27) = 0;
              bVar2 = *(int *)(iVar10 + 0x18) != 0 || *(int *)(iVar10 + 0x1c) != 0;
              *(bool *)(iVar11 + 0x28) = bVar2;
              uVar1 = *(undefined1 *)(iVar7 + 0x18);
              *(undefined1 *)(iVar11 + 0x29) = uVar1;
              if (*(uint *)(iVar7 + 0x1c) == 0 &&
                  (uint)(1 < *(uint *)(iVar7 + 0x18)) <= *(uint *)(iVar7 + 0x1c)) {
                uVar12 = uVar1;
              }
              *(undefined1 *)(iVar11 + 0x29) = uVar12;
              FUN_0ca4ef40(6,0,0x2cc84c94,0x2cc849b0,0x2cdd8b64,iVar11,bVar2,uVar12);
            }
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar6 != iVar13);
    }
    FUN_0c1feff0(iVar4);
    bVar2 = true;
  }
  iVar4 = iRam200eb21c;
  if (iRam200eb21c == 0) {
    FUN_0ca4ef40(3,0,0x2cc84cc8,0x2cc849b0,0x2cdd8b84);
    goto LAB_0c732fca;
  }
  iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc84d08,0x2cc849b0,0x2cdd8b84);
    if (!bVar2) {
      return;
    }
    goto LAB_0c732fca;
  }
  iVar6 = FUN_0c1ff7bc();
  if (iVar6 == 0) {
LAB_0c732fba:
    if (!bVar2) goto LAB_0c732fc0;
  }
  else {
    iVar13 = 0;
    iStack_2c = 0;
    do {
      iVar7 = FUN_0c1ff7dc(iVar5,iVar13);
      if (iVar7 != 0) {
        uVar8 = FUN_0c1ff808(iVar7,0x2cc3c42c);
        iVar7 = FUN_0c200298();
        if (iVar7 != 0) {
          uVar16 = FUN_0c1fefc0(uVar8);
          uVar3 = FUN_0ca9d9bc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          iVar7 = (**(code **)(iVar4 + 4))(uVar3);
          if (((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 0xc), iVar7 == 0)) &&
             (iVar7 = (**(code **)(iVar4 + 0xa4))(uVar3), iVar7 == 0)) {
            FUN_0ca4ef40(3,0,0x2cc84d28,0x2cc849b0,0x2cdd8b84,uVar3);
          }
          else {
            puVar14 = (undefined4 *)0x2cdd8bb8;
            do {
              puVar15 = puVar14 + 1;
              iVar9 = func_0x0c597140(iVar7,*puVar14);
              if (iVar9 == 0) goto LAB_0c732faa;
              puVar14 = puVar15;
            } while (puVar15 != (undefined4 *)0x2cdd8be0);
            for (iVar9 = func_0x0c597308(0x2010c9f0); iVar9 != 0;
                iVar9 = func_0x0c597628(0x2010c9f0,iVar9)) {
              iVar10 = func_0x0c597140(iVar9,iVar7);
              if (iVar10 == 0) goto LAB_0c732faa;
            }
            iVar7 = FUN_0c732d70(iVar7,1,0);
            if (iVar7 != 0) {
              iStack_2c = iStack_2c + 1;
            }
          }
        }
      }
LAB_0c732faa:
      iVar13 = iVar13 + 1;
    } while (iVar6 != iVar13);
    if (iStack_2c < 1) goto LAB_0c732fba;
LAB_0c732fc0:
    FUN_0c732bd0();
  }
  FUN_0c1feff0(iVar5);
LAB_0c732fca:
  iVar4 = func_0x0c597308(0x2010c9f0);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      iVar4 = func_0x0c597628(0x2010c9f0,iVar4);
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0);
  }
  iRam2010c9ec = iVar5;
  return;
}


