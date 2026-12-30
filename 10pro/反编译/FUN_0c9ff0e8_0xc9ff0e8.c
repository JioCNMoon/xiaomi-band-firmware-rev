// FUN_0c9ff0e8 @ 0xc9ff0e8  (thumb)

void FUN_0c9ff0e8(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *param_1;
  uVar2 = param_1[1];
  uVar5 = 0x2f;
  do {
    uVar4 = uVar5 ^ 7;
    uVar1 = uVar5 - 1 ^ 7;
    uVar5 = uVar5 - 2;
    uVar3 = (param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
            param_4 >> (uVar1 - 0x20 & 0xff)) & 1 | uVar3 << 1;
    uVar2 = (param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff) |
            param_4 >> (uVar4 - 0x20 & 0xff)) & 1 | uVar2 << 1;
  } while (uVar5 != 0xffffffff);
  *param_1 = uVar3;
  param_1[1] = uVar2;
  return;
}


