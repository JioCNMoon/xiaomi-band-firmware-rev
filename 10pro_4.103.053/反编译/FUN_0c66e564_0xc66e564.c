// FUN_0c66e564 @ 0xc66e564  (thumb)

undefined4 FUN_0c66e564(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_0c672480();
  if (param_2 == 5) {
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x70);
  }
  else {
    if (param_2 != 6) {
      return 0;
    }
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(iVar1 + 0x74);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return 1;
}


