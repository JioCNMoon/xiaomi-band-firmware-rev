// page_disturb @ 0xc70cb89  (thumb)

/* WARNING: Possible PIC construction at 0x0c70ccc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c70ccec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c70ccc4) */
/* WARNING: Removing unreachable block (ram,0x0c70cce4) */
/* WARNING: Removing unreachable block (ram,0x0c70ccf0) */
/* WARNING: Removing unreachable block (ram,0x0c70cd16) */
/* WARNING: Removing unreachable block (ram,0x0c70cd1e) */
/* WARNING: Removing unreachable block (ram,0x0c70cce8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_disturb(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  uint uVar7;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  iVar2 = _DAT_0c70cd40;
  if ((*(char *)(_DAT_0c70cd40 + 0x46) != '\0') && (*(char *)(_DAT_0c70cd40 + 0x20) != '\0')) {
    if (*(short *)(param_1 + 8) == 9) {
      iVar4 = func_0x0c595f78(*(undefined4 *)(_DAT_0c70cd40 + 0x14));
      if ((_DAT_0c70cd48 * iVar4 + 0x6186180U >> 4 | _DAT_0c70cd48 * iVar4 * 0x10000000) <=
          _DAT_0c70cd4c) {
        if (*(int *)(iVar2 + 0x14) == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c70cd64,_DAT_0c70cd60,_DAT_0c70cd5c,_DAT_0c70cd58);
        }
        else {
          iVar4 = func_0x0c895dfc();
          if (iVar4 != 0) {
            piVar8 = (int *)(iVar2 + 0x48);
            if (iVar4 == 0) {
              return;
            }
            if (*piVar8 != 0) {
              func_0x0c88ebc8();
              *piVar8 = 0;
            }
            if (*(int *)(iVar2 + 0x50) != 0) {
              func_0x0c5963e8(*(int *)(iVar2 + 0x50),0);
              func_0x0c597748(*(undefined4 *)(iVar2 + 0x50));
              *(undefined4 *)(iVar2 + 0x50) = 0;
            }
            iVar5 = func_0x0c88eb6c(iVar4,0xf);
            *piVar8 = iVar5;
            if (iVar5 == 0) {
              *(undefined4 *)(iVar2 + 0x4c) = 0;
              *(undefined4 *)(iVar2 + 0x50) = 0;
            }
            else {
              iVar5 = func_0x0c5965a8(iVar4);
              *(int *)(iVar2 + 0x50) = iVar5;
              if (iVar5 != 0) {
                func_0x0c5963e8(iVar5,*piVar8);
                func_0x0c597290(*(undefined4 *)(iVar2 + 0x50),9,0);
                func_0x0c595e50(*(undefined4 *)(iVar2 + 0x50),_DAT_0c70b8ec,0x27,piVar8);
                iVar5 = func_0x0c596478(iVar4);
                if (0 < iVar5) {
                  iVar6 = 0;
                  do {
                    iVar3 = func_0x0c597210(iVar4,iVar6);
                    if ((iVar3 != 0) && (iVar3 != *(int *)(iVar2 + 0x50))) {
                      func_0x0c596cf0(iVar3,1);
                    }
                    iVar6 = iVar6 + 1;
                  } while (iVar5 != iVar6);
                }
                *(int *)(iVar2 + 0x4c) = iVar4;
                return;
              }
              func_0x0c88ebc8(*piVar8);
              *piVar8 = 0;
            }
            return;
          }
        }
      }
    }
    else if (*(short *)(param_1 + 8) == 0xd) {
      iVar4 = func_0x0c595f78(*(undefined4 *)(_DAT_0c70cd40 + 0x14));
      uVar1 = (longlong)_DAT_0c70cd44 * (longlong)iVar4;
      if (iVar4 + ((int)((longlong)uVar1 >> 0x26) - (iVar4 >> 0x1f)) * -0x150 == 0) {
        if (*(int *)(iVar2 + 0x4c) != 0) {
          uVar9 = func_0x0c596478(*(int *)(iVar2 + 0x4c),(int)uVar1);
          uVar1 = uVar9 >> 0x20;
          if (0 < (int)uVar9) {
            iVar4 = 0;
            do {
              uVar10 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x4c),iVar4);
              uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
              if ((int)uVar10 != 0) {
                func_0x0c5964b8((int)uVar10,1);
                uVar7 = extraout_r1;
              }
              uVar1 = (ulonglong)uVar7;
              iVar4 = iVar4 + 1;
            } while ((int)uVar9 != iVar4);
          }
        }
        if (*(int *)(iVar2 + 0x50) != 0) {
          func_0x0c597748();
          uVar1 = (ulonglong)extraout_r1_00;
          *(undefined4 *)(iVar2 + 0x50) = 0;
        }
        if (*(int *)(iVar2 + 0x48) != 0) {
          func_0x0c88ebc8();
          uVar1 = (ulonglong)extraout_r1_01;
          *(undefined4 *)(iVar2 + 0x48) = 0;
        }
        iVar4 = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0;
        if ((*(int *)(iVar2 + 0x58) != 0) &&
           (iVar5 = func_0x0c596478(*(int *)(iVar2 + 0x58),(int)uVar1), 0 < iVar5)) {
          do {
            iVar6 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x58),iVar4);
            if (iVar6 != 0) {
              func_0x0c5964b8(iVar6,1);
            }
            iVar4 = iVar4 + 1;
          } while (iVar5 != iVar4);
        }
        if (*(int *)(iVar2 + 0x5c) != 0) {
          func_0x0c597748();
          *(undefined4 *)(iVar2 + 0x5c) = 0;
        }
        if (*(int *)(iVar2 + 0x54) != 0) {
          func_0x0c88ebc8();
          *(undefined4 *)(iVar2 + 0x54) = 0;
        }
        *(undefined4 *)(iVar2 + 0x58) = 0;
        if ((*(int *)(iVar2 + 100) != 0) && (iVar5 = func_0x0c596478(), iVar4 = 0, 0 < iVar5)) {
          do {
            iVar6 = func_0x0c597210(*(undefined4 *)(iVar2 + 100),iVar4);
            if (iVar6 != 0) {
              func_0x0c5964b8(iVar6,1);
            }
            iVar4 = iVar4 + 1;
          } while (iVar5 != iVar4);
        }
        if (*(int *)(iVar2 + 0x68) != 0) {
          func_0x0c597748();
          *(undefined4 *)(iVar2 + 0x68) = 0;
        }
        if (*(int *)(iVar2 + 0x60) != 0) {
          func_0x0c88ebc8();
          *(undefined4 *)(iVar2 + 0x60) = 0;
        }
        *(undefined4 *)(iVar2 + 100) = 0;
      }
    }
  }
  return;
}


