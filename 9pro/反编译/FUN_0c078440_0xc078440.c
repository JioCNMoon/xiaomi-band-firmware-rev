// FUN_0c078440 @ 0xc078440  (thumb)

void FUN_0c078440(uint *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  ulonglong uVar6;
  int iVar7;
  
  uVar6 = CONCAT44(param_2,param_1);
  iVar7 = param_4;
  if (param_3 <= 0x3fffffeeU - param_2) goto LAB_0c07845a;
  do {
    uVar6 = FUN_0c064b80();
LAB_0c07845a:
    iVar4 = (int)(uVar6 >> 0x20);
    pbVar5 = (byte *)uVar6;
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar5 = pbVar5 + 4;
    }
    if (uVar6 < 0x1fffffe700000000) {
      param_3 = param_3 + iVar4;
      uVar2 = iVar4 << 1;
      if (param_3 < uVar2) {
        param_3 = uVar2;
      }
      if (param_3 < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = (param_3 + 4 & 0xfffffffc) - 1;
      }
    }
    else {
      iVar4 = 0x3fffffee;
    }
    uVar2 = iVar4 + 1;
  } while (0x3fffffff < uVar2);
  uVar1 = FUN_0c4916d8(uVar2 * 4);
  if (param_5 != 0) {
    FUN_0c06ee2c(uVar1,pbVar5,param_5);
  }
  if (param_7 != 0) {
    FUN_0c06ee2c(uVar1 + param_5 * 4,param_8,param_7,param_7,iVar7);
  }
  iVar4 = (param_4 - param_6) - param_5;
  if (iVar4 != 0) {
    FUN_0c06ee2c(uVar1 + (param_5 + param_7) * 4,pbVar5 + (param_5 + param_6) * 4,iVar4,param_7,
                 iVar7);
  }
  if (param_2 != 1) {
    FUN_0c4908d4(pbVar5,(param_2 + 1) * 4);
  }
  uVar3 = param_7 + (param_4 - param_6);
  param_1[2] = uVar1;
  *param_1 = uVar2 | 1;
  param_1[1] = uVar3;
  *(undefined4 *)(uVar1 + uVar3 * 4) = 0;
  return;
}


