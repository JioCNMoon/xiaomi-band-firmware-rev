// FUN_0c19fb2c @ 0xc19fb2c  (thumb)

void FUN_0c19fb2c(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(int *)(param_1 + 0x98) + param_2;
  uVar2 = *(int *)(param_1 + 0x9c) + 1;
  *(uint *)(param_1 + 0x98) = uVar3;
  uVar3 = uVar3 / uVar2;
  *(char *)(param_1 + 0x53) = (char)uVar3;
  uVar3 = uVar3 & 0xff;
  *(uint *)(param_1 + 0x9c) = uVar2;
  uVar1 = (undefined1)param_2;
  *(undefined1 *)(param_1 + 0x1b) = uVar1;
  *(undefined1 *)(param_1 + 0x52) = uVar1;
  FUN_0c06b0e8(7,0x2c676491,0x2c675111,param_2,uVar3);
  if (*(byte *)(param_1 + 0x5c) < param_2) {
    *(undefined1 *)(param_1 + 0x5c) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = param_3;
    FUN_0c06b0e8(6,0x2c6764a8,0x2c675111,param_2,uVar3);
  }
  if (param_2 < *(byte *)(param_1 + 0x5d)) {
    *(undefined1 *)(param_1 + 0x5d) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = param_3;
    FUN_0c06b0e8(6,0x2c6764b7,0x2c675111,param_2,uVar3);
  }
  return;
}


