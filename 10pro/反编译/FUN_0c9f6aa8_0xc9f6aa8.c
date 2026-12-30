// FUN_0c9f6aa8 @ 0xc9f6aa8  (thumb)

int * FUN_0c9f6aa8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  FUN_0c130d20(6,0x2ccbcc10,0x2cbf5f50,0x2cdc2628,param_2);
  piVar3 = (int *)report_screen_on_count_power_event(0x90);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcc28,0x2cbf5f50,0x2cdc2628,uVar4);
  }
  else {
    FUN_0c130ab8(piVar3 + 2,param_1,0x40);
    FUN_0c130ab8(piVar3 + 0x12,param_2,0x40);
    cVar2 = cRam20141111;
    piVar3[0x22] = param_3;
    piVar3[0x23] = param_4;
    *piVar3 = (int)piRam200eb948;
    piVar3[1] = 0x200eb948;
    piVar1 = piRam200eb948 + 1;
    piRam200eb948 = piVar3;
    *piVar1 = (int)piVar3;
    if (cVar2 != '\0') {
      FUN_0c9f4d7c(1,param_2);
    }
  }
  return piVar3;
}


