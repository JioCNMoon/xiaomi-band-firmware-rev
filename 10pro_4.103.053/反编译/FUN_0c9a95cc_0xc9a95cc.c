// FUN_0c9a95cc @ 0xc9a95cc  (thumb)

void FUN_0c9a95cc(code *param_1)

{
  int iVar1;
  ushort uVar2;
  byte abStack_20 [4];
  int iStack_1c;
  
  pcRam2011f190 = param_1;
  if (param_1 != (code *)0x0) {
    while ((iVar1 = FUN_0c99cf40(0x2011f1a0), iVar1 != 0 &&
           ((((-1 < (int)((uint)*(ushort *)(iVar1 + 6) << 0x1f) ||
              ((int)((uint)*(ushort *)(iVar1 + 6) << 0x1c) < 0)) ||
             (uRam2011f1ac._3_1_ == '\0' && cRam2011f2bd == '\0')) &&
            (iStack_1c = FUN_0c99ce64(0x2011f1a0), iStack_1c != 0))))) {
      *(short *)(iStack_1c + 4) = *(short *)(iStack_1c + 4) + 3;
      *(short *)(iStack_1c + 2) = *(short *)(iStack_1c + 2) + -3;
      if (*(short *)(iStack_1c + 6) == 0) {
        cRam2011f2bd = '\x01';
        abStack_20[0] = 0;
      }
      else {
        abStack_20[0] = 0xe5;
      }
      if (((uRam2011f1ac._3_1_ == '\0') && ((uRam2011f1ac >> 0x10 & 0xff) - 1 < 3)) &&
         (((uRam2011f1ac & 0xffff00) != 0x28000 || (cRam2011f1b3 != '\x01')))) {
        uVar2 = *(short *)(iStack_1c + 2) - 1;
        *(ushort *)(iStack_1c + 2) = uVar2;
        abStack_20[0] = *(byte *)(iStack_1c + (uint)uVar2 + (uint)*(ushort *)(iStack_1c + 4) + 8);
        iVar1 = FUN_0c9a906c();
        if (((iVar1 == 0x20) && ((uRam2011f1ac & 0xffff00) == 0x20100)) &&
           (abStack_20[0] - 0x11 < 7)) {
          abStack_20[0] = 0;
        }
      }
      (*pcRam2011f190)(uRam2011f1ac._3_1_,0x6003,abStack_20);
    }
    return;
  }
  return;
}


