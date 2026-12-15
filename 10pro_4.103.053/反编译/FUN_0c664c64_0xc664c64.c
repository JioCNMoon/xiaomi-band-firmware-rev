// FUN_0c664c64 @ 0xc664c64  (thumb)

undefined4 FUN_0c664c64(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2 == 5) {
    iVar1 = FUN_0c66644c();
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x58);
  }
  else {
    if (param_2 != 6) {
      return 0;
    }
    iVar1 = FUN_0c66644c();
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x5c);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return 1;
}


