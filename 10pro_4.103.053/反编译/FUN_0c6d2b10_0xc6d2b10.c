// FUN_0c6d2b10 @ 0xc6d2b10  (thumb)

void FUN_0c6d2b10(int param_1,int param_2)

{
  int iVar1;
  
  *(char *)(param_1 + 0x1f8) = (char)param_2;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x90);
    if (iVar1 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = (**(code **)(iVar1 + 0x38))(iVar1,param_2 - 1U & 0xff);
    }
  }
  *(int *)(param_1 + 0x1fc) = param_2;
  FUN_0c6d28a4(param_1 + 0x90);
  (*(code *)0x1c0658c5)(param_1 + 0x1d4,param_1 + 500);
  return;
}


