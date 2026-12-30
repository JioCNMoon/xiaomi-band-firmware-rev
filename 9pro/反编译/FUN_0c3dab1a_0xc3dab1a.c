// FUN_0c3dab1a @ 0xc3dab1a  (thumb)

void FUN_0c3dab1a(int param_1)

{
  if (*(char *)(param_1 + 0x41) < '\0') {
    FUN_0c3daace(*(undefined4 *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c3daace();
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_0c070790(param_1);
  return;
}


