// FUN_0c9ae2b8 @ 0xc9ae2b8  (thumb)

int FUN_0c9ae2b8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  if ((cRam2011f3b0 == '\x01') && (cRam2011f3d5 != '\0')) {
    if (cRam2011f3c4 != '\0') {
      return 0xe6;
    }
    if ((param_1 <= uRam2011f45a) &&
       (((sRam2011f458 == 0 ||
         (iVar2 = FUN_0c9b07a0(uRam2011f3b5,0,0,sRam2011f458,param_4), iVar2 == 0)) ||
        (*(char *)(iVar2 + 10) == '\0')))) {
      uRam2011f45c = (undefined2)param_1;
      uVar1 = uRam2011f454 >> 2;
      uRam2011f452 = 0;
      uRam2011f3b1 = 10;
      uRam2011f464 = param_2;
      if ((uRam2011f454 < 0x20) && (cRam2011f405 != '\0')) {
        uVar3 = (uVar1 - 4) * 4 & 0xff;
        cRam2011f3b0 = 7;
        if (0xf < uVar3) {
          cRam2011f3b0 = 7;
          uRam2011f3b1 = 10;
          uRam2011f3d6 = uVar1;
          uRam2011f452 = 0;
          return 3;
        }
        uRam2011f3d6 = uVar1;
        FUN_0c9adde8(uVar3 + 0x2011f3c5);
      }
      else {
        iVar2 = FUN_0c9abc74();
        if (iVar2 != 0) {
          uRam2011f3b1 = 0;
          return iVar2;
        }
        cRam2011f3b0 = 7;
      }
      return 0;
    }
  }
  return 3;
}


