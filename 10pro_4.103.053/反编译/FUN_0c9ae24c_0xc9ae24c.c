// FUN_0c9ae24c @ 0xc9ae24c  (thumb)

int FUN_0c9ae24c(undefined4 param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  
  if (((cRam2011f3b0 == '\x01') && (cRam2011f3d5 != '\0')) && (uRam2011f458 <= param_2)) {
    if (uRam2011f458 == 0) {
      return 4;
    }
    uVar2 = uRam2011f456 >> 2 & 0xfffc;
    uRam2011f452 = 0;
    uRam2011f3b1 = 0;
    uRam2011f468 = param_1;
    if ((uVar2 == 4) && (cRam2011f405 != '\0')) {
      uRam2011f3d6 = 4;
      cRam2011f3b0 = '\x06';
      FUN_0c9ad32c(0x2011f3c5);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c9abc74(uVar2);
      if (iVar1 == 0) {
        cRam2011f3b0 = 6;
        return 0;
      }
    }
    return iVar1;
  }
  return 3;
}


