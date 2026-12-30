// FUN_0c66f7b4 @ 0xc66f7b4  (thumb)

void FUN_0c66f7b4(uint param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  
  if (uRam201288f4 < 0xff) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  if (param_1 == uRam201288ec >> 2) {
    uRam201288d1 = *param_2;
  }
  if (param_1 == uRam201288e8 >> 2) {
    uRam201288dd = *param_2;
  }
  if (param_3 != 0) {
    if (param_1 == uRam201288e2) {
      uRam201288d9 = *param_2;
    }
    if (uRam201288ea < uVar1) {
      uRam20128849 = 0x12;
      return;
    }
    if (uRam201288e8 == 0) {
      uRam20128849 = 0x13;
      return;
    }
    uRam20128849 = 0x11;
    return;
  }
  if (param_1 == uRam201288e2) {
    uRam201288ea = 0;
    uRam20128849 = 0xf;
    uRam201288d9 = *param_2;
    return;
  }
  uRam20128849 = 0xe;
  return;
}


