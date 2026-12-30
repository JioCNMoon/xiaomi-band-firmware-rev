// FUN_0c48a4b8 @ 0xc48a4b8  (thumb)

void FUN_0c48a4b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)DataView();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,0,1);
    FUN_0c824c98(piVar1,param_1);
    FUN_0c82710c(piVar1,1,param_2);
    FUN_0c82710c(piVar1,2,param_2);
    FUN_0c82710c(piVar1,3,param_2);
    FUN_0c82710c(piVar1,4,param_2);
    FUN_0c82710c(piVar1,5,param_2);
    FUN_0c82710c(piVar1,6,param_2);
    piRam20111b90 = piVar1;
    return;
  }
  FUN_0c130d20(3,0x2cba8444,0x2cba699c,0x2cba842c,param_4);
  return;
}


