// FUN_0c4d660c @ 0xc4d660c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d660c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb807c,_FUN_0c4d66f4,0x2cd29b78,param_4);
  }
  else if (*(int *)(param_1 + 4) == 0x2ccdb8e0) {
    iVar2 = *(int *)(param_1 + 0x18);
    iVar1 = FUN_0c4f7e94(*(undefined4 *)(iRam20114af4 + 0x1c),0x11);
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 == 1) {
      FUN_0c130d20(6,_FUN_0c4d6704,_FUN_0c4d66f4,0x2cd29b78,param_4);
      if (iVar1 == 0) {
        circlularInOut(0x2cbb7e68,5);
      }
      else {
        cRam20114ae8 = '\0';
        if ((iRam20114b1c != 0) && (iRam20114af8 != 0)) {
          func_0x0c4c80f0();
          if (cRam20114afc == '\0') {
            func_0x0c4c82c0(iRam20114af8);
            FUN_0c9b2e1c(iRam20114b1c,uRam20114b00);
            FUN_0c9b2d64(iRam20114b1c,1);
            FUN_0c9b2db8(iRam20114b1c,uRam200d537c);
            FUN_0c9b2a3c();
            FUN_0c9af660();
            if (cRam20114ae8 == '\0') {
              FUN_0c981584(0x1d0003,1,1);
            }
            cRam20114afc = '\x01';
          }
        }
      }
    }
    else if ((iVar2 == 2) && (iVar1 == 0)) {
      FUN_0c130d20(6,0x2cbb80c4,_FUN_0c4d66f4,0x2cd29b78,param_4);
      cubicIn(0x2cbb7e68);
    }
  }
  return;
}


