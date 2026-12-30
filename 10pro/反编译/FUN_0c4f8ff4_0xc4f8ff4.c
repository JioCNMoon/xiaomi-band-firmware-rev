// FUN_0c4f8ff4 @ 0xc4f8ff4  (thumb)

void FUN_0c4f8ff4(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbb8700,0x2cb96350,0x2cd2b758,uVar1);
  if (*(char *)(param_1 + 8) == '4') {
    if (iRam201170f4 != 7) {
      return;
    }
    CURLOPT_USERPWD(0x15);
  }
  if ((*(byte *)(param_1 + 8) & 0xfd) == 0x31) {
    uRam20117100 = *(undefined4 *)(param_1 + 4);
    if ((iRam201170fc != 0) && (piRam201170f8 != (int *)0x0)) {
      if (*piRam201170f8 == 0) {
        *piRam201170f8 = 1;
        FUN_0c21bd0c(uRam20125700);
        uVar1 = 0;
        FUN_0c223b84(piRam201170f8,&UNK_0c5b8fa9,1000,0,0,0);
      }
      else {
        FUN_0c130d20(6,0x2cbbe918,0x2cb96350,0x2cd2b744,uVar1);
      }
    }
    FUN_0c130d20(6,0x2cbb8728,0x2cb96350,0x2cd2b758,uVar1);
  }
  else if (*(byte *)(param_1 + 8) == 0x38) {
    uRam20117104 = 0;
    FUN_0c4f8fa8(piRam201170f8);
  }
  return;
}


