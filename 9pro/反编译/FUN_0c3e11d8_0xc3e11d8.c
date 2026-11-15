//  @ 0xc3e11d8  (thumb)

undefined4
FUN_0c3e11d8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  ushort uVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  int iStack_2c;
  
  if ((param_2 == 0) || (param_5 == (uint *)0x0)) {
    uVar6 = 0x2c756a9c;
LAB_0c3e11f0:
    func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c7583a2);
    return 0xffffffff;
  }
  pbVar3 = (byte *)FUN_0c3dc41c();
  if (pbVar3 == (byte *)0x0) {
    uVar6 = 0x2c754f1a;
    goto LAB_0c3e11f0;
  }
  uVar9 = (uint)pbVar3[1];
  if (uVar9 <= param_4) {
    func_0x0c070790();
    uVar6 = 0x2c756ac3;
    goto LAB_0c3e11f0;
  }
  uVar11 = ((uint)*(ushort *)(pbVar3 + 2) << 0x1b) >> 0x1d;
  if ((((uint)*(ushort *)(pbVar3 + 2) << 0x16) >> 0x18 & 6) != 0) {
    func_0x0c06b0e8(3,0x2c754e00,0x2c69dc67,0x2c7583a2,uVar11);
    return 0xffffffff;
  }
  if (uVar11 == 1) {
    puVar4 = (uint *)func_0x0c2e95b4(param_1,iStack_2c + 0xc,uVar9 * 4);
    if (puVar4 == (uint *)0x0) {
      func_0x0c070790(pbVar3);
      uVar6 = 0x2c756ae9;
      goto LAB_0c3e11f0;
    }
    iVar13 = 0;
    for (puVar7 = puVar4; puVar7 != puVar4 + param_4; puVar7 = puVar7 + 1) {
      iVar13 = iVar13 + (*puVar7 & 0xffffff);
    }
    uVar8 = puVar4[param_4] & 0xffffff;
    iVar13 = iStack_2c + 0xc + uVar9 * 4 + iVar13;
    func_0x0c070790();
  }
  else {
    uVar8 = *(uint *)(pbVar3 + 8) / uVar9;
    iVar13 = uVar8 * param_4 + iStack_2c + 0xc;
  }
  uVar9 = FUN_0c3e1000(param_1,iVar13,uVar8);
  if (uVar9 == 0) {
    func_0x0c070790(pbVar3);
    uVar6 = 0x2c756b09;
    goto LAB_0c3e11f0;
  }
  uVar10 = 0;
  bVar12 = 0;
  if (*pbVar3 < 0x11) {
    bVar12 = *(byte *)(*pbVar3 + 0x2c7592a4);
  }
  *(byte *)param_5 = (byte)*param_5 & 0xe0 | bVar12 & 0x1f;
  uVar1 = (*(ushort *)(pbVar3 + 4) & 0x7ff) << 10;
  *param_5 = *param_5 & 0xffe003ff | uVar1;
  uVar2 = *(ushort *)(pbVar3 + 6);
  param_5[1] = uVar8;
  param_5[2] = uVar9;
  *(ushort *)((int)param_5 + 2) = (ushort)(uVar1 >> 0x10) | (ushort)((uVar2 & 0x7ff) << 5);
  if (uVar11 == 1) {
    param_5[2] = 0;
    uVar10 = func_0x0c41e0ec(uVar9,uVar8);
    if (uVar10 == 0) {
      uVar6 = 0x2c756b29;
      goto LAB_0c3e1312;
    }
    param_5[2] = uVar10;
    param_5[1] = (uint)(*(int *)(uVar9 + 4) << 4) >> 8;
  }
  pbVar5 = (byte *)func_0x0c2e6d14(param_5);
  if (pbVar5 != (byte *)0x0) {
    param_5[2] = *(uint *)(pbVar5 + 8);
    param_5[1] = *(uint *)(pbVar5 + 4);
    *(byte *)param_5 = (byte)*param_5 & 0xe0 | *pbVar5 & 0x1f;
    func_0x0c2e6d02();
    func_0x0c070790(uVar10);
    func_0x0c070790(pbVar3);
    return 0;
  }
  uVar6 = 0x2c756722;
LAB_0c3e1312:
  func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c7583a2);
  func_0x0c070790(uVar10);
  func_0x0c070790(pbVar3);
  return 0xffffffff;
}


