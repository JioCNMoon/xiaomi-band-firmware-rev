// FUN_0c1058f6 @ 0xc1058f6  (thumb)

undefined8 FUN_0c1058f6(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar7 = uVar4 ^ param_1[6];
  uVar3 = param_1[7] ^ uVar5;
  uVar6 = param_1[5] ^ param_1[1];
  uVar2 = *param_1 ^ param_1[4];
  *param_1 = *param_1 ^ uVar7;
  param_1[1] = param_1[1] ^ uVar3;
  param_1[2] = uVar4 ^ uVar2;
  param_1[3] = uVar5 ^ uVar6;
  param_1[4] = uVar2 ^ uVar4 << 0x11;
  param_1[5] = (uVar5 << 0x11 | uVar4 >> 0xf) ^ uVar6;
  param_1[6] = uVar7 >> 0x13 | uVar3 << 0xd;
  param_1[7] = uVar3 >> 0x13 | uVar7 << 0xd;
  uVar3 = (uint)((ulonglong)uVar4 * 5);
  uVar2 = uVar5 * 5 + (int)((ulonglong)uVar4 * 5 >> 0x20);
  lVar1 = (ulonglong)(uVar3 << 7 | uVar2 >> 0x19) * 9;
  return CONCAT44((uVar2 * 0x80 | uVar3 >> 0x19) * 9 + (int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
}


