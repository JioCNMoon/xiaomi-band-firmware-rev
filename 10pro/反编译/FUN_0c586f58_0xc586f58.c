// FUN_0c586f58 @ 0xc586f58  (thumb)

void FUN_0c586f58(undefined4 param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  iVar1 = *param_2;
  uVar4 = *param_3;
  uVar8 = param_3[1];
  uVar7 = param_3[2];
  uVar6 = param_3[3];
  fStack_80 = (float)(longlong)iVar1;
  fStack_30 = (float)(longlong)(int)(iVar1 + uVar6);
  iVar2 = param_2[1];
  fStack_74 = (float)(longlong)(int)(((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) + iVar2);
  iVar5 = param_2[2];
  iVar3 = param_2[3];
  fStack_7c = (float)(longlong)iVar2;
  fStack_54 = (float)(longlong)(int)(((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) + iVar2);
  fStack_60 = (float)(longlong)(int)(iVar5 - uVar8);
  fStack_70 = (float)(longlong)(int)(iVar1 + uVar4);
  fStack_44 = (float)(longlong)(int)(iVar3 - ((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)));
  fStack_68 = (float)(longlong)iVar5;
  fStack_40 = (float)(longlong)(int)(iVar5 - uVar7);
  fStack_24 = (float)(longlong)(int)(iVar3 - ((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)));
  fStack_4c = (float)(longlong)iVar3;
  fStack_78 = fStack_80;
  fStack_6c = fStack_7c;
  fStack_64 = fStack_7c;
  fStack_5c = fStack_7c;
  fStack_58 = fStack_68;
  fStack_50 = fStack_68;
  fStack_48 = fStack_68;
  fStack_3c = fStack_4c;
  fStack_38 = fStack_80;
  fStack_34 = fStack_4c;
  fStack_2c = fStack_4c;
  fStack_28 = fStack_80;
  func_0x0c4c80c0(param_1,&fStack_78);
  if (*param_3 == 0) {
    func_0x0c4c9290(param_1,&fStack_60);
    uVar4 = param_3[1];
  }
  else {
    func_0x0c4c9390(param_1,&fStack_80,&fStack_70);
    func_0x0c4c9290(param_1,&fStack_60);
    uVar4 = param_3[1];
  }
  if (uVar4 == 0) {
    func_0x0c4c9290(param_1,&fStack_48);
    uVar4 = param_3[2];
  }
  else {
    func_0x0c4c9390(param_1,&fStack_68,&fStack_58);
    func_0x0c4c9290(param_1,&fStack_48);
    uVar4 = param_3[2];
  }
  if (uVar4 == 0) {
    func_0x0c4c9290(param_1,&fStack_30);
    uVar4 = param_3[3];
  }
  else {
    func_0x0c4c9390(param_1,&fStack_50,&fStack_40);
    func_0x0c4c9290(param_1,&fStack_30);
    uVar4 = param_3[3];
  }
  if (uVar4 != 0) {
    func_0x0c4c9390(param_1,&fStack_38,&fStack_28);
    func_0x0c4c7da0(param_1);
    return;
  }
  func_0x0c4c7da0(param_1);
  return;
}


