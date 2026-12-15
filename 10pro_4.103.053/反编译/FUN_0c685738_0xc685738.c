// FUN_0c685738 @ 0xc685738  (thumb)

void FUN_0c685738(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c685578();
  FUN_0c6855a4(uVar2,param_1);
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    cVar1 = *(char *)(param_1 + 0x1a9);
  }
  else {
    FUN_0c6850c0();
    *(undefined1 *)(param_1 + 0x1a8) = 0;
    cVar1 = *(char *)(param_1 + 0x1a9);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x1aa);
  }
  else {
    FUN_0c685148();
    *(undefined1 *)(param_1 + 0x1a9) = 0;
    cVar1 = *(char *)(param_1 + 0x1aa);
  }
  if (cVar1 != '\0') {
    FUN_0c6851ac();
    *(undefined1 *)(param_1 + 0x1aa) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    (**(code **)(*(int *)(param_1 + 0x50) + 0x44))(*(undefined4 *)(param_1 + 0x1ac));
    (**(code **)(*(int *)(param_1 + 0x50) + 0x44))(*(undefined4 *)(param_1 + 0x1b0));
    (**(code **)(*(int *)(param_1 + 0x50) + 0x44))(*(undefined4 *)(param_1 + 0x1b4));
  }
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  func_0x0c5973e8(param_1 + 0x54);
  func_0x0c5973e8(param_1 + 0x74);
  func_0x0c5973e8(param_1 + 0xd4);
  func_0x0c5973e8(param_1 + 0x94);
  func_0x0c5973e8(param_1 + 0xb4);
  func_0x0c5973e8(param_1 + 0xf4);
  func_0x0c5973e8(param_1 + 0x114);
  func_0x0c5973e8(param_1 + 0x134);
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x17c) = 0;
  }
  return;
}


