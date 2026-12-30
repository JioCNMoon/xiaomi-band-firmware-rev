// FUN_0c4d0dba @ 0xc4d0dba  (thumb)

void FUN_0c4d0dba(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char in_NG;
  char in_OV;
  bool bVar16;
  undefined8 uVar17;
  
  if (in_NG != in_OV) {
    param_4 = 0;
    param_3 = param_4;
  }
  uVar6 = ((param_3 & 0xfffffff) + (param_3 >> 0x1c | (param_4 & 0xffffff) << 4) + (param_4 >> 0x18)
          + ((int)param_4 >> 0x1f & 0xdU)) % 0xf + ((int)param_4 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(param_3 - uVar6) * 0xeeeeeeef;
  uVar7 = (uint)lVar1;
  uVar9 = (int)((ulonglong)lVar1 >> 0x20) +
          ((param_4 - ((int)uVar6 >> 0x1f)) - (uint)(param_3 < uVar6)) * -0x11111111 +
          (param_3 - uVar6) * -0x11111112;
  uVar14 = uVar9 & 0x80000000;
  uVar11 = uVar7 & 3;
  if ((int)uVar14 < 0) {
    uVar14 = uVar11 - 1 | 0xfffffffc;
    uVar11 = uVar14 + 1;
    uVar14 = -(uint)(uVar14 != 0xffffffff);
  }
  lVar1 = (ulonglong)uVar11 * 0xf + CONCAT44(uVar14 * 0xf,uVar6);
  uVar12 = (undefined4)lVar1;
  iVar13 = ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  if ((int)uVar9 < 0) {
    bVar16 = 0xfffffffc < uVar7;
    uVar7 = uVar7 + 3;
    uVar9 = uVar9 + bVar16;
  }
  uVar11 = uVar7 >> 2 | uVar9 << 0x1e;
  uVar9 = (int)uVar9 >> 2;
  uVar14 = (uVar11 + uVar9 + (uint)CARRY4(uVar11,uVar9)) % 0xf;
  uVar6 = uVar11 - uVar14;
  lVar1 = (ulonglong)uVar6 * 0xeeeeeeef;
  uVar14 = (uVar9 - (uVar11 < uVar14)) * -0x11111111 + uVar6 * -0x11111112 +
           (int)((ulonglong)lVar1 >> 0x20);
  uVar6 = (uint)lVar1 >> 2;
  uVar7 = uVar6 | uVar14 * 0x40000000;
  uVar14 = uVar14 >> 2;
  uVar6 = uVar6 * 0x10;
  uVar15 = uVar6 - uVar7;
  iVar8 = uVar11 + uVar15 * -4;
  iVar10 = (uVar9 - ((((uVar14 << 4 | uVar7 >> 0x1c) - uVar14) - (uint)(uVar6 < uVar7)) * 4 |
                    uVar15 >> 0x1e)) - (uint)(uVar11 < uVar15 * 4);
  uVar17 = FUN_0c67e758(param_3,param_4,0xe10,0);
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    if (param_5 != '\0') {
      uVar3 = FUN_0c125c38(0x2cbb71c4);
      func_0x0c4c8d60(param_1,0x2cbb7254,uVar3,uVar4,uVar12,iVar13,iVar8,iVar10,uVar17);
      return;
    }
    uVar3 = FUN_0c125c38(0x2cbb71c4);
    func_0x0c4c8d60(param_1,0x2cbb71e4,uVar3,uVar4,uVar12,iVar13,iVar8,iVar10,uVar17);
    return;
  }
  if (param_5 == '\0') {
    uVar3 = FUN_0c125c38(0x2cbb71c4);
    uVar5 = 0x2cbb71e4;
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbb71c4);
    uVar5 = 0x2cbb7254;
  }
  func_0x0c4c8d60(param_1,uVar5,uVar3,uVar4,uVar17,iVar8,iVar10,uVar12,iVar13);
  return;
}


