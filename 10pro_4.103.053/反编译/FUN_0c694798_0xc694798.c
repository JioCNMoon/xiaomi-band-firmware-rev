// FUN_0c694798 @ 0xc694798  (thumb)

undefined4 FUN_0c694798(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2 == 5) {
    iVar1 = FUN_0c6957fc();
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x30);
  }
  else {
    if (param_2 != 6) {
      return 0;
    }
    iVar1 = FUN_0c6957fc();
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x34);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return 1;
}


