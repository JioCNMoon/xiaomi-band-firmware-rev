// FUN_0cb90784 @ 0xcb90784  (thumb)

void FUN_0cb90784(void)

{
  undefined4 *puVar1;
  
  if ((int)(uRam2014f950 << 0x12) < 0) {
    uRam2014f950 = uRam2014f950 & 0xffffdfff;
    if (iRam2014f990 != 0) {
      FUN_0cbb5f4c();
      iRam2014f990 = 0;
    }
    if (iRam2014f994 != 0) {
      FUN_0cbb5f4c();
      iRam2014f994 = 0;
    }
    if (iRam2014f998 != 0) {
      FUN_0cbb5f4c();
      iRam2014f998 = 0;
    }
    if (pcRam2014f934 != (code *)0x0) {
      (*pcRam2014f934)(0);
    }
    func_0x0cbbb510(0x2014f930,0,0x20);
    uRam2014f9a4 = 0;
    puVar1 = (undefined4 *)FUN_0cbb5f3c(0x10);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    FUN_0cb609e4(uRam2014fb30,&UNK_0cbb04e5,&UNK_0cbb04e5,puVar1,0x18);
    return;
  }
  return;
}


