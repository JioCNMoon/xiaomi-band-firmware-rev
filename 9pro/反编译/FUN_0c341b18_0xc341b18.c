// FUN_0c341b18 @ 0xc341b18  (thumb)

void FUN_0c341b18(int param_1,undefined1 param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 4) = param_2;
    if ((*(int *)(param_1 + 8) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 4), pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fdfd1,0x2c704b37);
      }
    }
    else {
      (*pcVar2)();
    }
  }
  return;
}


