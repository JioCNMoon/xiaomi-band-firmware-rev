// FUN_0cb344d4 @ 0xcb344d4  (thumb)

undefined4 FUN_0cb344d4(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  (*(code *)puVar1[4])(*puVar1,param_1 + 2,param_2,0x10);
  param_1[6] = 0;
  param_1[7] = 0;
  return 1;
}


