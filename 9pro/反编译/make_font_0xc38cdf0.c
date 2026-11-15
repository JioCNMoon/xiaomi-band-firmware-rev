// make_font @ 0xc38cdf0  (thumb)

void make_font(int param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sVar1 = func_0x0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x6d);
  uVar3 = func_0x0c486004((int)sVar1);
  func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40240000);
  uVar2 = func_0x0c4866c8();
  func_0x0c3b3e8c(uVar2,&uStack_24,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_24;
  *(undefined4 *)(param_1 + 0xdc) = uStack_20;
  *(undefined4 *)(param_1 + 0xe0) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


