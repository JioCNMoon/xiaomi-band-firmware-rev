// FUN_0c35ae62 @ 0xc35ae62  (thumb)

char * FUN_0c35ae62(uint param_1,uint param_2,char *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (-param_2 < (uint)(param_1 <= param_4)) {
    if (9999 < param_1) {
      uVar6 = (param_1 / 10000) / 100;
      uVar9 = (param_1 % 10000) / 100;
      uVar1 = (param_1 / 10000) % 100;
      uVar3 = (param_1 % 10000) % 100;
      if (param_2 == 0 && (9999999 < param_1) <= param_2) {
        if ((uint)(param_1 < 1000000) <= -param_2) goto LAB_0c35af12;
        pcVar5 = param_3;
        if (-param_2 < (uint)(param_1 < 100000)) goto LAB_0c35af46;
      }
      else {
        *param_3 = *(char *)(uVar6 * 2 + 0x2c70f7e4);
        param_3 = param_3 + 1;
LAB_0c35af12:
        *param_3 = *(char *)(uVar6 * 2 + 0x2c70f7e5);
        pcVar5 = param_3 + 1;
      }
      param_3 = pcVar5 + 1;
      *pcVar5 = *(char *)(uVar1 * 2 + 0x2c70f7e4);
LAB_0c35af46:
      *param_3 = *(char *)(uVar1 * 2 + 0x2c70f7e5);
      param_3[1] = *(char *)(uVar9 * 2 + 0x2c70f7e4);
      param_3[2] = *(char *)(uVar9 * 2 + 0x2c70f7e5);
      param_3[3] = *(char *)(uVar3 * 2 + 0x2c70f7e4);
      param_3[4] = *(char *)(uVar3 * 2 + 0x2c70f7e5);
      return param_3 + 5;
    }
    if (param_1 < 1000) {
      if (99 < param_1) goto LAB_0c35aea4;
      pcVar5 = param_3;
      if (param_1 < 10) goto LAB_0c35aebe;
    }
    else {
      *param_3 = *(char *)((param_1 / 100) * 2 + 0x2c70f7e4);
      param_3 = param_3 + 1;
LAB_0c35aea4:
      *param_3 = *(char *)((param_1 / 100) * 2 + 0x2c70f7e5);
      pcVar5 = param_3 + 1;
    }
    param_3 = pcVar5 + 1;
    *pcVar5 = *(char *)((param_1 % 100) * 2 + 0x2c70f7e4);
LAB_0c35aebe:
    *param_3 = *(char *)((param_1 % 100) * 2 + 0x2c70f7e5);
    return param_3 + 1;
  }
  if (0x2386f1 < param_2 && (uint)(param_1 < 0x6fc10000) <= 0x2386f2 - param_2) {
    uVar2 = 0x6fc10000;
    uVar4 = 0x2386f2;
    uVar1 = FUN_0c486a24(param_1,param_2,0x6fc10000,0x2386f2);
    if (uVar1 < 10) {
      pcVar5 = param_3 + 1;
      *param_3 = (char)uVar1 + '0';
    }
    else if (uVar1 < 100) {
      pcVar5 = param_3 + 2;
      *param_3 = *(char *)(uVar1 * 2 + 0x2c70f7e4);
      param_3[1] = *(char *)(uVar1 * 2 + 0x2c70f7e5);
    }
    else {
      uVar3 = uVar1 / 100;
      uVar6 = uVar1 % 100;
      if (uVar1 < 1000) {
        *param_3 = (char)uVar3 + '0';
        pcVar5 = param_3 + 3;
        param_3[1] = *(char *)(uVar6 * 2 + 0x2c70f7e4);
        param_3[2] = *(char *)(uVar6 * 2 + 0x2c70f7e5);
      }
      else {
        *param_3 = *(char *)(uVar3 * 2 + 0x2c70f7e4);
        pcVar5 = param_3 + 4;
        param_3[1] = *(char *)(uVar3 * 2 + 0x2c70f7e5);
        param_3[2] = *(char *)(uVar6 * 2 + 0x2c70f7e4);
        param_3[3] = *(char *)(uVar6 * 2 + 0x2c70f7e5);
      }
    }
    uVar6 = 100000000;
    uVar1 = FUN_0c486a24(uVar2,uVar4,100000000,0);
    uVar11 = (uVar1 % 10000) / 100;
    uVar10 = (uVar6 / 10000) / 100;
    uVar7 = (uVar6 % 10000) / 100;
    uVar8 = (uVar1 / 10000) / 100;
    uVar9 = (uVar1 / 10000) % 100;
    uVar1 = (uVar1 % 10000) % 100;
    uVar3 = (uVar6 / 10000) % 100;
    uVar6 = (uVar6 % 10000) % 100;
    *pcVar5 = *(char *)(uVar8 * 2 + 0x2c70f7e4);
    pcVar5[1] = *(char *)(uVar8 * 2 + 0x2c70f7e5);
    pcVar5[2] = *(char *)(uVar9 * 2 + 0x2c70f7e4);
    pcVar5[3] = *(char *)(uVar9 * 2 + 0x2c70f7e5);
    pcVar5[4] = *(char *)(uVar11 * 2 + 0x2c70f7e4);
    pcVar5[5] = *(char *)(uVar11 * 2 + 0x2c70f7e5);
    pcVar5[6] = *(char *)(uVar1 * 2 + 0x2c70f7e4);
    pcVar5[7] = *(char *)(uVar1 * 2 + 0x2c70f7e5);
    pcVar5[8] = *(char *)(uVar10 * 2 + 0x2c70f7e4);
    pcVar5[9] = *(char *)(uVar10 * 2 + 0x2c70f7e5);
    pcVar5[10] = *(char *)(uVar3 * 2 + 0x2c70f7e4);
    pcVar5[0xb] = *(char *)(uVar3 * 2 + 0x2c70f7e5);
    pcVar5[0xc] = *(char *)(uVar7 * 2 + 0x2c70f7e4);
    pcVar5[0xd] = *(char *)(uVar7 * 2 + 0x2c70f7e5);
    pcVar5[0xe] = *(char *)(uVar6 * 2 + 0x2c70f7e4);
    pcVar5[0xf] = *(char *)(uVar6 * 2 + 0x2c70f7e5);
    return pcVar5 + 0x10;
  }
  uVar6 = 100000000;
  uVar1 = FUN_0c486a24();
  uVar7 = (uVar1 / 10000) / 100;
  uVar11 = (uVar1 % 10000) / 100;
  uVar3 = (uVar1 / 10000) % 100;
  uVar9 = (uVar1 % 10000) % 100;
  uVar10 = (uVar6 / 10000) / 100;
  uVar8 = (uVar6 / 10000) % 100;
  uVar1 = (uVar6 % 10000) / 100;
  uVar6 = (uVar6 % 10000) % 100;
  if (param_2 < 0x38d7e || 0x38d7e - param_2 < (uint)(param_1 < 0xa4c68000)) {
    if (0x5af3 < param_2 || param_2 - 0x5af3 < (uint)(0x107a3fff < param_1)) goto LAB_0c35affa;
    pcVar5 = param_3;
    if (0x917 < param_2 && (uint)(param_1 < 0x4e72a000) <= 0x918 - param_2) goto LAB_0c35b004;
    if (0xe7 < param_2 && (uint)(param_1 < 0xd4a51000) <= 0xe8 - param_2) goto LAB_0c35b00e;
    if (0x16 < param_2 && (uint)(param_1 < 0x4876e800) <= 0x17 - param_2) goto LAB_0c35b01a;
    if (1 < param_2 && (uint)(param_1 < 0x540be400) <= 2 - param_2) goto LAB_0c35b024;
    if (-param_2 < (uint)(param_1 < 1000000000)) goto LAB_0c35b092;
  }
  else {
    *param_3 = *(char *)(uVar7 * 2 + 0x2c70f7e4);
    param_3 = param_3 + 1;
LAB_0c35affa:
    *param_3 = *(char *)(uVar7 * 2 + 0x2c70f7e5);
    pcVar5 = param_3 + 1;
LAB_0c35b004:
    param_3 = pcVar5 + 1;
    *pcVar5 = *(char *)(uVar3 * 2 + 0x2c70f7e4);
LAB_0c35b00e:
    *param_3 = *(char *)(uVar3 * 2 + 0x2c70f7e5);
    pcVar5 = param_3 + 1;
LAB_0c35b01a:
    param_3 = pcVar5 + 1;
    *pcVar5 = *(char *)(uVar11 * 2 + 0x2c70f7e4);
LAB_0c35b024:
    *param_3 = *(char *)(uVar11 * 2 + 0x2c70f7e5);
    pcVar5 = param_3 + 1;
  }
  param_3 = pcVar5 + 1;
  *pcVar5 = *(char *)(uVar9 * 2 + 0x2c70f7e4);
LAB_0c35b092:
  *param_3 = *(char *)(uVar9 * 2 + 0x2c70f7e5);
  param_3[1] = *(char *)(uVar10 * 2 + 0x2c70f7e4);
  param_3[2] = *(char *)(uVar10 * 2 + 0x2c70f7e5);
  param_3[3] = *(char *)(uVar8 * 2 + 0x2c70f7e4);
  param_3[4] = *(char *)(uVar8 * 2 + 0x2c70f7e5);
  param_3[5] = *(char *)(uVar1 * 2 + 0x2c70f7e4);
  param_3[6] = *(char *)(uVar1 * 2 + 0x2c70f7e5);
  param_3[7] = *(char *)(uVar6 * 2 + 0x2c70f7e4);
  param_3[8] = *(char *)(uVar6 * 2 + 0x2c70f7e5);
  return param_3 + 9;
}


