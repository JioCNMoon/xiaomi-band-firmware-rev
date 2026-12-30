// FUN_0c3b2020 @ 0xc3b2020  (thumb)

undefined4 FUN_0c3b2020(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 4) {
    if (param_3 != 0) {
      param_3 = 1;
    }
    *(char *)(param_1 + 0x44) = (char)param_3;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


