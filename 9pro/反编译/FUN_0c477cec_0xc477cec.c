// FUN_0c477cec @ 0xc477cec  (thumb)

void FUN_0c477cec(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2c5e9dfc;
  while( true ) {
    if (*piVar2 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2dd);
      return;
    }
    iVar1 = func_0x0c434c78(*piVar2,param_2);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 4;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2c79bc46);
  FUN_0c07c464(param_1,piVar2);
  return;
}


