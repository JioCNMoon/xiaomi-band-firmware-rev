// FUN_0c5afb88 @ 0xc5afb88  (thumb)

void FUN_0c5afb88(int param_1)

{
  short *psVar1;
  uint uVar2;
  
  if (cRam2011ff5c != '\0') {
    FUN_0c130d20(3,0x2cbe90a8,0x2cbe6f9c,0x2cd3ec24);
    return;
  }
  if ((param_1 != 0) && (psVar1 = *(short **)(param_1 + 0x18), psVar1 != (short *)0x0)) {
    if ((*psVar1 == 0x130d) && (psVar1[1] == 0xf)) {
      if (psVar1[4] == 0x15) {
        FUN_0c67ddfc(*(undefined4 *)(psVar1 + 8));
        uVar2 = (uint)*(byte *)(psVar1 + 6);
        FUN_0c130d20(6,0x2cbe918c,0x2cbe6f9c,0x2cd3ec24,uVar2);
        if ((cRam2011ff64 == '\0') || (iRam2011ff60 == 0)) {
          FUN_0c130d20(3,0x2cbe91d8,0x2cbe6f9c,0x2cd3ec24,uVar2);
        }
        else {
          FUN_0c5aea94(psVar1 + 6);
        }
      }
      else {
        FUN_0c130d20(3,0x2cbe9154,0x2cbe6f9c,0x2cd3ec24,psVar1[4]);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbe910c,0x2cbe6f9c,0x2cd3ec24,(char)*psVar1,*(undefined1 *)((int)psVar1 + 1)
                  );
    }
    return;
  }
  FUN_0c130d20(3,0x2cbe90dc,0x2cbe6f9c,0x2cd3ec24);
  return;
}


