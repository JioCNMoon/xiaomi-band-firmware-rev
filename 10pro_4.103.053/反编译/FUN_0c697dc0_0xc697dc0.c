// FUN_0c697dc0 @ 0xc697dc0  (thumb)

undefined4 FUN_0c697dc0(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_0c69a200();
  if (param_2 == 5) {
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x9c);
  }
  else {
    if (param_2 != 6) {
      return 0;
    }
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0xa0);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return 1;
}


