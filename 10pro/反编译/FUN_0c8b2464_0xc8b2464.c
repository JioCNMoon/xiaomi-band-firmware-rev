// FUN_0c8b2464 @ 0xc8b2464  (FUN_0c3a2658)

void FUN_0c8b2464(int param_1,int *param_2)

{
  int iVar1;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
  if (iVar1 != 0) {
    uStack_24 = func_0x0c4c9448(iVar1,0,0x44);
    func_0x0c971310((float)(uStack_24 & 0xff) / 255.0,&uStack_24,2);
    if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
      func_0x0c688864(*(undefined4 *)(param_1 + 0x2c4),*(uint *)(param_1 + 700) & 0xfffffffe);
    }
    *(uint *)(param_1 + 700) = uStack_24;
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


