// FUN_0c6554a8 @ 0xc6554a8  (thumb)

uint FUN_0c6554a8(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 - 1 < 6) {
    uVar1 = 0;
    uVar2 = uVar1;
  }
  else {
    uVar2 = 0;
    puVar5 = param_1;
    do {
      puVar6 = puVar5 + 1;
      uVar2 = *puVar5 ^ uVar2;
      puVar5 = puVar6;
    } while (puVar6 != (uint *)((int)param_1 + (param_2 & 0xfffffffc)));
    uVar1 = ((uVar2 << 0x10) >> 0x18 ^ uVar2 ^ (uVar2 << 8) >> 0x18 ^ uVar2 >> 0x18) & 0xff;
    if ((param_2 & 3) == 0) {
      return uVar1;
    }
    uVar2 = param_2 & 0xfffc;
  }
  uVar3 = uVar2 + 1 & 0xffff;
  uVar1 = uVar1 ^ *(byte *)((int)param_1 + uVar2);
  if (uVar3 < param_2) {
    uVar4 = uVar2 + 2 & 0xffff;
    uVar1 = uVar1 ^ *(byte *)((int)param_1 + uVar3);
    if (uVar4 < param_2) {
      uVar3 = uVar2 + 3 & 0xffff;
      uVar1 = uVar1 ^ *(byte *)((int)param_1 + uVar4);
      if (uVar3 < param_2) {
        uVar4 = uVar2 + 4 & 0xffff;
        uVar1 = uVar1 ^ *(byte *)((int)param_1 + uVar3);
        if (uVar4 < param_2) {
          uVar2 = uVar2 + 5 & 0xffff;
          uVar1 = uVar1 ^ *(byte *)((int)param_1 + uVar4);
          if (uVar2 < param_2) {
            uVar1 = uVar1 ^ *(byte *)((int)param_1 + uVar2);
          }
        }
      }
    }
  }
  return uVar1;
}


