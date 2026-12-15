// FUN_0c73ba18 @ 0xc73ba18  (thumb)

void FUN_0c73ba18(int param_1,int param_2)

{
  if ((param_2 != 0) && (param_1 != 0)) {
    iRam2010cb5c = param_2;
    iRam2010cb58 = FUN_0c733518();
    if (iRam2010cb58 != 0) {
      uRam2010cb64 = (**(code **)(iRam2010cb58 + 0x20))(iRam2010cb58,0,iRam2010cb5c);
    }
    FUN_0c73b7d8();
    uRam2010cb94 = 1;
    return;
  }
  return;
}


