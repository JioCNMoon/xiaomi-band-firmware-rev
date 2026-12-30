// CURLOPT_LOW_SPEED_LIMIT @ 0xc0495e0  (thumb)

byte CURLOPT_LOW_SPEED_LIMIT
               (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar1 = *(int **)*param_2;
  }
  else {
    piVar1 = (int *)*param_1;
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if (piVar1[3] != 0) break;
    piVar1 = (int *)*piVar1;
  }
  param_2[3] = 0;
  (*(code *)piVar1[3])(piVar1,param_2,param_3,(code *)piVar1[3],param_4);
  return ~*(byte *)(param_2 + 6) & 1;
}


