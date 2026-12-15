// FUN_0c99f9d0 @ 0xc99f9d0  (thumb)

undefined4 FUN_0c99f9d0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  if (-1 < (int)((uint)uRam2011e7c2 << 0x19)) {
    return param_1;
  }
  uRam2011e7c2 = uRam2011e7c2 & 0xffbf | 0x20;
  FUN_0c99f44c(0);
  if ((int)((uint)uRam2011f18c << 0x19) < 0) {
    if ((int)((uint)uRam2011f18c << 0x18) < 0) {
      uRam2011f18c = uRam2011f18c & 0xffbf;
    }
    else {
      uRam2011f18c = uRam2011f18c & 0xffaf;
    }
    if (iRam2011f268 != 0) {
      FUN_0c99cc54();
    }
    iRam2011f268 = iRam2011f264;
    iRam2011f264 = 0;
  }
  else {
    if (((cRam2011f2bc != '\x05') || (cRam2011f2bc = '\x06', cRam2011f1ae != '\x05')) ||
       (cRam2011f1b2 == cRam2011f1b1)) {
      uRam2011f2bd = 1;
      puVar1 = (undefined4 *)FUN_0c99c990(0xd);
      if (puVar1 == (undefined4 *)0x0) {
        return 3;
      }
      puVar1[1] = 1;
      *(undefined1 *)((int)puVar1 + 0xb) = 1;
      *(undefined1 *)(puVar1 + 3) = 0;
      *puVar1 = 0x44000;
      *(undefined2 *)((int)puVar1 + 9) = 0x621;
      FUN_0c9a9d2c();
      return 0;
    }
    uRam2011f18c = uRam2011f18c | 1;
    uRam2011f294 = 0;
    FUN_0c9ab0dc(0x2011f284,1,2);
  }
  return 0;
}


