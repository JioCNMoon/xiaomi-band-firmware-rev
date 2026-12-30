// FUN_0c5988c8 @ 0xc5988c8  (thumb)

void FUN_0c5988c8(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 2) == '\a') {
      uRam2011eb9c = *param_1;
      uRam2011eba0 = param_1[1];
      uRam2011eba4 = param_1[2];
      uRam2011eba8 = param_1[3];
      uRam2011ebac = param_1[4];
      FUN_0c130d20(6,0x2cbe3c78,0x2cbe3a9c,0x2cd3c7a8,uRam2011eba4 >> 8 & 0xff,uRam2011eba0,
                   uRam2011eba4 >> 0x10 & 0xff);
      bVar1 = *(byte *)((int)param_1 + 9);
      if ((bVar1 & 0xfd) == 1) {
        FUN_0c597f88();
      }
      else if (cRam2011eb68 != '\0') {
        if (bVar1 == 0) {
          uRam2011eb6b = *(undefined1 *)((int)param_1 + 10);
        }
        else if (bVar1 == 2) {
          uRam2011eb6c = param_1[1];
          uRam2011eb6b = *(undefined1 *)((int)param_1 + 10);
        }
        FUN_0c125c38(0x2cbe3b0c);
        uVar2 = FUN_0c125c38(0x2cbe3cac);
        if (iRam2011eb78 != 0) {
          func_0x0c4c9490(iRam2011eb78,uVar2);
        }
        if (iRam2011eb74 != 0) {
          FUN_0c99fd80(iRam2011eb74,0,0x2cbbd668,uRam2011eb6b);
        }
      }
    }
    return;
  }
  return;
}


