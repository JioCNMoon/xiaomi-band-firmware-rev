// FUN_0c977290 @ 0xc977290  (thumb)

undefined4 FUN_0c977290(int param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar10;
  uint uVar9;
  
  if ((param_1 == 0) || (param_3 == (ushort *)0x0)) {
    return 0x2000001;
  }
  if (7 < param_2) {
    *param_3 = (ushort)(param_2 == 0xd);
    return 0x2000000;
  }
  bVar1 = *(byte *)(param_1 + param_2 * 10 + 6) >> 6;
  uVar3 = (ushort)bVar1;
  if (uVar3 == 0) {
    uVar3 = (ushort)bVar1;
  }
  else {
    uVar3 = uVar3 - 1 & uVar3;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (uVar3 - 1 & uVar3) + 2;
    }
    if (1 < uVar3) {
      uVar3 = 2;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + param_2 * 10 + 6);
  uVar8 = uVar5 << 0x1a;
  uVar9 = uVar8 >> 0x1e;
  iVar6 = uVar5 << 0x1c;
  if (uVar9 == 1) {
    uVar7 = 3;
    uVar4 = 2;
LAB_0c9772f4:
    if ((iVar6 < 0) && ((*(byte *)(param_1 + param_2 * 10 + 7) & 0x10) != 0)) {
      uVar4 = uVar7;
    }
  }
  else {
    if (uVar9 == 3) {
      uVar7 = 6;
      uVar10 = 4;
      uVar4 = 2;
    }
    else {
      if (uVar9 != 2) {
        uVar7 = 2;
        uVar4 = 1;
        goto LAB_0c9772f4;
      }
      uVar7 = 5;
      uVar10 = 3;
      uVar4 = 1;
    }
    bVar1 = *(byte *)(param_1 + param_2 * 10 + 6);
    bVar2 = bVar1 & 7;
    if ((((bVar1 & 7) != 0) && (uVar4 = (ushort)(uVar8 >> 0x1e), bVar2 != 1)) &&
       (uVar4 = uVar7, bVar2 == 2)) {
      uVar4 = uVar10;
    }
    if (iVar6 < 0) {
      uVar4 = uVar4 + 1;
    }
  }
  *param_3 = uVar4 * uVar3;
  return 0x2000000;
}


