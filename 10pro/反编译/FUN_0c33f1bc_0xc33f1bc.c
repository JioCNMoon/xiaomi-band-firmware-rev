// FUN_0c33f1bc @ 0xc33f1bc  (thumb)

void FUN_0c33f1bc(int param_1)

{
  int iVar1;
  int iVar2;
  byte abStack_21 [5];
  
  FUN_0c130d20(6,0x2cb685a0,0x2cd0773c,0x387);
  FUN_0c340d98(param_1,0x12,0);
  iVar2 = param_1 + 0x5e1;
  abStack_21[0] = 0;
  FUN_0c12a83c(iVar2,0x2cb685b4,0x2cd07718);
  FUN_0c342c00(param_1);
  iVar1 = 0x28;
  do {
    FUN_0c340bac(param_1,0,abStack_21);
    if (-1 < (int)((uint)abStack_21[0] << 0x1f)) {
      FUN_0c12a83c(iVar2,0x2cb685c0,0x2cd07718);
      FUN_0c342c00(param_1);
      return;
    }
    FUN_0c12a83c(iVar2,0x2cb685e8,0x2cd07718);
    FUN_0c342c00(param_1);
    FUN_0c135d0c(2000);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c12a83c(iVar2,0x2cb68618,0x2cd0773c);
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x12,0);
  return;
}


