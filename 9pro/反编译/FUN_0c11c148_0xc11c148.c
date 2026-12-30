// FUN_0c11c148 @ 0xc11c148  (thumb)

void FUN_0c11c148(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  ushort uVar2;
  
  if (uRam200bcf9c < 0xff) {
    uVar2 = 1;
  }
  else {
    uVar2 = 3;
  }
  if (param_1 == uRam200bcf94 >> 2) {
    func_0x0c4349f0(0x200bcf79,param_2,4,uRam200bcf94,param_4);
  }
  if (param_1 == uRam200bcf90 >> 2) {
    func_0x0c4349f0(0x200bcf85,param_2,4,uRam200bcf90,param_4);
  }
  uVar1 = (uint)uRam200bcf8a;
  if (param_3 == 0) {
    if (param_1 == uVar1) {
      uRam200bcef1 = 0xf;
      uRam200bcf92 = 0;
      func_0x0c4349f0(0x200bcf81,param_2,4,0xf,param_4);
    }
    else {
      uRam200bcef1 = 0xe;
    }
  }
  else {
    if (param_1 == uVar1) {
      func_0x0c4349f0(0x200bcf81,param_2,4,uVar1,param_4);
    }
    if (uRam200bcf92 < uVar2) {
      uRam200bcef1 = 0x12;
    }
    else if (uRam200bcf90 == 0) {
      uRam200bcef1 = 0x13;
    }
    else {
      uRam200bcef1 = 0x11;
    }
  }
  return;
}


