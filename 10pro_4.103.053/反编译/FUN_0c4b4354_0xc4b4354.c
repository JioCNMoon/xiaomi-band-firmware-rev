// FUN_0c4b4354 @ 0xc4b4354  (thumb)

char * FUN_0c4b4354(uint param_1,char *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  
  if (param_4 < param_1) {
    if (99999999 < param_1) {
      if (param_1 < 1000000000) {
        pcVar4 = param_2 + 1;
        *param_2 = (char)(param_1 / 100000000) + '0';
      }
      else {
        pcVar4 = param_2 + 2;
        *param_2 = *(char *)((param_1 / 100000000) * 2 + 0x2cdabf5c);
        param_2[1] = *(char *)((param_1 / 100000000) * 2 + 0x2cdabf5d);
      }
      uVar1 = (param_1 % 100000000) / 10000;
      uVar5 = (param_1 % 100000000) % 10000;
      uVar3 = uVar1 / 100;
      uVar1 = uVar1 % 100;
      *pcVar4 = *(char *)(uVar3 * 2 + 0x2cdabf5c);
      uVar2 = uVar5 / 100;
      pcVar4[1] = *(char *)(uVar3 * 2 + 0x2cdabf5d);
      uVar5 = uVar5 % 100;
      pcVar4[2] = *(char *)(uVar1 * 2 + 0x2cdabf5c);
      pcVar4[3] = *(char *)(uVar1 * 2 + 0x2cdabf5d);
      pcVar4[4] = *(char *)(uVar2 * 2 + 0x2cdabf5c);
      pcVar4[5] = *(char *)(uVar2 * 2 + 0x2cdabf5d);
      pcVar4[6] = *(char *)(uVar5 * 2 + 0x2cdabf5c);
      pcVar4[7] = *(char *)(uVar5 * 2 + 0x2cdabf5d);
      return pcVar4 + 8;
    }
    uVar5 = (param_1 / 10000) / 100;
    uVar2 = (param_1 / 10000) % 100;
    uVar3 = (param_1 % 10000) / 100;
    uVar1 = (param_1 % 10000) % 100;
    if (param_1 < 10000000) {
      if (999999 < param_1) goto LAB_0c4b43d6;
      pcVar4 = param_2;
      if (param_1 < 100000) goto LAB_0c4b44b0;
    }
    else {
      *param_2 = *(char *)(uVar5 * 2 + 0x2cdabf5c);
      param_2 = param_2 + 1;
LAB_0c4b43d6:
      *param_2 = *(char *)(uVar5 * 2 + 0x2cdabf5d);
      pcVar4 = param_2 + 1;
    }
    param_2 = pcVar4 + 1;
    *pcVar4 = *(char *)(uVar2 * 2 + 0x2cdabf5c);
LAB_0c4b44b0:
    *param_2 = *(char *)(uVar2 * 2 + 0x2cdabf5d);
    param_2[1] = *(char *)(uVar3 * 2 + 0x2cdabf5c);
    param_2[2] = *(char *)(uVar3 * 2 + 0x2cdabf5d);
    param_2[3] = *(char *)(uVar1 * 2 + 0x2cdabf5c);
    param_2[4] = *(char *)(uVar1 * 2 + 0x2cdabf5d);
    return param_2 + 5;
  }
  if (param_1 < 1000) {
    if (99 < param_1) goto LAB_0c4b448a;
    pcVar4 = param_2;
    if (param_1 < 10) goto LAB_0c4b4386;
  }
  else {
    *param_2 = *(char *)((param_1 / 100) * 2 + 0x2cdabf5c);
    param_2 = param_2 + 1;
LAB_0c4b448a:
    *param_2 = *(char *)((param_1 / 100) * 2 + 0x2cdabf5d);
    pcVar4 = param_2 + 1;
  }
  param_2 = pcVar4 + 1;
  *pcVar4 = *(char *)((param_1 % 100) * 2 + 0x2cdabf5c);
LAB_0c4b4386:
  *param_2 = *(char *)((param_1 % 100) * 2 + 0x2cdabf5d);
  return param_2 + 1;
}


