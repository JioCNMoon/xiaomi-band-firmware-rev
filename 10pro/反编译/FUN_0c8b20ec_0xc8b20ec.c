// FUN_0c8b20ec @ 0xc8b20ec  (FUN_0c3a2658)

void FUN_0c8b20ec(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(*(int *)(param_1 + 0x2a4) + 0x20) != 0) {
    func_0x0c4c90b0();
    uVar2 = func_0x0c67ddd8();
    func_0x0c67e100((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40240000);
    uVar1 = func_0x0c67e49c();
    func_0x0c971310(uVar1,&uStack_24,0xffffffff);
    if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
      func_0x0c688864(*(undefined4 *)(param_1 + 0x2c4),*(uint *)(param_1 + 700) & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 700) = uStack_24;
    *(undefined4 *)(param_1 + 0x2c0) = uStack_20;
    *(undefined4 *)(param_1 + 0x2c4) = uStack_1c;
    if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x2c4);
    }
    else {
      param_1 = param_1 + 0x2bd;
    }
    *param_2 = param_1;
  }
  return;
}


