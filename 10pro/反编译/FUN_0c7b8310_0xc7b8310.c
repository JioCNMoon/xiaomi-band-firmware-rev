// FUN_0c7b8310 @ 0xc7b8310  (thumb)

undefined8 FUN_0c7b8310(uint param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (-param_2 < (uint)(param_1 < 100000000)) {
    if (9999 < param_1) {
      uVar2 = (param_1 / 10000) / 100;
      uVar4 = (param_1 % 10000) / 100;
      uVar7 = (param_1 / 10000) % 100;
      uVar11 = (param_1 % 10000) % 100;
      if (param_2 == 0 && (9999999 < param_1) <= param_2) {
        if ((uint)(param_1 < 1000000) <= -param_2) goto LAB_0c7b8580;
        uVar2 = 99999;
        pbVar8 = param_3;
        if (-param_2 < (uint)(param_1 < 100000)) goto LAB_0c7b85ce;
      }
      else {
        *param_3 = *(byte *)(uVar2 * 2 + 0x2cda2f10);
        param_3 = param_3 + 1;
LAB_0c7b8580:
        *param_3 = *(byte *)(uVar2 * 2 + 0x2cda2f11);
        pbVar8 = param_3 + 1;
      }
      bVar1 = *(byte *)(uVar7 * 2 + 0x2cda2f10);
      uVar2 = (uint)bVar1;
      param_3 = pbVar8 + 1;
      *pbVar8 = bVar1;
LAB_0c7b85ce:
      *param_3 = *(byte *)(uVar7 * 2 + 0x2cda2f11);
      param_3[1] = *(byte *)(uVar4 * 2 + 0x2cda2f10);
      param_3[2] = *(byte *)(uVar4 * 2 + 0x2cda2f11);
      param_3[3] = *(byte *)(uVar11 * 2 + 0x2cda2f10);
      param_3[4] = *(byte *)(uVar11 * 2 + 0x2cda2f11);
      return CONCAT44(uVar2,param_3 + 5);
    }
    uVar2 = param_1 * 0x51eb851f;
    if (param_1 < 1000) {
      if (99 < param_1) goto LAB_0c7b859e;
      pbVar8 = param_3;
      if (param_1 < 10) goto LAB_0c7b835c;
    }
    else {
      bVar1 = *(byte *)((param_1 / 100) * 2 + 0x2cda2f10);
      uVar2 = (uint)bVar1;
      *param_3 = bVar1;
      param_3 = param_3 + 1;
LAB_0c7b859e:
      *param_3 = *(byte *)((param_1 / 100) * 2 + 0x2cda2f11);
      pbVar8 = param_3 + 1;
    }
    param_3 = pbVar8 + 1;
    *pbVar8 = *(byte *)((param_1 % 100) * 2 + 0x2cda2f10);
LAB_0c7b835c:
    *param_3 = *(byte *)((param_1 % 100) * 2 + 0x2cda2f11);
    return CONCAT44(uVar2,param_3 + 1);
  }
  if (0x2386f1 < param_2 && (uint)(param_1 < 0x6fc10000) <= 0x2386f2 - param_2) {
    uVar3 = 0x6fc10000;
    uVar6 = 0x2386f2;
    uVar2 = FUN_0c67e7f8(param_1,param_2,0x6fc10000,0x2386f2);
    if (uVar2 < 10) {
      pbVar8 = param_3 + 1;
      *param_3 = (char)uVar2 + 0x30;
    }
    else if (uVar2 < 100) {
      pbVar8 = param_3 + 2;
      *param_3 = *(byte *)(uVar2 * 2 + 0x2cda2f10);
      param_3[1] = *(byte *)(uVar2 * 2 + 0x2cda2f11);
    }
    else {
      uVar7 = uVar2 / 100;
      uVar4 = uVar2 % 100;
      if (uVar2 < 1000) {
        *param_3 = (char)uVar7 + 0x30;
        pbVar8 = param_3 + 3;
        param_3[1] = *(byte *)(uVar4 * 2 + 0x2cda2f10);
        param_3[2] = *(byte *)(uVar4 * 2 + 0x2cda2f11);
      }
      else {
        pbVar8 = param_3 + 4;
        *param_3 = *(byte *)(uVar7 * 2 + 0x2cda2f10);
        param_3[1] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
        param_3[2] = *(byte *)(uVar4 * 2 + 0x2cda2f10);
        param_3[3] = *(byte *)(uVar4 * 2 + 0x2cda2f11);
      }
    }
    uVar4 = 100000000;
    uVar2 = FUN_0c67e7f8(uVar3,uVar6,100000000,0);
    uVar7 = (uVar2 / 10000) / 100;
    uVar11 = (uVar2 / 10000) % 100;
    *pbVar8 = *(byte *)(uVar7 * 2 + 0x2cda2f10);
    pbVar8[1] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
    pbVar8[2] = *(byte *)(uVar11 * 2 + 0x2cda2f10);
    pbVar8[3] = *(byte *)(uVar11 * 2 + 0x2cda2f11);
    uVar7 = (uVar2 % 10000) / 100;
    uVar2 = (uVar2 % 10000) % 100;
    pbVar8[4] = *(byte *)(uVar7 * 2 + 0x2cda2f10);
    pbVar8[5] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
    pbVar8[6] = *(byte *)(uVar2 * 2 + 0x2cda2f10);
    pbVar8[7] = *(byte *)(uVar2 * 2 + 0x2cda2f11);
    uVar11 = (uVar4 / 10000) / 100;
    uVar2 = (uVar4 % 10000) / 100;
    uVar7 = (uVar4 / 10000) % 100;
    uVar4 = (uVar4 % 10000) % 100;
    pbVar8[8] = *(byte *)(uVar11 * 2 + 0x2cda2f10);
    pbVar8[9] = *(byte *)(uVar11 * 2 + 0x2cda2f11);
    pbVar8[10] = *(byte *)(uVar7 * 2 + 0x2cda2f10);
    pbVar8[0xb] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
    pbVar8[0xc] = *(byte *)(uVar2 * 2 + 0x2cda2f10);
    pbVar8[0xd] = *(byte *)(uVar2 * 2 + 0x2cda2f11);
    pbVar8[0xe] = *(byte *)(uVar4 * 2 + 0x2cda2f10);
    pbVar8[0xf] = *(byte *)(uVar4 * 2 + 0x2cda2f11);
    return CONCAT44(uVar2,pbVar8 + 0x10);
  }
  uVar7 = 100000000;
  uVar2 = FUN_0c67e7f8();
  uVar9 = (uVar2 / 10000) / 100;
  uVar11 = (uVar2 / 10000) % 100;
  uVar12 = (uVar2 % 10000) / 100;
  uVar2 = (uVar2 % 10000) % 100;
  uVar10 = (uVar7 / 10000) / 100;
  uVar4 = (uVar7 % 10000) / 100;
  uVar5 = (uVar7 / 10000) % 100;
  uVar7 = (uVar7 % 10000) % 100;
  if (param_2 < 0x38d7e || 0x38d7e - param_2 < (uint)(param_1 < 0xa4c68000)) {
    if (0x5af3 < param_2 || param_2 - 0x5af3 < (uint)(0x107a3fff < param_1)) goto LAB_0c7b83f2;
    pbVar8 = param_3;
    if (0x917 < param_2 && (uint)(param_1 < 0x4e72a000) <= 0x918 - param_2) goto LAB_0c7b83fc;
    if (0xe7 < param_2 && (uint)(param_1 < 0xd4a51000) <= 0xe8 - param_2) goto LAB_0c7b8406;
    if (0x16 < param_2 && (uint)(param_1 < 0x4876e800) <= 0x17 - param_2) goto LAB_0c7b840e;
    if (1 < param_2 && (uint)(param_1 < 0x540be400) <= 2 - param_2) goto LAB_0c7b8416;
    if (-param_2 < (uint)(param_1 < 1000000000)) goto LAB_0c7b86a0;
  }
  else {
    *param_3 = *(byte *)(uVar9 * 2 + 0x2cda2f10);
    param_3 = param_3 + 1;
LAB_0c7b83f2:
    *param_3 = *(byte *)(uVar9 * 2 + 0x2cda2f11);
    pbVar8 = param_3 + 1;
LAB_0c7b83fc:
    param_3 = pbVar8 + 1;
    *pbVar8 = *(byte *)(uVar11 * 2 + 0x2cda2f10);
LAB_0c7b8406:
    *param_3 = *(byte *)(uVar11 * 2 + 0x2cda2f11);
    pbVar8 = param_3 + 1;
LAB_0c7b840e:
    param_3 = pbVar8 + 1;
    *pbVar8 = *(byte *)(uVar12 * 2 + 0x2cda2f10);
LAB_0c7b8416:
    *param_3 = *(byte *)(uVar12 * 2 + 0x2cda2f11);
    pbVar8 = param_3 + 1;
  }
  param_3 = pbVar8 + 1;
  *pbVar8 = *(byte *)(uVar2 * 2 + 0x2cda2f10);
LAB_0c7b86a0:
  *param_3 = *(byte *)(uVar2 * 2 + 0x2cda2f11);
  param_3[1] = *(byte *)(uVar10 * 2 + 0x2cda2f10);
  param_3[2] = *(byte *)(uVar10 * 2 + 0x2cda2f11);
  param_3[3] = *(byte *)(uVar5 * 2 + 0x2cda2f10);
  param_3[4] = *(byte *)(uVar5 * 2 + 0x2cda2f11);
  param_3[5] = *(byte *)(uVar4 * 2 + 0x2cda2f10);
  param_3[6] = *(byte *)(uVar4 * 2 + 0x2cda2f11);
  param_3[7] = *(byte *)(uVar7 * 2 + 0x2cda2f10);
  param_3[8] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
  return CONCAT44(uVar4,param_3 + 9);
}


