// FUN_0c933358 @ 0xc933358  (thumb)

uint FUN_0c933358(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar3;
  
  if ((param_1 == (uint *)0x0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cce1600);
    return 0;
  }
  uVar7 = param_2 >> 1;
  if (uVar7 == 0) {
    uVar1 = 0;
    goto LAB_0c9333c6;
  }
  if (uVar7 - 1 < 3) {
    uVar1 = 0;
    uVar4 = uVar1;
LAB_0c933398:
    uVar1 = uVar1 ^ *(ushort *)((int)param_1 + uVar4 * 2);
    if (uVar4 + 1 < uVar7) {
      uVar5 = uVar4 + 2;
      uVar6 = uVar5;
      if (uVar5 < uVar7) {
        uVar6 = (uint)*(ushort *)((int)param_1 + uVar4 * 2 + 4);
      }
      uVar1 = *(ushort *)((int)param_1 + uVar4 * 2 + 2) ^ uVar1;
      if (uVar5 < uVar7) {
        uVar1 = uVar1 ^ uVar6;
      }
    }
  }
  else {
    uVar1 = 0;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      uVar1 = uVar1 ^ *puVar2;
      puVar2 = puVar3;
    } while ((uint *)((param_2 & 0xfffffffc) + (int)param_1) != puVar3);
    uVar1 = (uVar1 ^ uVar1 >> 0x10) & 0xffff;
    uVar4 = (param_2 >> 2) << 1;
    if (uVar7 != (param_2 >> 2) * 2) goto LAB_0c933398;
  }
  if (-1 < (int)(param_2 << 0x1f)) {
    return uVar1;
  }
  param_1 = (uint *)((int)param_1 + uVar7 * 2);
LAB_0c9333c6:
  return uVar1 ^ (byte)*param_1;
}


