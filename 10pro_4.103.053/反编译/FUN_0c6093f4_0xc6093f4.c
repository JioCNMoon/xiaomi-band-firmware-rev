// FUN_0c6093f4 @ 0xc6093f4  (thumb)

uint FUN_0c6093f4(undefined4 param_1)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)FUN_0c5fa648();
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5cec);
  }
  else {
    piVar1 = (int *)FUN_0c5fa648();
    if (*(int *)(*piVar1 + 8) == 0) {
      FUN_0ca4ef40(3,0,0x2cc4804c,0x2cc454b0,0x2cdc5cec);
    }
    else {
      piVar1 = (int *)FUN_0c5fa648();
      puVar2 = (uint *)func_0x0c595db0(**(undefined4 **)(*piVar1 + 8));
      if (puVar2 != (uint *)0x0) {
        switch(param_1) {
        case 0:
          return *puVar2;
        case 1:
          return puVar2[1];
        case 2:
          return (uint)(byte)puVar2[2];
        case 3:
          return puVar2[3];
        }
      }
    }
  }
  return 0;
}


