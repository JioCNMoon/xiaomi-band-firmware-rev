// FUN_0c149c28 @ 0xc149c28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c149c28(undefined4 param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = FUN_0c149a18();
  if ((iVar1 == 0) || (param_3 == (uint *)0x0)) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0x16;
  }
  else {
    iVar7 = iVar1 + 0x28;
    if (param_4 != (uint *)0x0) {
      uVar11 = FUN_0c14a3fc(iVar7);
      uVar5 = (uint)(uVar11 >> 0x20);
      lVar12 = (uVar11 & 0xffffffff) * 0x346dc5d6 + (ulonglong)uVar5 * 0x3886594b;
      lVar12 = (ulonglong)uVar5 * 0x346dc5d6 +
               (ulonglong)
               ((int)((ulonglong)lVar12 >> 0x20) +
               (uint)CARRY4((uint)lVar12,(uint)((uVar11 & 0xffffffff) * 0x3886594b >> 0x20)));
      uVar8 = (uint)((ulonglong)lVar12 >> 0x20);
      uVar5 = (uint)lVar12 >> 0xb | uVar8 * 0x200000;
      param_4[4] = uVar5;
      param_4[5] = uVar8 >> 0xb;
      param_4[6] = ((int)uVar11 + uVar5 * -10000) * 100000;
      uVar9 = *(uint *)(iVar1 + 0x18);
      lVar12 = (ulonglong)*(uint *)(iVar1 + 0x1c) * 0x3886594b + (ulonglong)uVar9 * 0x346dc5d6;
      lVar12 = (ulonglong)*(uint *)(iVar1 + 0x1c) * 0x346dc5d6 +
               (ulonglong)
               ((int)((ulonglong)lVar12 >> 0x20) +
               (uint)CARRY4((uint)lVar12,(uint)((ulonglong)uVar9 * 0x3886594b >> 0x20)));
      uVar8 = (uint)((ulonglong)lVar12 >> 0x20);
      uVar5 = (uint)lVar12 >> 0xb | uVar8 * 0x200000;
      *param_4 = uVar5;
      param_4[1] = uVar8 >> 0xb;
      param_4[2] = (uVar9 + uVar5 * -10000) * 100000;
    }
    J03n(iVar7);
    FUN_0c148290(iVar1 + 0x50);
    if (((int)param_3[5] < (int)(uint)(param_3[4] == 0)) && ((int)param_3[6] < 1)) {
      return 0;
    }
    uVar8 = *param_3;
    uVar5 = param_3[1];
    if (((int)uVar5 < (int)(uint)(uVar8 == 0)) && ((int)param_3[2] < 1)) {
      iVar2 = 0;
      iVar6 = iVar2;
    }
    else {
      iVar6 = param_3[2] + 99999;
      uVar9 = (int)((longlong)_h0FI * (longlong)iVar6 >> 0x2d) - (iVar6 >> 0x1f);
      iVar2 = ((uVar5 + (((((uVar5 + (uVar5 << 2 | uVar8 >> 0x1e) + (uint)CARRY4(uVar8 * 4,uVar8)) *
                            8 | uVar8 * 5 >> 0x1d) - uVar5) - (uint)(uVar8 * 0x28 < uVar8)) * 0x10 |
                        uVar8 * 0x27 >> 0x1c) + (uint)CARRY4(uVar8 * 0x270,uVar8)) * 0x10 |
              uVar8 * 0x271 >> 0x1c) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar8 * 10000);
      iVar6 = uVar9 + uVar8 * 10000;
    }
    *(int *)(iVar1 + 0x18) = iVar6;
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (param_2 << 0x1f < 0) {
      FUN_0c141ef8(*(undefined4 *)(iVar1 + 4),&uStack_38);
      uVar5 = param_3[4] - uStack_38;
      iVar6 = (param_3[5] - iStack_34) - (uint)(param_3[4] < uStack_38);
      iStack_30 = param_3[6] - iStack_30;
      if (iStack_30 < 0) {
        bVar10 = uVar5 == 0;
        uVar5 = uVar5 - 1;
        iStack_30 = iStack_30 + 1000000000;
        iVar6 = iVar6 - (uint)bVar10;
      }
      if (iVar6 < 0) {
        iVar2 = 0;
        iVar6 = iVar2;
      }
      else {
        uVar8 = (int)((longlong)_h0FI * (longlong)(iStack_30 + 99999) >> 0x2d) -
                (iStack_30 + 99999 >> 0x1f);
        iVar2 = uVar8 + uVar5 * 10000;
        iVar6 = ((iVar6 + (((((iVar6 + (iVar6 << 2 | uVar5 >> 0x1e) + (uint)CARRY4(uVar5 * 4,uVar5))
                              * 8 | uVar5 * 5 >> 0x1d) - iVar6) - (uint)(uVar5 * 0x28 < uVar5)) *
                           0x10 | uVar5 * 0x27 >> 0x1c) + (uint)CARRY4(uVar5 * 0x270,uVar5)) * 0x10
                | uVar5 * 0x271 >> 0x1c) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar5 * 10000);
      }
      *(int *)(iVar1 + 0x20) = iVar2;
      *(int *)(iVar1 + 0x24) = iVar6;
      lVar12 = FUN_0c142174();
      lVar12 = lVar12 + *(longlong *)(iVar1 + 0x20);
    }
    else {
      uVar9 = param_3[4];
      uVar8 = param_3[5];
      lVar12 = (longlong)_h0FI * (longlong)(int)(param_3[6] + 99999);
      uVar5 = (int)(lVar12 >> 0x2d) - ((int)(param_3[6] + 99999) >> 0x1f);
      lVar12 = FUN_0c142174((int)lVar12);
      lVar12 = lVar12 + CONCAT44(((uVar8 + (((((uVar8 + (uVar8 << 2 | uVar9 >> 0x1e) +
                                                        (uint)CARRY4(uVar9 * 4,uVar9)) * 8 |
                                              uVar9 * 5 >> 0x1d) - uVar8) -
                                            (uint)(uVar9 * 0x28 < uVar9)) * 0x10 |
                                           uVar9 * 0x27 >> 0x1c) + (uint)CARRY4(uVar9 * 0x270,uVar9)
                                  ) * 0x10 | uVar9 * 0x271 >> 0x1c) +
                                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar9 * 10000,uVar5),
                                 uVar9 * 10000 + uVar5);
    }
    *(longlong *)(iVar1 + 0x20) = lVar12;
    iVar1 = FUN_0c14a0d0(iVar7);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_0c1245bc();
    *piVar4 = -iVar1;
  }
  return -1;
}


