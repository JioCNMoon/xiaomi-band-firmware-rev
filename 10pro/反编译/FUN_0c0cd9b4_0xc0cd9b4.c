// FUN_0c0cd9b4 @ 0xc0cd9b4  (thumb)

undefined4 FUN_0c0cd9b4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = param_2 + param_3;
  do {
    *param_2 = param_1;
    param_2 = param_2 + 1;
  } while (param_2 != puVar1);
  return 0;
}


