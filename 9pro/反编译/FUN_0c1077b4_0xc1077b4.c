// FUN_0c1077b4 @ 0xc1077b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1077b4(undefined4 param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  uint uStack_34;
  
  uVar3 = edit_cb(param_1,0xfff0b9d7);
  uVar15 = FUN_0c1058f6();
  uVar8 = (uint)(uVar15 >> 0x20);
  iVar4 = FUN_0c0ffd04(param_1);
  if (iVar4 == 1) {
    lVar18 = calculate_whether_have_fes(param_1,1);
    if (lVar18 == 0) {
      FUN_0c107540(param_1,(int)((ulonglong)lVar18 >> 0x20),(int)uVar15,uVar8);
      return 1;
    }
    lVar17 = 1;
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 == 0) {
        uVar16 = FUN_0c48606c((int)(uVar15 >> 0xb),(int)((uVar15 >> 0xb) >> 0x20));
        uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3ca00000);
        uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
        FUN_0c107232(param_1,uVar3,(int)uVar16,uVar3);
        return 1;
      }
      uVar3 = FUN_0c100968(param_1,0x2c64bc7e);
      return uVar3;
    }
    lVar17 = calculate_whether_have_fes(param_1,1);
    lVar18 = calculate_whether_have_fes(param_1,2);
  }
  iVar4 = (int)((ulonglong)lVar18 >> 0x20);
  iVar13 = (int)((ulonglong)lVar17 >> 0x20);
  uStack_34 = (uint)lVar17;
  bVar14 = (uint)lVar18 < uStack_34;
  if ((int)((iVar4 - iVar13) - (uint)bVar14) < 0 !=
      (SBORROW4(iVar4,iVar13) != SBORROW4(iVar4 - iVar13,(uint)bVar14))) {
    FUN_0c105334(param_1,1,_FUN_0c107910);
  }
  uVar1 = lVar18 - lVar17;
  uVar9 = (uint)uVar1;
  uVar11 = (uint)(uVar1 >> 0x20);
  uVar2 = uVar1 + 1 & uVar1;
  uVar5 = (undefined4)(uVar2 >> 0x20);
  if (uVar2 == 0) {
    uVar15 = uVar15 & uVar1;
  }
  else {
    uVar7 = uVar9 >> 1 | uVar11 * -0x80000000 | uVar9;
    uVar12 = uVar11 | uVar11 >> 1;
    uVar7 = uVar7 | uVar7 >> 2 | uVar12 << 0x1e;
    uVar12 = uVar12 | uVar12 >> 2;
    uVar7 = uVar7 | uVar7 >> 4 | uVar12 << 0x1c;
    uVar12 = uVar12 | uVar12 >> 4;
    uVar7 = uVar7 | uVar7 >> 8 | uVar12 << 0x18;
    uVar12 = uVar12 | uVar12 >> 8;
    uVar6 = uVar7 >> 0x10 | uVar12 << 0x10;
    uVar16 = CONCAT44(uVar6,(int)uVar15);
    uVar12 = uVar12 | uVar12 >> 0x10;
    while( true ) {
      uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar10 = (uint)uVar16 & (uVar7 | uVar6 | uVar12);
      uVar8 = uVar12 & uVar8;
      uVar15 = CONCAT44(uVar8,uVar10);
      if (uVar8 < uVar11 || uVar11 - uVar8 < (uint)(uVar10 <= uVar9)) break;
      uVar16 = FUN_0c1058f6(uVar3,uVar5,(uVar11 - uVar8) - (uint)(uVar10 > uVar9));
      uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
    }
  }
  FUN_0c107540(param_1,uVar5,(int)(lVar17 + uVar15),(int)(lVar17 + uVar15 >> 0x20));
  return 1;
}


