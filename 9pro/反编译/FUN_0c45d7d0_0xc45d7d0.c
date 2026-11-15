//  @ 0xc45d7d0  (thumb)

void FUN_0c45d7d0(uint *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_3 <= 0x3fffffefU - param_2) goto LAB_0c45d7ec;
  do {
    uVar5 = func_0x0c064b80();
LAB_0c45d7ec:
    iVar3 = (int)(uVar5 >> 0x20);
    pbVar4 = (byte *)uVar5;
    if ((int)((uint)*pbVar4 << 0x1f) < 0) {
      pbVar4 = *(byte **)(pbVar4 + 8);
    }
    else {
      pbVar4 = pbVar4 + 4;
    }
    if (uVar5 < 0x1fffffe700000000) {
      param_3 = param_3 + iVar3;
      uVar2 = iVar3 << 1;
      if (param_3 < uVar2) {
        param_3 = uVar2;
      }
      if (param_3 < 2) {
        iVar3 = 1;
      }
      else {
        iVar3 = (param_3 + 4 & 0xfffffffc) - 1;
      }
    }
    else {
      iVar3 = 0x3fffffee;
    }
    uVar2 = iVar3 + 1;
  } while (0x3fffffff < uVar2);
  uVar1 = func_0x0c4916d8(uVar2 * 4);
  if (param_5 != 0) {
    func_0x0c06ee2c(uVar1,pbVar4,param_5);
  }
  if (param_4 != param_5) {
    func_0x0c06ee2c(uVar1 + param_5 * 4,pbVar4 + param_5 * 4);
  }
  if (param_2 != 1) {
    func_0x0c4908d4(pbVar4,(param_2 + 1) * 4);
  }
  param_1[2] = uVar1;
  *param_1 = uVar2 | 1;
  return;
}


