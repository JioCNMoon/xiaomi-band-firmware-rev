// FUN_0c9d51ec @ 0xc9d51ec  (thumb)

int * FUN_0c9d51ec(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb46f0,0x2cb8991c,0x2cdbee68);
  }
  else {
    iVar1 = FUN_0c9d0020();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb4714,0x2cb8991c,0x2cdbee68);
    }
    else {
      iVar2 = FUN_0c9cf894();
      if (iVar2 == 0) {
        FUN_0c9d0140(iVar1);
        FUN_0c130d20(3,0x2ccb473c,0x2cb8991c,0x2cdbee68);
      }
      else {
        piVar3 = (int *)SQRT1_2(8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar1;
          piVar3[1] = iVar2;
          return piVar3;
        }
        FUN_0c9d0140(iVar1);
        FUN_0c9cf8f8(iVar2);
        FUN_0c130d20(3,0x2ccb2568,0x2cb8991c,0x2cdbee68);
      }
    }
  }
  return (int *)0x0;
}


