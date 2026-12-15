// FUN_0c974524 @ 0xc974524  (thumb)

undefined4 FUN_0c974524(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      FUN_0c977954(param_1 + 0x20,0,0x3e,*(int *)(param_1 + 0x1c),param_4);
      FUN_0c977954(param_1 + 0x6a,0,0x50);
      FUN_0c977954(param_1 + 0xc0,0,0x180);
      FUN_0c977954(param_1 + 0x240,0,0x10);
      FUN_0c977954(param_1 + 0x250,0,0xe0);
      *(undefined1 *)(param_1 + 2) = 0x33;
      *(undefined1 *)(param_1 + 5) = 0x33;
      *(undefined1 *)(param_1 + 8) = 0x33;
      *(undefined1 *)(param_1 + 0xb) = 0x33;
      *(undefined1 *)(param_1 + 0xe) = 0x33;
      *(undefined1 *)(param_1 + 0x11) = 0x33;
      *(undefined1 *)(param_1 + 0x14) = 0x33;
      *(undefined1 *)(param_1 + 0x17) = 0x33;
      *(undefined2 *)(param_1 + 0x68) = 0x808;
    }
    return 0x1000000;
  }
  return 0x1000001;
}


