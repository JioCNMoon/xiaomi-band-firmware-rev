// gap_link_encryption_change_callback @ 0xc052ae4  (thumb)

undefined4
gap_link_encryption_change_callback(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    func_0x0c064b8a(0x2c5dc1d0,0x5fb,0);
  }
  func_0x0c06b0e8(0,0x2c5dc2a6);
  if (param_3 == 0x30a) {
    uVar1 = 0x2c5dc2d5;
    uVar2 = 0x30a;
  }
  else {
    if (param_3 != 0xa1b) {
      func_0x0c06b0e8(3,0x2c5dc2eb,0x2c5dcd48);
      return 0xffffffea;
    }
    uVar2 = 0xbb65;
    uVar1 = 0x2c5dc2b9;
    *param_4 = 0xbb65;
  }
  func_0x0c06b0e8(0,uVar1,uVar2);
  return 0;
}


