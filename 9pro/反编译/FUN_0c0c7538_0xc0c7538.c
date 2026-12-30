// FUN_0c0c7538 @ 0xc0c7538  (thumb)

undefined4 FUN_0c0c7538(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *param_1;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar4 = 0;
  do {
    uVar2 = uVar1;
    if (uVar2 <= uVar4) {
      return 0;
    }
    uVar1 = uVar2 + uVar4 >> 1;
    uVar5 = uVar1 + 1;
    uVar3 = (uint)*(byte *)((int)param_1 + uVar5 * 4 + 1) << 8 | (uint)(byte)param_1[uVar5] << 0x10
            | (uint)*(byte *)((int)param_1 + uVar5 * 4 + 2);
  } while ((param_2 < uVar3) ||
          (uVar1 = uVar2, uVar4 = uVar5, uVar3 + *(byte *)((int)param_1 + uVar5 * 4 + 3) < param_2))
  ;
  return 1;
}


