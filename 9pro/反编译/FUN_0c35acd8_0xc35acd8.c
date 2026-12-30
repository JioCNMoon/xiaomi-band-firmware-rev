// FUN_0c35acd8 @ 0xc35acd8  (thumb)

char * FUN_0c35acd8(uint param_1,char *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_4 < param_1) {
    if (99999999 < param_1) {
      uVar1 = param_1 / 100000000;
      if (param_1 < 1000000000) {
        pcVar2 = param_2 + 1;
        *param_2 = (char)uVar1 + '0';
      }
      else {
        pcVar2 = param_2 + 2;
        *param_2 = *(char *)(uVar1 * 2 + 0x2c70f7e4);
        param_2[1] = *(char *)(uVar1 * 2 + 0x2c70f7e5);
      }
      uVar1 = (param_1 % 100000000) / 10000;
      uVar3 = (param_1 % 100000000) % 10000;
      uVar5 = uVar1 / 100;
      uVar4 = uVar3 / 100;
      uVar1 = uVar1 % 100;
      uVar3 = uVar3 % 100;
      *pcVar2 = *(char *)(uVar5 * 2 + 0x2c70f7e4);
      pcVar2[1] = *(char *)(uVar5 * 2 + 0x2c70f7e5);
      pcVar2[2] = *(char *)(uVar1 * 2 + 0x2c70f7e4);
      pcVar2[3] = *(char *)(uVar1 * 2 + 0x2c70f7e5);
      pcVar2[4] = *(char *)(uVar4 * 2 + 0x2c70f7e4);
      pcVar2[5] = *(char *)(uVar4 * 2 + 0x2c70f7e5);
      pcVar2[6] = *(char *)(uVar3 * 2 + 0x2c70f7e4);
      pcVar2[7] = *(char *)(uVar3 * 2 + 0x2c70f7e5);
      return pcVar2 + 8;
    }
    uVar4 = (param_1 / 10000) / 100;
    uVar5 = (param_1 % 10000) / 100;
    uVar3 = (param_1 / 10000) % 100;
    uVar1 = (param_1 % 10000) % 100;
    if (param_1 < 10000000) {
      if (999999 < param_1) goto LAB_0c35ad70;
      pcVar2 = param_2;
      if (param_1 < 100000) goto LAB_0c35ad94;
    }
    else {
      *param_2 = *(char *)(uVar4 * 2 + 0x2c70f7e4);
      param_2 = param_2 + 1;
LAB_0c35ad70:
      *param_2 = *(char *)(uVar4 * 2 + 0x2c70f7e5);
      pcVar2 = param_2 + 1;
    }
    param_2 = pcVar2 + 1;
    *pcVar2 = *(char *)(uVar3 * 2 + 0x2c70f7e4);
LAB_0c35ad94:
    *param_2 = *(char *)(uVar3 * 2 + 0x2c70f7e5);
    param_2[1] = *(char *)(uVar5 * 2 + 0x2c70f7e4);
    param_2[2] = *(char *)(uVar5 * 2 + 0x2c70f7e5);
    param_2[3] = *(char *)(uVar1 * 2 + 0x2c70f7e4);
    param_2[4] = *(char *)(uVar1 * 2 + 0x2c70f7e5);
    return param_2 + 5;
  }
  if (param_1 < 1000) {
    if (99 < param_1) goto LAB_0c35ad04;
    pcVar2 = param_2;
    if (param_1 < 10) goto LAB_0c35ad1e;
  }
  else {
    *param_2 = *(char *)((param_1 / 100) * 2 + 0x2c70f7e4);
    param_2 = param_2 + 1;
LAB_0c35ad04:
    *param_2 = *(char *)((param_1 / 100) * 2 + 0x2c70f7e5);
    pcVar2 = param_2 + 1;
  }
  param_2 = pcVar2 + 1;
  *pcVar2 = *(char *)((param_1 % 100) * 2 + 0x2c70f7e4);
LAB_0c35ad1e:
  *param_2 = *(char *)((param_1 % 100) * 2 + 0x2c70f7e5);
  return param_2 + 1;
}


