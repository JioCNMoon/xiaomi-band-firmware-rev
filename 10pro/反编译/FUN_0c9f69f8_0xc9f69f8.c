// FUN_0c9f69f8 @ 0xc9f69f8  (thumb)

int * FUN_0c9f69f8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = (int *)report_screen_on_count_power_event(0x4c);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcbd0,0x2cbf5f50,0x2cdc2670,param_4);
  }
  else {
    FUN_0c130ab8(piVar3 + 2,param_1,0x40);
    cVar2 = cRam20141111;
    *piVar3 = (int)piRam200eb950;
    piVar3[1] = 0x200eb950;
    piVar3[0x12] = param_2;
    piVar1 = piRam200eb950 + 1;
    piRam200eb950 = piVar3;
    *piVar1 = (int)piVar3;
    if (cVar2 != '\0') {
      FUN_0c9f4d7c(5,0);
    }
  }
  return piVar3;
}


