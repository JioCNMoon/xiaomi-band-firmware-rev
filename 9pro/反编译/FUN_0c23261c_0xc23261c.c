// FUN_0c23261c @ 0xc23261c  (thumb)

void FUN_0c23261c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uRam200cbb50 = num_connects(0);
  FUN_0c03b094(4,0x200cbb30);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a4b4c,0x2c77eb99);
    uVar1 = uRam200cbb50;
  }
  else {
    uRam200cba6c = 1;
    iRam200cbb00 = param_2;
    FUN_0c2318e8(1,param_3);
    uVar1 = uRam200cbb50;
  }
  uRam200cbb50._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cbb50._0_4_ = (undefined4)uVar1;
  return;
}


