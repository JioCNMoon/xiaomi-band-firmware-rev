//  @ 0xc45d878  (thumb)

void FUN_0c45d878(uint *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  ulonglong uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (-param_2 - 0x11U < param_3) {
    uVar4 = func_0x0c064b80();
  }
  iVar2 = (int)(uVar4 >> 0x20);
  pbVar3 = (byte *)uVar4;
  if ((int)((uint)*pbVar3 << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar3 + 8);
  }
  else {
    pbVar3 = pbVar3 + 1;
  }
  if (uVar4 < 0x7fffffe700000000) {
    param_3 = param_3 + iVar2;
    uVar1 = iVar2 << 1;
    if (param_3 < uVar1) {
      param_3 = uVar1;
    }
    if (param_3 < 0xb) {
      iVar2 = 10;
    }
    else {
      iVar2 = (param_3 + 0x10 & 0xfffffff0) - 1;
    }
  }
  else {
    iVar2 = -0x12;
  }
  uVar1 = func_0x0c4916d8(iVar2 + 1U);
  if (param_5 != 0) {
    func_0x0c06edf0(uVar1,pbVar3,param_5);
  }
  if (param_4 != param_5) {
    func_0x0c06edf0(uVar1 + param_5,pbVar3 + param_5);
  }
  if (param_2 != 10) {
    func_0x0c4908d4(pbVar3,param_2 + 1);
  }
  param_1[2] = uVar1;
  *param_1 = iVar2 + 1U | 1;
  return;
}


