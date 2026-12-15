// FUN_0c808948 @ 0xc808948  (thumb)

undefined4 FUN_0c808948(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c80b898();
  if (iVar1 != 0) {
    if (param_2 == 5) {
      if (*(code **)(iVar1 + 0x44) != (code *)0x0) {
        (**(code **)(iVar1 + 0x44))();
        return 1;
      }
    }
    else if ((param_2 == 6) && (*(code **)(iVar1 + 0x48) != (code *)0x0)) {
      (**(code **)(iVar1 + 0x48))();
      return 1;
    }
  }
  return 1;
}


