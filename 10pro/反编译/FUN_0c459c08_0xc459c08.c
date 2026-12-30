// FUN_0c459c08 @ 0xc459c08  (thumb)

int FUN_0c459c08(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0xb) {
    iVar1 = 0x20110430;
    uRam20110434 = uRam2011060c;
    if (param_1 != 0) {
      iVar1 = (param_1 - 1 & 0xff) * 0x48 + 0x20110614;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20734,param_1);
    iVar1 = 0;
  }
  return iVar1;
}


