//  @ 0xc38cd36  (thumb)

void FUN_0c38cd36(int param_1,int *param_2)

{
  short sVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sVar1 = func_0x0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x6a);
  func_0x0c3b3fa0(&uStack_24,(int)sVar1);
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


