// FUN_0c9a8d00 @ 0xc9a8d00  (thumb)

int FUN_0c9a8d00(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < 2) && (param_1 != 0)) {
    if ((int)((uint)uRam2011f18c << 0x17) < 0) {
      iVar1 = 0xe6;
    }
    else {
      uRam2011eb4c = (undefined1)param_1;
      uRam2011eb4e = (undefined1)param_2;
      iVar1 = FUN_0c9a81c0();
      if (iVar1 == 0) {
        uRam2011f18c = uRam2011f18c | 0x100;
        FUN_0c9ab0dc(0x2011f388,4,2);
      }
    }
    return iVar1;
  }
  return 3;
}


