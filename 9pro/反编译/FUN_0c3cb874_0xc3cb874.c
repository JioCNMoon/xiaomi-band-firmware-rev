// FUN_0c3cb874 @ 0xc3cb874  (thumb)

void FUN_0c3cb874(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  
  if (param_4 != 0) {
    *(undefined4 *)(unaff_r5 + 0x26c) = param_2;
    FUN_0c3c87e8(0x2c6eed12);
    param_4 = 1;
  }
  if (*(byte *)(unaff_r5 + 0x60) == unaff_r4) {
    if (param_4 == 0) {
      return;
    }
    uVar1 = 0;
  }
  else {
    uVar2 = unaff_r4;
    if (unaff_r4 != 0) {
      uVar2 = 1;
    }
    *(char *)(unaff_r5 + 0x60) = (char)unaff_r4;
    *(char *)(unaff_r5 + 0xbc) = (char)uVar2;
    FUN_0c3c87e8(0x2c6eecd0);
    uVar1 = 1;
  }
  FUN_0c3cb6a8(uVar1);
  return;
}


