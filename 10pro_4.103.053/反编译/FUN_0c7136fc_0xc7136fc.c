// FUN_0c7136fc @ 0xc7136fc  (thumb)

undefined4 FUN_0c7136fc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  if (param_1 == 0) {
    return 0;
  }
  if (cRam2010a310 == '\0') {
    cRam2010a310 = '\x01';
    uVar10 = FUN_0ca284b8(0x2cc7ba84,0x401);
    iVar7 = (int)uVar10;
    if (-1 < iVar7) {
      lVar11 = FUN_0ca27eb8(iVar7,(int)((ulonglong)uVar10 >> 0x20),0,0,2);
      iVar1 = (int)((ulonglong)lVar11 >> 0x20);
      uVar2 = (uint)lVar11;
      if (lVar11 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc7b9ec,0x2cc452d0,0x2cdd65ec,*puVar4);
        FUN_0ca2661c(iVar7);
      }
      else if (iVar1 < (int)(uint)(uVar2 < 0x100000)) {
        FUN_0ca27eb8(iVar7,iVar1,0,0,0);
        iVar3 = FUN_0ca57fd4(uVar2 + 1);
        if (iVar3 != 0) {
          if (lVar11 != 0) {
            uVar9 = 0;
            do {
              iVar6 = FUN_0ca28e80(iVar7,iVar3 + uVar9,uVar2 - uVar9);
              uVar9 = uVar9 + iVar6;
              if (iVar6 < 0) {
                puVar4 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cc7ba2c,0x2cc452d0,0x2cdd65ec,*puVar4);
                FUN_0ca2661c(iVar7);
                FUN_0ca57f88(iVar3);
                goto LAB_0c7137f2;
              }
            } while (-iVar1 < (int)(uint)(uVar9 < uVar2));
          }
          *(undefined1 *)(iVar3 + uVar2) = 0;
          FUN_0ca2661c(iVar7);
          iVar7 = FUN_0c1ff578(iVar3);
          FUN_0ca57f88(iVar3);
          if (iVar7 == 0) {
            FUN_0ca4ef40(3,0,0x2cc7bacc,0x2cc452d0,0x2cdd6588);
          }
          else {
            iVar1 = FUN_0c1ff808(iVar7,0x2cc7baf4);
            iVar3 = FUN_0c2002d0();
            if (iVar3 == 0) {
              FUN_0ca4ef40(3,0,0x2cc7bb08,0x2cc452d0,0x2cdd6588,0x2cc7baf4);
            }
            else {
              iVar3 = FUN_0c1ff7bc(iVar1);
              if (0 < iVar3) {
                iRam2010a338 = ps_record_2(iVar3,4);
                if (iRam2010a338 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd6588);
                }
                else {
                  if (iVar1 != 0) {
                    for (piVar8 = *(int **)(iVar1 + 8); piVar8 != (int *)0x0;
                        piVar8 = (int *)*piVar8) {
                      pcVar5 = (char *)FUN_0c1fefa8(piVar8);
                      iVar3 = iRam2010a338;
                      iVar1 = iRam2010a334;
                      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
                        iVar6 = FUN_0ca4e878();
                        *(int *)(iVar3 + iVar1 * 4) = iVar6;
                        iVar1 = iVar1 + 1;
                        if (iVar6 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd6588);
                          break;
                        }
                      }
                      iRam2010a334 = iVar1;
                    }
                  }
                  FUN_0ca4ef40(6,0,0x2cc7bb30,0x2cc452d0,0x2cdd6588,iRam2010a334);
                }
              }
            }
            FUN_0c1feff0(iVar7);
          }
          goto LAB_0c71371a;
        }
        FUN_0ca4ef40(3,0,0x2cc52170,0x2cc452d0,0x2cdd65ec);
        FUN_0ca2661c(iVar7);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc7ba08,0x2cc452d0,0x2cdd65ec,0x2cc7ba84,lVar11);
        FUN_0ca2661c(iVar7);
      }
    }
LAB_0c7137f2:
    FUN_0ca4ef40(4,0,0x2cc7baac,0x2cc452d0,0x2cdd6588,0x2cc7ba84);
  }
LAB_0c71371a:
  if (0 < iRam2010a334) {
    iVar7 = 0;
    do {
      iVar1 = func_0x0c597140(param_1,*(undefined4 *)(iRam2010a338 + iVar7 * 4));
      iVar7 = iVar7 + 1;
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar7 < iRam2010a334);
  }
  return 1;
}


