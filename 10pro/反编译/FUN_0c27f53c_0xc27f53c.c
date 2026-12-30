// FUN_0c27f53c @ 0xc27f53c  (thumb)

undefined4 FUN_0c27f53c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 == 0) {
    return 6;
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)(**(code **)(param_1 + 4))(param_1,0xd0,param_3,*(code **)(param_1 + 4),param_4)
    ;
    if (piVar1 != (int *)0x0) {
      func_0x0c4c8980(piVar1 + 4,0,0xc0);
      *piVar1 = param_1;
      piVar1[1] = 2;
      piVar1[2] = 10;
      piVar1[3] = 4;
      piVar1[0x33] = 1;
      *param_2 = piVar1;
      return 0;
    }
    return 0x40;
  }
  return 6;
}


