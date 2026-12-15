// FUN_0c8a1688 @ 0xc8a1688  (thumb)

void FUN_0c8a1688(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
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
  if (param_4 == 0) {
    param_4 = 1;
  }
  iVar6 = (param_3 - param_2) / param_4 + 1;
  iVar1 = iVar6;
  if (*(char *)(param_1 + 0x571) == '\x01') {
    iVar1 = iVar6 * 5;
  }
  *(int *)(param_1 + 0x568) = iVar1;
  *(int *)(param_1 + 0x564) = iVar6;
  iVar1 = func_0x0c596660(iVar1 << 3);
  if (0 < *(int *)(param_1 + 0x568)) {
    iVar7 = 0;
    do {
      uVar2 = ps_record_2(8,1);
      FUN_0ca46938(uVar2,8);
      *(undefined4 *)(iVar1 + iVar7 * 8) = uVar2;
      *(int *)(iVar1 + 4 + iVar7 * 8) = iVar7 - iVar6 * (iVar7 / iVar6);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x568));
  }
  *(int *)(param_1 + 0x560) = iVar1;
  FUN_0c8a116c(param_1);
  iVar1 = *(int *)(param_1 + 0x564);
  if (0 < iVar1) {
    bVar10 = *(char *)(param_1 + 0x571) != '\x01';
    if (bVar10) {
      iVar1 = 0;
    }
    if (!bVar10) {
      iVar1 = iVar1 << 1;
    }
    FUN_0c889c18(param_1,iVar1,*(undefined4 *)(param_1 + 0x568));
    iVar1 = func_0x0c596100(param_1,0,0x10);
    iVar6 = func_0x0c596100(param_1,0,0x11);
    iVar7 = func_0x0c596fa0(param_1);
    uVar9 = (uint)*(ushort *)(param_1 + 0xe0);
    iVar6 = (iVar7 - iVar1) - iVar6;
    if (uVar9 != 0) {
      iVar7 = 0;
      iVar1 = iVar6 / 2;
      do {
        iVar4 = *(int *)(param_1 + 0xdc) + iVar7 * 0x18;
        uVar5 = *(byte *)(iVar4 + 0x14) & 1;
        if (((*(byte *)(iVar4 + 0x14) & 1) == 0) && (uVar8 = *(uint *)(iVar4 + 8), 0 < (int)uVar8))
        {
          uVar2 = *(undefined4 *)(iVar4 + 0xc);
          iVar4 = func_0x0c596100(uVar2,uVar5,9);
          uVar9 = (int)((iVar6 - uVar8) * 0x100) / (int)(uVar8 << 1);
          if (0xff < (int)uVar9) {
            uVar9 = 0x100;
          }
          iVar3 = iVar4 + ((int)uVar8 >> 1);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if (iVar1 < iVar3) {
            if ((int)uVar8 < iVar3 - iVar1) {
              uVar9 = ((iVar6 - iVar4) * 0x100) / (int)uVar8;
              uVar8 = uVar5;
            }
            else {
              uVar9 = 0x100 - (int)((iVar3 - iVar1) * (0x100 - uVar9)) / (int)uVar8;
              uVar8 = uVar5;
            }
          }
          else if ((int)uVar8 < iVar1 - iVar3) {
            uVar9 = (int)((iVar4 + uVar8) * 0x100) / (int)uVar8;
          }
          else {
            uVar9 = 0x100 - (int)((iVar1 - iVar3) * (0x100 - uVar9)) / (int)uVar8;
          }
          if (0xff < (int)uVar9) {
            uVar9 = 0x100;
          }
          uVar5 = func_0x0c596100(uVar2,0,0x6c);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if (uVar5 != uVar9) {
            func_0x0c596340(uVar2,uVar9,0);
            func_0x0c596a80(uVar2,uVar9,0);
            func_0x0c5972b8(uVar2,0x20000032,0);
            func_0x0c596ef0(uVar2,uVar8,0);
          }
          uVar9 = (uint)*(ushort *)(param_1 + 0xe0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar9);
    }
    return;
  }
  return;
}


