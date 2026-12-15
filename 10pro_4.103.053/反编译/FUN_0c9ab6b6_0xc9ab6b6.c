// FUN_0c9ab6b6 @ 0xc9ab6b6  (thumb)

int FUN_0c9ab6b6(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  func_0x0cbbb510(0x2011f3b0,0,0x1c4);
  if (param_1 == 4) {
    uRam2011f574 = param_2;
    uRam2011f57c = param_3;
    iVar1 = FUN_0c9b0518();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = 3;
  }
  uRam2011f57c = 0;
  uRam2011f574 = 0;
  return iVar1;
}


