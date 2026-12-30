// FUN_0c0b628a @ 0xc0b628a  (thumb)

int FUN_0c0b628a(int *param_1,undefined4 *param_2)

{
  int iVar1;
  char acStack_19 [5];
  
  *param_2 = 0;
  acStack_19[0] = '\0';
  if ((code *)param_1[5] == (code *)0x0) {
    if ((uint)param_1[1] <= (uint)param_1[2]) goto LAB_0c0b62ca;
    acStack_19[0] = *(char *)(*param_1 + param_1[2]);
  }
  else {
    iVar1 = (*(code *)param_1[5])(param_1,param_1[2],acStack_19,1);
    if (iVar1 != 1) {
LAB_0c0b62ca:
      *param_2 = 0x55;
      return 0;
    }
  }
  param_1[2] = param_1[2] + 1;
  return (int)acStack_19[0];
}


