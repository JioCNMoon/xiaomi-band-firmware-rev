// FUN_0c9a77dc @ 0xc9a77dc  (thumb)

void FUN_0c9a77dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0x4001) {
    if (iRam2011f07c == 2) {
      FUN_0c9a5df4(0x21,0x2011f084,param_3,2,param_4);
      iRam2011f07c = 0;
    }
    else {
      FUN_0c9a5df4(0x11,0x2011f084,param_3,iRam2011f07c,param_4);
    }
    if (iRam2011f08c != 0) {
      FUN_0c99cc54();
      iRam2011f08c = 0;
      return;
    }
  }
  return;
}


