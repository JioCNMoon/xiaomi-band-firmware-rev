// FUN_0c6fa074 @ 0xc6fa074  (thumb)

ushort FUN_0c6fa074(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_24 [4];
  ushort uStack_20;
  undefined2 uStack_1e;
  
  if (param_1 != 0) {
    func_0x0c5963e8();
    func_0x0c596000(param_2,auStack_24);
    if (param_3 < 1) {
      func_0x0c597708(param_1,0x100);
      func_0x0c596248(param_1,uStack_20,uStack_1e);
    }
    else {
      if (uStack_20 == 0) {
        uVar1 = 0x100;
      }
      else {
        uVar1 = (uint)(param_3 << 8) / (uint)uStack_20;
      }
      func_0x0c597708(param_1,uVar1);
      func_0x0c596248(param_1,param_3,param_3);
    }
    return uStack_20;
  }
  FUN_0ca4ef40(3,0,0x2cc77ce4,0x2cc0608c,0x2cdd50e4);
  return 0;
}


