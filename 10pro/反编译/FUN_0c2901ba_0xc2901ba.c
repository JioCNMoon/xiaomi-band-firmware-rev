// FUN_0c2901ba @ 0xc2901ba  (FUN_0c3a2658)

int FUN_0c2901ba(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar1 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
          param_3 >> 0x18;
  puVar3 = (uint *)(param_4 + 0x2010);
  while( true ) {
    uVar2 = *puVar3;
    uVar4 = puVar3[1];
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (param_2 < uVar2) {
      return 0;
    }
    if (param_2 <=
        (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18))
    break;
    uVar1 = uVar1 - 1;
    puVar3 = puVar3 + 3;
    if (uVar1 == 0) {
      return 0;
    }
  }
  uVar1 = puVar3[2];
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  if ((uVar2 - param_2) - 1 < uVar1) {
    return 0;
  }
  return uVar1 + (param_2 - uVar2);
}


