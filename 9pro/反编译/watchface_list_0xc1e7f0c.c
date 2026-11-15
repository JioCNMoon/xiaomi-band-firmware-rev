// watchface_list @ 0xc1e7f0c  (thumb)

void watchface_list(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1e7884();
  uVar1 = uVar1 & 0xff;
  if (uVar1 != 0) {
    uVar2 = FUN_0c1e7ef0(uVar1);
    func_0x0c1d97ec(3,0x2c684c0e,0xda,0x2c6892e4,0x2c68526e,uVar1,uVar2);
  }
  return;
}


