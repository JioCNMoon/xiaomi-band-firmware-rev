// FUN_0c600d18 @ 0xc600d18  (thumb)

void FUN_0c600d18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  if ((iRam201052f4 == 0) || (*(char *)(iRam201052f4 + 0x36) == '\0')) {
    return;
  }
  uVar8 = *(undefined4 *)(iRam201052f4 + 4);
  iVar1 = FUN_0c895cec(uVar8);
  iVar2 = FUN_0c899f14(uVar8);
  if (0 < iVar2) {
    iVar9 = iVar1 + 1;
    if (iVar9 < 0) {
      iVar9 = 0;
    }
    else {
      iVar7 = iVar2 + -1;
      if (iVar9 <= iVar2 + -1) {
        iVar7 = iVar9;
      }
      iVar9 = 0;
      do {
        if (iVar1 != iVar9) {
          while( true ) {
            iVar3 = FUN_0c899f88(uVar8,iVar9);
            if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x30), iVar3 == 0)) ||
               (iVar4 = func_0x0c596478(iVar3), iVar4 == 0)) goto LAB_0c600dbc;
            iVar10 = 0;
            while( true ) {
              iVar5 = func_0x0c597210(iVar3,iVar10);
              iVar6 = func_0x0c596e28(iVar5,0x2cdfa06c);
              iVar10 = iVar10 + 1;
              if (iVar6 != 0) break;
              if (iVar4 == iVar10) goto LAB_0c600dbc;
            }
            if (iVar5 == 0) goto LAB_0c600dbc;
            if (iVar1 != -1) break;
            FUN_0c8749a4(iVar5);
            iVar9 = iVar9 + 1;
            if (iVar7 < iVar9) goto LAB_0c600dc6;
          }
          if (iVar1 + -1 <= iVar9) {
            FUN_0c8749a4(iVar5);
          }
        }
LAB_0c600dbc:
        iVar9 = iVar9 + 1;
      } while (iVar9 <= iVar7);
LAB_0c600dc6:
      if (iVar2 <= iVar9) {
        return;
      }
    }
    do {
      if (iVar1 != iVar9) {
        while (((iVar7 = FUN_0c899f88(uVar8,iVar9), iVar7 != 0 &&
                (iVar7 = *(int *)(iVar7 + 0x30), iVar7 != 0)) &&
               (iVar3 = func_0x0c596478(iVar7), iVar3 != 0))) {
          iVar4 = 0;
          while( true ) {
            iVar10 = func_0x0c597210(iVar7,iVar4);
            iVar5 = func_0x0c596e28(iVar10,0x2cdfa06c);
            iVar4 = iVar4 + 1;
            if (iVar5 != 0) break;
            if (iVar3 == iVar4) goto LAB_0c600e20;
          }
          if ((iVar10 == 0) || (-1 < iVar1)) break;
          iVar9 = iVar9 + 1;
          FUN_0c8749a4(iVar10);
          if (iVar2 <= iVar9) {
            return;
          }
        }
      }
LAB_0c600e20:
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  return;
}


