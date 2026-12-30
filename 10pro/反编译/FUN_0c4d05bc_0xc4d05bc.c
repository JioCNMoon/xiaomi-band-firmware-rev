// FUN_0c4d05bc @ 0xc4d05bc  (thumb)

undefined4 FUN_0c4d05bc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_b8 [4];
  int iStack_b4;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  undefined4 auStack_a8 [33];
  
  uVar2 = func_0x0c4c9448(param_1,0,0x5a);
  auStack_a8[0] = uVar2;
  uVar3 = func_0x0c4c9448(param_1,0,0x5b);
  auStack_a8[0] = uVar3;
  uVar4 = func_0x0c4c9448(param_1,0,0x5c);
  if ((int)param_4 < 0) {
    param_4 = 0;
    param_3 = param_4;
  }
  uVar7 = ((param_3 & 0xfffffff) + (param_3 >> 0x1c | (param_4 & 0xffffff) << 4) + (param_4 >> 0x18)
          + ((int)param_4 >> 0x1f & 0xdU)) % 0xf + ((int)param_4 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(param_3 - uVar7) * 0xeeeeeeef;
  uVar10 = (uint)lVar1;
  uVar13 = (int)((ulonglong)lVar1 >> 0x20) +
           ((param_4 - ((int)uVar7 >> 0x1f)) - (uint)(param_3 < uVar7)) * -0x11111111 +
           (param_3 - uVar7) * -0x11111112;
  uVar15 = uVar13 & 0x80000000;
  uVar6 = uVar10 & 3;
  if ((int)uVar15 < 0) {
    uVar15 = uVar6 - 1 | 0xfffffffc;
    uVar6 = uVar15 + 1;
    uVar15 = -(uint)(uVar15 != 0xffffffff);
  }
  lVar1 = (ulonglong)uVar6 * 0xf + CONCAT44(uVar15 * 0xf,uVar7);
  uVar8 = (undefined4)lVar1;
  iVar9 = ((int)uVar7 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  if ((int)uVar13 < 0) {
    bVar16 = 0xfffffffc < uVar10;
    uVar10 = uVar10 + 3;
    uVar13 = uVar13 + bVar16;
  }
  func_0x0c4c8980(auStack_a8,0,0x80);
  uVar5 = FUN_0c125c38(0x2cbb71c4);
  uVar11 = uVar10 >> 2 | uVar13 << 0x1e;
  uVar13 = (int)uVar13 >> 2;
  uVar15 = (uVar11 + uVar13 + (uint)CARRY4(uVar11,uVar13)) % 0xf;
  uVar6 = uVar11 - uVar15;
  lVar1 = (ulonglong)uVar6 * 0xeeeeeeef;
  uVar10 = (uVar13 - (uVar11 < uVar15)) * -0x11111111 + uVar6 * -0x11111112 +
           (int)((ulonglong)lVar1 >> 0x20);
  uVar15 = (uint)lVar1 >> 2;
  uVar6 = uVar15 | uVar10 * 0x40000000;
  uVar10 = uVar10 >> 2;
  uVar15 = uVar15 * 0x10;
  uVar7 = uVar15 - uVar6;
  iVar12 = uVar11 + uVar7 * -4;
  iVar14 = (uVar13 - ((((uVar10 << 4 | uVar6 >> 0x1c) - uVar10) - (uint)(uVar15 < uVar6)) * 4 |
                     uVar7 >> 0x1e)) - (uint)(uVar11 < uVar7 * 4);
  uVar17 = FUN_0c67e758(param_3,param_4,0xe10,0);
  FUN_0c12a8bc(auStack_a8,0x80,0x2cbb71e4,uVar5,uVar17,iVar12,iVar14,uVar8,iVar9);
  func_0x0c4c8030(auStack_b8,0x2cb32300,uVar2,uVar3,uVar4,0x130,0);
  func_0x0c4c8030(auStack_b0,auStack_a8,uVar2,uVar3,uVar4,0x130,0);
  if (iStack_b4 < iStack_ac) {
    uRam20114a68 = 0;
    return 0;
  }
  iRam20114a6c = iStack_ac;
  uRam20114a68 = iStack_ac == iStack_b4;
  return 1;
}


