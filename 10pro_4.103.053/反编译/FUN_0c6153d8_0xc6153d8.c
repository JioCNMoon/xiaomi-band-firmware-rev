// FUN_0c6153d8 @ 0xc6153d8  (thumb)

void FUN_0c6153d8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x44);
  if (iVar6 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4a0f4,0x2cc49d08,0x2cdc6694);
    if (*(int *)(iVar6 + 0x14) != 0) {
      uVar1 = FUN_0c89e7cc();
      uVar2 = FUN_0ca41974(0x2cc4a120);
      FUN_0c5f97ec(uVar1,uVar2);
      FUN_0c5f9860(uVar1,0xffffff);
    }
    if ((*(char *)(iVar6 + 0x24) == '\x01') && (*(int *)(iVar6 + 0x10) != 0)) {
      uVar1 = FUN_0ca41974(uRam2cdc3e9c);
      *(undefined4 *)(iVar6 + 0x1c) = uVar1;
      uVar1 = FUN_0ca41974(uRam2cdc3e98);
      iVar3 = *(int *)(iVar6 + 0x10);
      iVar5 = iVar6 + 0x1c;
      *(undefined4 *)(iVar6 + 0x20) = uVar1;
      if (iVar5 == 0) {
        func_0x0c596c78(3,0x2ccc2de4,0xf1,0x2cdfaf4c,0x2ccc2e38);
      }
      else {
        iVar6 = *(int *)(iVar3 + 0x560);
        if (iVar6 != 0) {
          if (*(int *)(iVar3 + 0x568) == 0) {
            func_0x0c596b38();
            *(undefined4 *)(iVar3 + 0x560) = 0;
          }
          else {
            if (0 < *(int *)(iVar3 + 0x568)) {
              iVar8 = 0;
              do {
                FUN_0ca57f88(*(undefined4 *)(iVar6 + iVar8 * 8));
                iVar8 = iVar8 + 1;
                iVar6 = *(int *)(iVar3 + 0x560);
              } while (iVar8 < *(int *)(iVar3 + 0x568));
            }
            func_0x0c596b38();
            *(undefined4 *)(iVar3 + 0x560) = 0;
          }
        }
        *(undefined4 *)(iVar3 + 0x564) = 2;
        if (*(char *)(iVar3 + 0x571) == '\x01') {
          iVar6 = 10;
        }
        else {
          iVar6 = 2;
        }
        *(int *)(iVar3 + 0x568) = iVar6;
        iVar6 = func_0x0c596660(iVar6 << 3);
        if (0 < *(int *)(iVar3 + 0x568)) {
          iVar8 = 0;
          do {
            iVar9 = iVar8 % 2;
            iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar5 + iVar9 * 4));
            uVar1 = func_0x0c596660(iVar4 + 1);
            uVar2 = *(undefined4 *)(iVar5 + iVar9 * 4);
            iVar4 = func_0x0c5975d8(uVar2);
            func_0x0c596958(uVar1,uVar2,iVar4 + 1);
            *(undefined4 *)(iVar6 + iVar8 * 8) = uVar1;
            *(int *)(iVar6 + 4 + iVar8 * 8) = iVar9;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(iVar3 + 0x568));
        }
        *(int *)(iVar3 + 0x560) = iVar6;
        FUN_0c8a116c(iVar3);
        iVar6 = *(int *)(iVar3 + 0x564);
        if (0 < iVar6) {
          bVar12 = *(char *)(iVar3 + 0x571) != '\x01';
          if (bVar12) {
            iVar6 = 0;
          }
          if (!bVar12) {
            iVar6 = iVar6 << 1;
          }
          FUN_0c889c18(iVar3,iVar6,*(undefined4 *)(iVar3 + 0x568));
          iVar6 = func_0x0c596100(iVar3,0,0x10);
          iVar5 = func_0x0c596100(iVar3,0,0x11);
          iVar8 = func_0x0c596fa0(iVar3);
          uVar11 = (uint)*(ushort *)(iVar3 + 0xe0);
          iVar5 = (iVar8 - iVar6) - iVar5;
          if (uVar11 != 0) {
            iVar8 = 0;
            iVar6 = iVar5 / 2;
            do {
              iVar4 = *(int *)(iVar3 + 0xdc) + iVar8 * 0x18;
              uVar7 = *(byte *)(iVar4 + 0x14) & 1;
              if (((*(byte *)(iVar4 + 0x14) & 1) == 0) &&
                 (uVar10 = *(uint *)(iVar4 + 8), 0 < (int)uVar10)) {
                uVar1 = *(undefined4 *)(iVar4 + 0xc);
                iVar4 = func_0x0c596100(uVar1,uVar7,9);
                uVar11 = (int)((iVar5 - uVar10) * 0x100) / (int)(uVar10 << 1);
                if (0xff < (int)uVar11) {
                  uVar11 = 0x100;
                }
                iVar9 = iVar4 + ((int)uVar10 >> 1);
                uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
                if (iVar6 < iVar9) {
                  if ((int)uVar10 < iVar9 - iVar6) {
                    uVar11 = ((iVar5 - iVar4) * 0x100) / (int)uVar10;
                    uVar10 = uVar7;
                  }
                  else {
                    uVar11 = 0x100 - (int)((iVar9 - iVar6) * (0x100 - uVar11)) / (int)uVar10;
                    uVar10 = uVar7;
                  }
                }
                else if ((int)uVar10 < iVar6 - iVar9) {
                  uVar11 = (int)((iVar4 + uVar10) * 0x100) / (int)uVar10;
                }
                else {
                  uVar11 = 0x100 - (int)((iVar6 - iVar9) * (0x100 - uVar11)) / (int)uVar10;
                }
                if (0xff < (int)uVar11) {
                  uVar11 = 0x100;
                }
                uVar7 = func_0x0c596100(uVar1,0,0x6c);
                uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
                if (uVar7 != uVar11) {
                  func_0x0c596340(uVar1,uVar11,0);
                  func_0x0c596a80(uVar1,uVar11,0);
                  func_0x0c5972b8(uVar1,0x20000032,0);
                  func_0x0c596ef0(uVar1,uVar10,0);
                }
                uVar11 = (uint)*(ushort *)(iVar3 + 0xe0);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)uVar11);
          }
          return;
        }
      }
      return;
    }
  }
  return;
}


