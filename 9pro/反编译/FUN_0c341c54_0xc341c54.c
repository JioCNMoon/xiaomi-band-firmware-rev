// FUN_0c341c54 @ 0xc341c54  (thumb)

void FUN_0c341c54(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x1c), pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fe0b6,0x2c7052e0);
      }
    }
    else {
      (*pcVar2)();
    }
  }
  return;
}


