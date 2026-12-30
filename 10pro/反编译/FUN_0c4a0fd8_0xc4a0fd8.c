// FUN_0c4a0fd8 @ 0xc4a0fd8  (thumb)

void FUN_0c4a0fd8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char in_ZR;
  
  *(undefined4 *)(param_4 + 0x18) = 0x2cbac4c4;
  if (in_ZR != '\0') {
    FUN_0c49ffb0();
    uRam20112c6c = 0;
    return;
  }
  uRam20112c6c = 1;
  if (param_2 == 2) {
    iVar1 = FUN_0c31afe0(0x2cb87440,0);
  }
  else if (param_2 == 3) {
    iVar1 = FUN_0c31afe0(0x2cbabe0c,0);
  }
  else {
    if (param_2 != 4) {
      return;
    }
    iVar1 = FUN_0c31afe0(0x2cbac31c,0);
  }
  if (iVar1 != 0) {
    FUN_0c4a07a8();
    return;
  }
  FUN_0c49ffb0();
  return;
}


