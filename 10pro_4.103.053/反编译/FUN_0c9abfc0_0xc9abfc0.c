// FUN_0c9abfc0 @ 0xc9abfc0  (thumb)

void FUN_0c9abfc0(uint param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  
  if (uRam2011f45c < 0xff) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  if (param_1 == uRam2011f454 >> 2) {
    uRam2011f439 = *param_2;
  }
  if (param_1 == uRam2011f450 >> 2) {
    uRam2011f445 = *param_2;
  }
  if (param_3 != 0) {
    if (param_1 == uRam2011f44a) {
      uRam2011f441 = *param_2;
    }
    if (uRam2011f452 < uVar1) {
      uRam2011f3b1 = 0x12;
      return;
    }
    if (uRam2011f450 == 0) {
      uRam2011f3b1 = 0x13;
      return;
    }
    uRam2011f3b1 = 0x11;
    return;
  }
  if (param_1 == uRam2011f44a) {
    uRam2011f452 = 0;
    uRam2011f3b1 = 0xf;
    uRam2011f441 = *param_2;
    return;
  }
  uRam2011f3b1 = 0xe;
  return;
}


