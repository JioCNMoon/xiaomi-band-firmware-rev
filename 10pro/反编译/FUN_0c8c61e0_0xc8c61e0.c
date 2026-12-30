// FUN_0c8c61e0 @ 0xc8c61e0  (thumb)

void FUN_0c8c61e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined8 uVar3;
  
  uVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar3 = FUN_0c67ddd8();
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3f700000);
  uVar1 = FUN_0c67e49c();
  FUN_0c971310(uVar1,(undefined4 *)(unaff_r7 + 4),0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


