// FUN_0c341c1c @ 0xc341c1c  (thumb)

void FUN_0c341c1c(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x18), pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fe08f,0x2c7051db);
      }
    }
    else {
      (*pcVar2)();
    }
  }
  return;
}


