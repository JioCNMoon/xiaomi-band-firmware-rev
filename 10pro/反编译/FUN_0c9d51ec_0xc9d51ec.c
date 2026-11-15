// FUN_0c9d51ec @ 0xc9d51ec  (FUN_0c3a2658)

int * FUN_0c9d51ec(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2ccb46f0,0x2cb8991c,0x2cdbee68);
  }
  else {
    iVar1 = borderTopWidth();
    if (iVar1 == 0) {
      func_0x0c130d20(3,0x2ccb4714,0x2cb8991c,0x2cdbee68);
    }
    else {
      iVar2 = backgroundRepeat();
      if (iVar2 == 0) {
        func_0x0c9d0140(iVar1);
        func_0x0c130d20(3,0x2ccb473c,0x2cb8991c,0x2cdbee68);
      }
      else {
        piVar3 = (int *)func_0x0c4061cc(8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar1;
          piVar3[1] = iVar2;
          return piVar3;
        }
        func_0x0c9d0140(iVar1);
        func_0x0c9cf8f8(iVar2);
        func_0x0c130d20(3,0x2ccb2568,0x2cb8991c,0x2cdbee68);
      }
    }
  }
  return (int *)0x0;
}


