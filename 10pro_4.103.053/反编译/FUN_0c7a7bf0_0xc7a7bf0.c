// FUN_0c7a7bf0 @ 0xc7a7bf0  (thumb)

undefined4 FUN_0c7a7bf0(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2 == 5) {
    iVar1 = FUN_0c7a7b7c();
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x8c);
  }
  else {
    if (param_2 != 6) {
      return 0;
    }
    iVar1 = FUN_0c7a7b7c();
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x90);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return 1;
}


