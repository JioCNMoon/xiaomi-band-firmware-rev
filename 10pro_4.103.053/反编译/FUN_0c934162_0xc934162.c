// FUN_0c934162 @ 0xc934162  (thumb)

bool FUN_0c934162(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int iStack_2c;
  
  iVar1 = ps_record_2(0x1000,1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce1b50,0x2ce0bd78);
    return false;
  }
  iVar6 = param_1[2];
  uVar7 = iVar6 - 1U >> 0xc;
  iVar8 = param_1[1];
  uVar5 = uVar7 + 1;
  (*pcRam2011b06c)(0xb2);
  (*pcRam2011b084)(iVar8);
  (*pcRam2011b084)(uVar5 * 0x1000);
  (*pcRam2011b084)(0x1000);
  iVar8 = (*pcRam2011b060)();
  if (iVar8 == 0x5a) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1b74);
    iVar8 = (*pcRam2011b060)();
    if (iVar8 == 0x5a) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1b94);
      iVar8 = FUN_0c933210(*param_1);
      if (iVar8 == 0) {
        FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1960);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1960);
        uVar12 = 0;
        iStack_2c = 0;
        do {
          iVar8 = uVar12 * 0x1000;
          if (uVar7 == uVar12) {
            uVar13 = iVar6 + uVar12 * -0x1000;
            iVar2 = FUN_0c9332b8(iVar8,iVar1,uVar13);
            if (iVar2 != 0) {
              if (uVar13 < 0x1000) {
                func_0x0c596e18(iVar1 + uVar13,0xff,(0x1000 - iVar6) + iVar8);
              }
              goto LAB_0c93425e;
            }
          }
          else {
            iVar2 = FUN_0c9332b8(iVar8,iVar1,0x1000);
            uVar13 = 0x1000;
            if (iVar2 != 0) {
LAB_0c93425e:
              iVar2 = FUN_0c9333e8(iVar1,0x1000);
              iStack_2c = iStack_2c + iVar2;
              iVar9 = 0;
LAB_0c934278:
              while (iVar9 != 3) {
                do {
                  uVar10 = 0;
                  do {
                    iVar3 = (*pcRam2011b070)(iVar1 + uVar10,0x1000 - uVar10);
                    uVar10 = uVar10 + iVar3;
                  } while (uVar10 < 0x1000);
                  (*pcRam2011b084)(iVar2);
                  iVar3 = (*pcRam2011b060)();
                  if (iVar3 == 0x69) {
                    if (param_4 != (code *)0x0) {
                      (*param_4)(param_3,param_1[3],iVar8 + uVar13,iVar6);
                    }
                    uVar12 = uVar12 + 1;
                    goto LAB_0c9342ea;
                  }
                  if (iVar3 == 0x96) goto LAB_0c9342c6;
                } while (iVar3 != 0xa5);
                uVar10 = (*pcRam2011b080)();
                if (0xbf8 < uVar10) goto LAB_0c934350;
                if (0xbf4 < uVar10) goto LAB_0c9342be;
              }
              goto LAB_0c9342c6;
            }
          }
          FUN_0ca4ef40(3,0,0x2cce1bb8,*param_1 + iVar8,uVar13);
LAB_0c9342ea:
        } while (uVar12 < uVar5);
        iVar8 = (*pcRam2011b060)();
        if (iVar8 == 0x5a) {
          FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1be4);
          (*pcRam2011b084)(iStack_2c);
          iVar8 = (*pcRam2011b060)();
          if (iVar8 == 0x5a) {
            uVar4 = 0x5a;
            if ((char)param_1[4] == '\0') {
              uVar4 = 0xa5;
            }
            (*pcRam2011b06c)(uVar4);
            iVar8 = (*pcRam2011b060)();
            if (iVar8 == 0x5a) {
              FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1c38);
              bVar11 = uVar5 == uVar12;
              goto LAB_0c9341d4;
            }
            if (iVar8 == 0xa5) {
              iVar8 = (*pcRam2011b080)();
              FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1c38);
              goto LAB_0c93437c;
            }
            FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1c38);
          }
          else {
            uVar4 = (*pcRam2011b080)();
            FUN_0ca4ef40(3,0,0x2cce1bfc,param_1[3],iStack_2c,uVar4);
          }
        }
        else {
          if (iVar8 == 0xa5) {
            iVar8 = (*pcRam2011b080)();
            FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1be4);
            goto LAB_0c93437c;
          }
          FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1be4);
        }
      }
    }
    else {
      if (iVar8 == 0xa5) {
        iVar8 = (*pcRam2011b080)();
        FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1b94);
        goto LAB_0c93437c;
      }
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1b94);
    }
  }
  else if (iVar8 == 0xa5) {
    iVar8 = (*pcRam2011b080)();
    FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1b74);
LAB_0c93437c:
    if (iVar8 != 0) {
      FUN_0ca4ef40(3,0,0x2cce1c48,iVar8);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1b74);
  }
LAB_0c9341d0:
  bVar11 = false;
LAB_0c9341d4:
  FUN_0ca57f88(iVar1);
  FUN_0c93333c();
  return bVar11;
LAB_0c934350:
  if (uVar10 == 0xbf9) {
    do {
      iVar3 = (*pcRam2011b060)();
      if (iVar3 != 0xe1) break;
      iVar3 = (*pcRam2011b060)();
    } while (iVar3 == 0xe1);
LAB_0c9342be:
    iVar3 = (*pcRam2011b060)();
    if (iVar3 != 0x5a) {
LAB_0c9342c6:
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1c6c);
      goto LAB_0c9341d0;
    }
    iVar9 = iVar9 + 1;
    (*pcRam2011b06c)(0x69);
  }
  goto LAB_0c934278;
}


