// FUN_0c163508 @ 0xc163508  (thumb)

int * FUN_0c163508(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c17a2e4(0x34);
  FUN_0c1738d8(piVar1 + 1,param_2,param_1);
  FUN_0c1738d8(piVar1 + 6,param_2,param_1);
  *piVar1 = (int)(piVar1 + 1);
  return piVar1;
}


