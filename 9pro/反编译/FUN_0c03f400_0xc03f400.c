//  @ 0xc03f400  (thumb)

uint FUN_0c03f400(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined4 extraout_r1_01;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  
  if ((param_1 == 0) ||
     (unaff_r4 = *(int *)(param_1 + 0x1c), iVar2 = param_2, uVar3 = param_3, unaff_r4 == 0)) {
    uVar3 = 0;
    func_0x0c064b8a(0x2c5d91ba,0x27d);
    iVar2 = extraout_r1;
  }
  uVar4 = *(ushort *)(unaff_r4 + 0x74) - 1;
  uVar8 = -(uint)*(ushort *)(unaff_r4 + 0x74);
  uVar6 = uVar3 + uVar4 & uVar8;
  uVar7 = param_4 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar3,uVar4) & (int)uVar8 >> 0x1f;
  uVar3 = param_5;
  if ((int)((param_4 - uVar7) - (uint)(param_3 < uVar6)) < 0 !=
      (SBORROW4(param_4,uVar7) != SBORROW4(param_4 - uVar7,(uint)(param_3 < uVar6)))) {
    if (*(int *)(unaff_r4 + 0x7c) == 0) {
      uVar12 = func_0x0c0711f4(*(undefined4 *)(unaff_r4 + 8));
      iVar2 = (int)((ulonglong)uVar12 >> 0x20);
      *(int *)(unaff_r4 + 0x7c) = (int)uVar12;
    }
    if (*(int *)(unaff_r4 + 0x7c) == 0) goto LAB_0c03f48c;
    uVar10 = param_4 & (int)uVar8 >> 0x1f;
    uVar8 = param_3 & uVar8;
    uVar3 = FUN_0c03f0c0(unaff_r4,iVar2,uVar8,uVar10,*(undefined2 *)(unaff_r4 + 0x74),
                         *(int *)(unaff_r4 + 0x7c));
    if (uVar3 != *(ushort *)(unaff_r4 + 0x74)) {
      return 0xfffffffb;
    }
    uVar12 = func_0x0c486984(uVar8,uVar10,uVar3,0);
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar3 = FUN_0c03f35c(unaff_r4,uVar1,(int)uVar12,uVar1);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    iVar5 = (uVar7 - param_4) - (uint)(uVar6 < param_3);
    iVar2 = (param_3 & uVar4) * *(int *)(unaff_r4 + 4);
    if (-iVar5 < (int)(uint)(param_5 < uVar6 - param_3)) {
      iVar9 = *(int *)(unaff_r4 + 4) * param_5;
    }
    else {
      iVar9 = *(int *)(unaff_r4 + 8) - iVar2;
    }
    func_0x0c4349f0(iVar2 + *(int *)(unaff_r4 + 0x7c),param_2,iVar9);
    uVar12 = FUN_0c03f288(unaff_r4,extraout_r1_00,uVar8,uVar10,*(undefined4 *)(unaff_r4 + 0x7c));
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    if ((uint)uVar12 != (uint)*(ushort *)(unaff_r4 + 0x74)) {
      return 0xfffffffb;
    }
    param_2 = param_2 + iVar9;
    if (-iVar5 < (int)(uint)(param_5 < uVar6 - param_3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (param_3 & uVar4) + (param_5 - (uint)uVar12);
    }
  }
  for (; *(ushort *)(unaff_r4 + 0x74) <= uVar3; uVar3 = uVar3 - uVar8) {
    uVar12 = func_0x0c486984(uVar6,uVar7,(uint)*(ushort *)(unaff_r4 + 0x74),0);
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar12 = FUN_0c03f35c(unaff_r4,uVar1,(int)uVar12,uVar1);
    if ((int)(uint)uVar12 < 0) {
      return (uint)uVar12;
    }
    uVar12 = FUN_0c03f288(unaff_r4,(int)((ulonglong)uVar12 >> 0x20),uVar6,uVar7,param_2);
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    uVar8 = (uint)*(ushort *)(unaff_r4 + 0x74);
    if (uVar8 != (uint)uVar12) {
      return 0xfffffffb;
    }
    bVar11 = CARRY4(uVar8,uVar6);
    uVar6 = uVar8 + uVar6;
    uVar7 = uVar7 + bVar11;
    param_2 = param_2 + *(int *)(unaff_r4 + 8);
  }
  if (uVar3 == 0) {
    return param_5;
  }
  if (*(int *)(unaff_r4 + 0x7c) == 0) {
    uVar12 = func_0x0c0711f4(*(undefined4 *)(unaff_r4 + 8));
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    *(int *)(unaff_r4 + 0x7c) = (int)uVar12;
  }
  if (*(int *)(unaff_r4 + 0x7c) != 0) {
    uVar8 = FUN_0c03f0c0(unaff_r4,iVar2,uVar6,uVar7,*(undefined2 *)(unaff_r4 + 0x74),
                         *(int *)(unaff_r4 + 0x7c));
    if (uVar8 == *(ushort *)(unaff_r4 + 0x74)) {
      uVar12 = func_0x0c486984(uVar6,uVar7,uVar8,0);
      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar8 = FUN_0c03f35c(unaff_r4,uVar1,(int)uVar12,uVar1);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      func_0x0c4349f0(*(undefined4 *)(unaff_r4 + 0x7c),param_2,*(int *)(unaff_r4 + 4) * uVar3);
      uVar3 = FUN_0c03f288(unaff_r4,extraout_r1_01,uVar6,uVar7,*(undefined4 *)(unaff_r4 + 0x7c));
      if (*(ushort *)(unaff_r4 + 0x74) == uVar3) {
        return param_5;
      }
    }
    return 0xfffffffb;
  }
LAB_0c03f48c:
  func_0x0c06b0e8(3,0x2c5d99d9,0x2c5da3dd);
  return 0xfffffff4;
}


