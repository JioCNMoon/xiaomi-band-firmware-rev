// FUN_0c5e94b8 @ 0xc5e94b8  (thumb)

void FUN_0c5e94b8(int param_1)

{
  if (*(char *)(param_1 + 0xcf9) != '\0') {
    FUN_0c5e9284();
  }
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  func_0x0c596e18(param_1 + 0x4e,0,0x5a0);
  *(undefined1 *)(param_1 + 0x5ee) = 7;
  *(undefined2 *)(param_1 + 0xcf8) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_0c54f124(param_1,0x2cd80e50,0,0);
  FUN_0c54f124(param_1,0x2ce0a7e0,0,0);
  FUN_0c54f124(param_1,uRam2cdbc564,0x32,0);
  FUN_0c54f124(param_1,0x2cd93e0c,0x19);
  if (iRam201492e0 != 0) {
    FUN_0ca57f88();
    iRam201492e0 = 0;
    if (iRam201492d8 != 0) {
      FUN_0ca57f88();
      iRam201492d8 = 0;
    }
  }
  return;
}


