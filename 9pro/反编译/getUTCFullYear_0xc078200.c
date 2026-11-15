// getUTCFullYear @ 0xc078200  (thumb)

void getUTCFullYear(uint *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                   int param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  int iVar7;
  
  uVar6 = CONCAT44(param_2,param_1);
  iVar7 = param_4;
  if (-param_2 - 0x12U < param_3) {
    uVar6 = FUN_0c064b80();
  }
  iVar3 = (int)(uVar6 >> 0x20);
  pbVar5 = (byte *)uVar6;
  if ((int)((uint)*pbVar5 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar5 + 8);
  }
  else {
    pbVar5 = pbVar5 + 1;
  }
  if (uVar6 < 0x7fffffe700000000) {
    param_3 = param_3 + iVar3;
    uVar2 = iVar3 << 1;
    if (param_3 < uVar2) {
      param_3 = uVar2;
    }
    if (param_3 < 0xb) {
      iVar3 = 10;
    }
    else {
      iVar3 = (param_3 + 0x10 & 0xfffffff0) - 1;
    }
  }
  else {
    iVar3 = -0x12;
  }
  uVar2 = func_0x0c4916d8(iVar3 + 1U);
  if (param_5 != 0) {
    FUN_0c06edf0(uVar2,pbVar5,param_5);
  }
  if (param_7 != 0) {
    FUN_0c06edf0(uVar2 + param_5,param_8,param_7,param_7,iVar7);
  }
  iVar1 = (param_4 - param_6) - param_5;
  if (iVar1 != 0) {
    FUN_0c06edf0(param_5 + param_7 + uVar2,pbVar5 + param_5 + param_6,iVar1,param_7,iVar7);
  }
  if (param_2 != 10) {
    func_0x0c4908d4(pbVar5,param_2 + 1);
  }
  uVar4 = (param_4 - param_6) + param_7;
  param_1[2] = uVar2;
  *param_1 = iVar3 + 1U | 1;
  param_1[1] = uVar4;
  *(undefined1 *)(uVar2 + uVar4) = 0;
  return;
}


