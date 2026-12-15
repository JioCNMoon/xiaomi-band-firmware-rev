// FUN_0c3886e4 @ 0xc3886e4  (thumb)

undefined4 *
FUN_0c3886e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cda3d00;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) != (code *)0xc3886a5) {
      (**(code **)(*piVar1 + 4))();
      FUN_0c9c1eac(param_1,0x28);
      return param_1;
    }
    FUN_0c9c1eac(piVar1,0x18,0xc3886a5,0xc3886a5,param_4);
  }
  FUN_0c9c1eac(param_1,0x28);
  return param_1;
}


