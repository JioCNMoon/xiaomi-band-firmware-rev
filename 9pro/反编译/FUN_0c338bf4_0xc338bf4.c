// FUN_0c338bf4 @ 0xc338bf4  (thumb)

void FUN_0c338bf4(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar2 = 0x2f;
  do {
    uVar1 = uVar2 - 1 ^ 7;
    uVar4 = (param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
            param_4 >> (uVar1 - 0x20 & 0xff)) & 1 | uVar4 << 1;
    uVar1 = uVar2 ^ 7;
    uVar2 = uVar2 - 2;
    uVar3 = (param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
            param_4 >> (uVar1 - 0x20 & 0xff)) & 1 | uVar3 << 1;
  } while (uVar2 != 0xffffffff);
  *param_1 = uVar4;
  param_1[1] = uVar3;
  return;
}


