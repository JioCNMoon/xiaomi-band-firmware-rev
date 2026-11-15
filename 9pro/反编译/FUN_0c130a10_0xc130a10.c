//  @ 0xc130a10  (thumb)

undefined4 FUN_0c130a10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x20a) < '\0') {
    uVar1 = func_0x0c13c05c();
    return uVar1;
  }
  iVar8 = *(int *)(param_1 + 0x91c);
  *param_2 = 0;
  if (iVar8 == 0) {
    return 6;
  }
  func_0x0c06b56e(*(undefined4 *)(iVar8 + 0x10));
  iVar9 = *(int *)(iVar8 + 0x14);
  func_0x0c03cc28(*(undefined4 *)(iVar8 + 0x10));
  if (iVar9 != 0) {
    func_0x0c475a44(param_1);
    if (*(int *)(param_1 + 0x918) == 0) {
      uVar1 = 0x2c655f9d;
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x208) & 1) == 0) {
        uVar7 = 6;
      }
      else {
        uVar1 = 0x2c79b8a2;
        uVar7 = 5;
      }
      FUN_0c12f298(param_1,0x2c65442b,uVar1,*(undefined4 *)(param_1 + 0x914));
      FUN_0c130954(param_1 + 0x914);
      return uVar7;
    }
    FUN_0c130954(param_1 + 0x914);
    *param_2 = *(undefined4 *)(param_1 + 0x918);
    return 0;
  }
  FUN_0c1309d0(&uStack_30);
  uVar4 = uStack_30 - *(uint *)(param_1 + 0x710);
  iVar9 = (iStack_2c - *(int *)(param_1 + 0x714)) - (uint)(uStack_30 < *(uint *)(param_1 + 0x710));
  if ((int)((0x20c49b - iVar9) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
      (SBORROW4(0x20c49b,iVar9) != SBORROW4(0x20c49b - iVar9,(uint)(0xa5e353f6 < uVar4)))) {
    if ((int)((iVar9 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
        (SBORROW4(iVar9,-0x20c49c) != SBORROW4(iVar9 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
      uVar3 = (iStack_28 - *(int *)(param_1 + 0x718)) / 1000;
      uVar5 = (uint)((ulonglong)uVar4 * 1000);
      uVar6 = uVar3 + uVar5;
      uVar4 = iVar9 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
    }
    else {
      uVar4 = 0x80000000;
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xffffffff;
    uVar4 = 0x7fffffff;
  }
  if ((int)uVar4 < 0) {
    uVar6 = 0;
  }
  iVar9 = *(int *)(iVar8 + 4);
  if ((int)uVar4 < 0) {
    uVar4 = uVar6;
  }
  if (iVar9 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = *(int *)(iVar8 + 0xc);
    bVar10 = uVar6 < *(uint *)(iVar8 + 8);
    bVar11 = SBORROW4(uVar4,iVar2) != SBORROW4(uVar4 - iVar2,(uint)bVar10);
    bVar10 = (int)((uVar4 - iVar2) - (uint)bVar10) < 0;
    if (bVar10 == bVar11) {
      iVar9 = iVar9 << 1;
    }
    if (bVar10 == bVar11) {
      *(int *)(iVar8 + 4) = iVar9;
    }
    if (*(uint *)(iVar8 + 4) < 0xfb) goto LAB_0c130b04;
    uVar1 = 0xfa;
  }
  *(undefined4 *)(iVar8 + 4) = uVar1;
LAB_0c130b04:
  uVar3 = *(uint *)(iVar8 + 4);
  iVar9 = uVar4 + CARRY4(uVar6,uVar3);
  *(uint *)(iVar8 + 8) = uVar6 + uVar3;
  *(int *)(iVar8 + 0xc) = iVar9;
  func_0x0c125168(param_1,iVar9,uVar3,0,1);
  return 0;
}


