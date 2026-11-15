// FUN_0c8c6074 @ 0xc8c6074  (FUN_0c3a2658)

void FUN_0c8c6074(int param_1,int *param_2)

{
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x5f);
  func_0x0c971310((float)(uStack_24 & 0xff) / 255.0,&uStack_24,2);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_24;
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


