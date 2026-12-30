// FUN_0c75ce64 @ 0xc75ce64  (thumb)

void FUN_0c75ce64(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    hdl_download();
  }
  if ((param_2 == 0) || (-1 < (int)(uRam2013c2a8 << 0x13))) {
    if ((uRam2013c2a8 & 0x3000) == 0) {
      while (puVar1 = (undefined4 *)FUN_0c72acd0(0x2013c2f4), puVar1 != (undefined4 *)0x0) {
        if (puVar1[3] != 0) {
          if (*(byte *)(puVar1 + 1) < 3) {
            FUN_0c753f28(puVar1[3],0);
          }
          else {
            FUN_0c754850();
          }
        }
        FUN_0c72a0f0(0x2cc828b0,*puVar1);
        status_init(puVar1 + -2);
      }
      FUN_0c77c704();
      return;
    }
  }
  else {
    uRam2013c2a8 = 0x1000;
  }
  return;
}


