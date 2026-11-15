// min_height @ 0xc3b4214  (thumb)

void min_height(byte *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  iVar1 = func_0x0c066682(param_3,0x2f);
  if (iVar1 != 0) {
    param_3 = iVar1 + 1;
  }
  iVar1 = func_0x0c066682(param_3,0x2e);
  if (iVar1 == 0) {
    iVar1 = func_0x0c434888(param_3);
    iVar1 = iVar1 + param_3;
  }
  uVar3 = param_2 - 1U;
  if ((uint)(iVar1 - param_3) <= param_2 - 1U) {
    uVar3 = iVar1 - param_3;
  }
  func_0x0c4349f0(param_1,param_3,uVar3);
  if (param_4 != 0) {
    for (pbVar2 = param_1; pbVar2 != param_1 + uVar3; pbVar2 = pbVar2 + 1) {
      if (((*pbVar2 & 0xfd) == 0x2d) || (*pbVar2 == 0x5c)) {
        *pbVar2 = 0x5f;
      }
    }
  }
  param_1[uVar3] = 0;
  return;
}


