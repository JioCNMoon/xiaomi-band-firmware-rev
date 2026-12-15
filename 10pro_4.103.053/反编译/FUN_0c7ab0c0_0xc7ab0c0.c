// FUN_0c7ab0c0 @ 0xc7ab0c0  (thumb)

void FUN_0c7ab0c0(int param_1)

{
  code *pcVar1;
  
  FUN_0c7cbf50(0);
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x28), pcVar1 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc9a618,0x2cc9a444,0x2cde41b8);
  }
  else {
    (*pcVar1)();
  }
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x30), pcVar1 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc9a5ec,0x2cc9a444,0x2cde41f0);
  }
  else {
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  FUN_0c793f20();
  (*(code *)0x1c065829)(param_1 + 0xb4,0);
  return;
}


