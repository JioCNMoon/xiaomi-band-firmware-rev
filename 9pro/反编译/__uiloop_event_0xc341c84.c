// __uiloop_event @ 0xc341c84  (thumb)

void __uiloop_event(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x20), pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fe0dd,0x2c705364);
      }
    }
    else {
      (*pcVar2)();
    }
  }
  return;
}


