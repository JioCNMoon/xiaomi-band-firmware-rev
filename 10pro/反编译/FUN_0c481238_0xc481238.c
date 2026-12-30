// FUN_0c481238 @ 0xc481238  (thumb)

void FUN_0c481238(int param_1,int param_2,undefined4 param_3)

{
  if (iRam201115d0 == 0) {
    iRam201115d0 = FUN_0c981450(0x310001,&UNK_0c5434a5,param_2);
  }
  uRam201115dc = 0;
  uRam201115de = 0;
  uRam201115f0 = 1;
  iRam201115d4 = param_1;
  iRam201115d8 = param_2;
  uRam201115ec = param_3;
  func_0x0c4c7f68(0x201115e0,0x24);
  *(undefined4 *)(iRam201115d8 + 0x18) = 0x201115d4;
  *(undefined4 *)(param_1 + 0x3c) = 0x201115d4;
  FUN_0c4833a0(0x201115d4);
  return;
}


