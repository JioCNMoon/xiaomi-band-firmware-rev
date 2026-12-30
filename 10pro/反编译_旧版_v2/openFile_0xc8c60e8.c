// openFile @ 0xc8c60e8  (FUN_0c3a2658)

void openFile(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x6e);
  uVar2 = func_0x0c67ddd8();
  func_0x0c67e100((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40240000);
  uVar1 = func_0x0c67e49c();
  func_0x0c971310(uVar1,&uStack_24,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = uStack_24;
  *(undefined4 *)(param_1 + 0xd4) = uStack_20;
  *(undefined4 *)(param_1 + 0xd8) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


