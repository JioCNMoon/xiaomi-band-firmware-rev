// FUN_0c9db450 @ 0xc9db450  (thumb)

void FUN_0c9db450(undefined4 param_1,int param_2)

{
  int unaff_r5;
  char in_ZR;
  
  while (in_ZR == '\0') {
    param_2 = func_0x0ca00fb8();
    if (param_2 == 0) {
      return;
    }
    in_ZR = unaff_r5 == *(int *)(param_2 + 8);
  }
  if (*(code **)(param_2 + 0x3c) == (code *)0x0) {
    return;
  }
  (**(code **)(param_2 + 0x3c))(param_2,*(undefined4 *)(param_2 + 0x54));
  return;
}


