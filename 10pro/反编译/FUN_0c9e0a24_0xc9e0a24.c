// FUN_0c9e0a24 @ 0xc9e0a24  (thumb)

void FUN_0c9e0a24(void)

{
  int iVar1;
  byte abStack_11 [5];
  
  FUN_0c40553c();
  iVar1 = FUN_0c31b97c(abStack_11);
  if (-1 < iVar1) {
    if (abStack_11[0] < 2) {
      bRam200eb921 = 1;
    }
    else if (abStack_11[0] == 2) {
      bRam200eb921 = abStack_11[0];
    }
    else {
      FUN_0c130d20(6,0x2ccb7368,0x2cb893c8,0x2cdc02e8);
    }
    FUN_0c130d20(6,0x2ccb738c,0x2cb893c8,0x2cdc02e8,abStack_11[0]);
    iVar1 = FUN_0c31b9c4(0x201405e5);
    if (-1 < iVar1) {
      FUN_0c130d20(6,0x2ccb73b0,0x2cb893c8,0x2cdc02e8,uRam201405e5);
    }
  }
  return;
}


