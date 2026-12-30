// FUN_0c1ba720 @ 0xc1ba720  (thumb)

void FUN_0c1ba720(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*param_1 + 8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*param_1,param_1,param_3,pcVar1,param_4);
  }
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    FUN_0c1ba720(param_1);
  }
  return;
}


