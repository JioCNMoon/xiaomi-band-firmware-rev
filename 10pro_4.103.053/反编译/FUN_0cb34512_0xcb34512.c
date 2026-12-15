// FUN_0cb34512 @ 0xcb34512  (thumb)

void FUN_0cb34512(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[2];
  piVar1 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar1;
  *piVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  (*(code *)param_1[5])(param_1[3]);
  (*(code *)puVar2[2])(*puVar2,param_1,0x20,0,param_4);
  return;
}


