// FUN_0c7aafa0 @ 0xc7aafa0  (thumb)

void FUN_0c7aafa0(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  FUN_0c7cbf50(1);
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 0x24), pcVar2 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc9a69c,0x2cc9a444,0x2cde41a0);
  }
  else {
    (*pcVar2)();
  }
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 0x2c), pcVar2 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc9a6c8,0x2cc9a444,0x2cde41d0);
  }
  else {
    (*pcVar2)();
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar1 = FUN_0c8a620c(0xe0000006,0x2cc9a6f4);
    *(int *)(param_1 + 0x50) = iVar1;
    if (iVar1 != 0) {
      FUN_0c8a641c();
    }
  }
  (*(code *)0x1c065829)(param_1 + 0xb4,1);
  return;
}


