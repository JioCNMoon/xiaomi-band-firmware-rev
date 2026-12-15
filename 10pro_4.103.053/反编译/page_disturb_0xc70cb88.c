// page_disturb @ 0xc70cb88  (thumb)

void page_disturb(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((cRam2010a0b6 != '\0') && (cRam2010a090 != '\0')) {
    if (*(short *)(param_1 + 8) == 9) {
      iVar3 = func_0x0c595f78(iRam2010a084);
      if ((iVar3 * 0x3cf3cf3d + 0x6186180U >> 4 | iVar3 * -0x30000000) < 0xc30c31) {
        if (iRam2010a084 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5ac8,0x2cc4dcb0);
        }
        else {
          iVar3 = FUN_0c895dfc();
          if (iVar3 != 0) {
            FUN_0c70b840(iVar3,0x2010a0b8);
            iVar3 = FUN_0c899f88(iRam2010a084,(iRam2010a08c + 1) % 0xa66);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) {
              FUN_0c70b840(*(int *)(iVar3 + 0x30),0x2010a0c4);
            }
            iVar3 = FUN_0c899f88(iRam2010a084,(iRam2010a08c + 0xa65) % 0xa66);
            if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x30), iVar3 != 0)) {
              if (iVar3 == 0) {
                return;
              }
              if (iRam2010a0d0 != 0) {
                FUN_0c88ebc8();
                iRam2010a0d0 = 0;
              }
              if (iRam2010a0d8 != 0) {
                func_0x0c5963e8(iRam2010a0d8,0);
                func_0x0c597748(iRam2010a0d8);
                iRam2010a0d8 = 0;
              }
              iRam2010a0d0 = FUN_0c88eb6c(iVar3,0xf);
              if (iRam2010a0d0 == 0) {
                iRam2010a0d4 = 0;
                iRam2010a0d8 = 0;
              }
              else {
                iRam2010a0d8 = func_0x0c5965a8(iVar3);
                if (iRam2010a0d8 != 0) {
                  func_0x0c5963e8(iRam2010a0d8,iRam2010a0d0);
                  func_0x0c597290(iRam2010a0d8,9,0);
                  func_0x0c595e50(iRam2010a0d8,0xc70b6ed,0x27,0x2010a0d0);
                  iVar2 = func_0x0c596478(iVar3);
                  if (0 < iVar2) {
                    iVar4 = 0;
                    do {
                      iVar1 = func_0x0c597210(iVar3,iVar4);
                      if ((iVar1 != 0) && (iVar1 != iRam2010a0d8)) {
                        func_0x0c596cf0(iVar1,1);
                      }
                      iVar4 = iVar4 + 1;
                    } while (iVar2 != iVar4);
                  }
                  iRam2010a0d4 = iVar3;
                  return;
                }
                FUN_0c88ebc8(iRam2010a0d0);
              }
              iRam2010a0d0 = 0;
              return;
            }
          }
        }
      }
    }
    else if (*(short *)(param_1 + 8) == 0xd) {
      iVar2 = func_0x0c595f78(iRam2010a084);
      iVar3 = iVar2 * 0x30c30c31;
      if (iVar2 % 0x150 == 0) {
        if ((iRam2010a0bc != 0) &&
           (uVar5 = func_0x0c596478(iRam2010a0bc,iVar3), iVar3 = (int)((ulonglong)uVar5 >> 0x20),
           0 < (int)uVar5)) {
          iVar2 = 0;
          do {
            uVar6 = func_0x0c597210(iRam2010a0bc,iVar2);
            iVar3 = (int)((ulonglong)uVar6 >> 0x20);
            if ((int)uVar6 != 0) {
              func_0x0c5964b8((int)uVar6,1);
              iVar3 = extraout_r1;
            }
            iVar2 = iVar2 + 1;
          } while ((int)uVar5 != iVar2);
        }
        if (iRam2010a0c0 != 0) {
          func_0x0c597748();
          iRam2010a0c0 = 0;
          iVar3 = extraout_r1_00;
        }
        if (iRam2010a0b8 != 0) {
          FUN_0c88ebc8();
          iRam2010a0b8 = 0;
          iVar3 = extraout_r1_01;
        }
        iVar2 = 0;
        iRam2010a0bc = 0;
        if ((iRam2010a0c8 != 0) && (iVar3 = func_0x0c596478(iRam2010a0c8,iVar3), 0 < iVar3)) {
          do {
            iVar4 = func_0x0c597210(iRam2010a0c8,iVar2);
            if (iVar4 != 0) {
              func_0x0c5964b8(iVar4,1);
            }
            iVar2 = iVar2 + 1;
          } while (iVar3 != iVar2);
        }
        if (iRam2010a0cc != 0) {
          func_0x0c597748();
          iRam2010a0cc = 0;
        }
        if (iRam2010a0c4 != 0) {
          FUN_0c88ebc8();
          iRam2010a0c4 = 0;
        }
        iRam2010a0c8 = 0;
        if ((iRam2010a0d4 != 0) && (iVar2 = func_0x0c596478(), iVar3 = 0, 0 < iVar2)) {
          do {
            iVar4 = func_0x0c597210(iRam2010a0d4,iVar3);
            if (iVar4 != 0) {
              func_0x0c5964b8(iVar4,1);
            }
            iVar3 = iVar3 + 1;
          } while (iVar2 != iVar3);
        }
        if (iRam2010a0d8 != 0) {
          func_0x0c597748();
          iRam2010a0d8 = 0;
        }
        if (iRam2010a0d0 != 0) {
          FUN_0c88ebc8();
          iRam2010a0d0 = 0;
        }
        iRam2010a0d4 = 0;
      }
    }
  }
  return;
}


