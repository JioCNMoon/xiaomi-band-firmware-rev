// FUN_0c6194d8 @ 0xc6194d8  (thumb)

void FUN_0c6194d8(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xb0) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0xb0) + 0x40), pcVar3 != (code *)0x0)) {
    iVar1 = (*pcVar3)();
    iVar2 = func_0x0c596428(param_1 + 0xf4);
    if (iVar2 != iVar1) {
      (*(code *)0x1c065829)(param_1 + 0xf4,iVar1);
      return;
    }
  }
  return;
}


