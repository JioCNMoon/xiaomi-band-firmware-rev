// FUN_0c8a17a4 @ 0xc8a17a4  (thumb)

void FUN_0c8a17a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  
  if (param_2 == 0) {
    func_0x0c596c78(3,0x2ccc2de4,0xf1,0x2cdfaf4c,0x2ccc2e38);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x560);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x568) == 0) {
        func_0x0c596b38();
        *(undefined4 *)(param_1 + 0x560) = 0;
      }
      else {
        if (0 < *(int *)(param_1 + 0x568)) {
          iVar6 = 0;
          do {
            FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar6 * 8));
            iVar6 = iVar6 + 1;
            iVar1 = *(int *)(param_1 + 0x560);
          } while (iVar6 < *(int *)(param_1 + 0x568));
        }
        func_0x0c596b38();
        *(undefined4 *)(param_1 + 0x560) = 0;
      }
    }
    *(int *)(param_1 + 0x564) = param_3;
    iVar1 = param_3;
    if (*(char *)(param_1 + 0x571) == '\x01') {
      iVar1 = param_3 * 5;
    }
    *(int *)(param_1 + 0x568) = iVar1;
    iVar1 = func_0x0c596660(iVar1 << 3);
    if (0 < *(int *)(param_1 + 0x568)) {
      iVar6 = 0;
      do {
        iVar7 = iVar6 - param_3 * (iVar6 / param_3);
        iVar2 = func_0x0c5975d8(*(undefined4 *)(param_2 + iVar7 * 4));
        uVar3 = func_0x0c596660(iVar2 + 1);
        uVar9 = *(undefined4 *)(param_2 + iVar7 * 4);
        iVar2 = func_0x0c5975d8(uVar9);
        func_0x0c596958(uVar3,uVar9,iVar2 + 1);
        *(undefined4 *)(iVar1 + iVar6 * 8) = uVar3;
        *(int *)(iVar1 + 4 + iVar6 * 8) = iVar7;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x568));
    }
    *(int *)(param_1 + 0x560) = iVar1;
    FUN_0c8a116c(param_1);
    iVar1 = *(int *)(param_1 + 0x564);
    if (0 < iVar1) {
      bVar11 = *(char *)(param_1 + 0x571) != '\x01';
      if (bVar11) {
        iVar1 = 0;
      }
      if (!bVar11) {
        iVar1 = iVar1 << 1;
      }
      FUN_0c889c18(param_1,iVar1,*(undefined4 *)(param_1 + 0x568));
      iVar1 = func_0x0c596100(param_1,0,0x10);
      iVar6 = func_0x0c596100(param_1,0,0x11);
      iVar2 = func_0x0c596fa0(param_1);
      uVar10 = (uint)*(ushort *)(param_1 + 0xe0);
      iVar6 = (iVar2 - iVar1) - iVar6;
      if (uVar10 != 0) {
        iVar2 = 0;
        iVar1 = iVar6 / 2;
        do {
          iVar7 = *(int *)(param_1 + 0xdc) + iVar2 * 0x18;
          uVar5 = *(byte *)(iVar7 + 0x14) & 1;
          if (((*(byte *)(iVar7 + 0x14) & 1) == 0) && (uVar8 = *(uint *)(iVar7 + 8), 0 < (int)uVar8)
             ) {
            uVar3 = *(undefined4 *)(iVar7 + 0xc);
            iVar7 = func_0x0c596100(uVar3,uVar5,9);
            uVar10 = (int)((iVar6 - uVar8) * 0x100) / (int)(uVar8 << 1);
            if (0xff < (int)uVar10) {
              uVar10 = 0x100;
            }
            iVar4 = iVar7 + ((int)uVar8 >> 1);
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
            if (iVar1 < iVar4) {
              if ((int)uVar8 < iVar4 - iVar1) {
                uVar10 = ((iVar6 - iVar7) * 0x100) / (int)uVar8;
                uVar8 = uVar5;
              }
              else {
                uVar10 = 0x100 - (int)((iVar4 - iVar1) * (0x100 - uVar10)) / (int)uVar8;
                uVar8 = uVar5;
              }
            }
            else if ((int)uVar8 < iVar1 - iVar4) {
              uVar10 = (int)((iVar7 + uVar8) * 0x100) / (int)uVar8;
            }
            else {
              uVar10 = 0x100 - (int)((iVar1 - iVar4) * (0x100 - uVar10)) / (int)uVar8;
            }
            if (0xff < (int)uVar10) {
              uVar10 = 0x100;
            }
            uVar5 = func_0x0c596100(uVar3,0,0x6c);
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
            if (uVar5 != uVar10) {
              func_0x0c596340(uVar3,uVar10,0);
              func_0x0c596a80(uVar3,uVar10,0);
              func_0x0c5972b8(uVar3,0x20000032,0);
              func_0x0c596ef0(uVar3,uVar8,0);
            }
            uVar10 = (uint)*(ushort *)(param_1 + 0xe0);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar10);
      }
      return;
    }
  }
  return;
}


