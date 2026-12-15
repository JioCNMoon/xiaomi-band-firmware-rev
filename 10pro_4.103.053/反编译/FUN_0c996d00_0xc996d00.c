// FUN_0c996d00 @ 0xc996d00  (thumb)

int * FUN_0c996d00(void)

{
  int *piVar1;
  undefined4 in_r3;
  int iVar2;
  
  piVar1 = piRam2011e258;
  if (piRam2011e258 != (int *)0x0) {
    iVar2 = *piRam2011e258;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf20a4,0x2ce11e9c,in_r3);
    }
    else if (*(int *)(iVar2 + 0xc) != 0) {
      if (*(code **)(iVar2 + 4) != (code *)0x0) {
        piVar1 = (int *)(**(code **)(iVar2 + 4))();
        if (piVar1 == (int *)0x1) {
          FUN_0c996c34();
          return (int *)0x1;
        }
        FUN_0ca4ef40(3,0,0x2ccf2060,0x2ce11e9c,in_r3);
        FUN_0c996c34();
        return piVar1;
      }
      FUN_0ca4ef40(3,0,0x2ccf2088,0x2ce11e9c,in_r3);
    }
    piVar1 = (int *)0x0;
    FUN_0c996c34();
  }
  return piVar1;
}


