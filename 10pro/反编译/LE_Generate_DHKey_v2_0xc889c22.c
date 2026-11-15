// LE_Generate_DHKey_v2 @ 0xc889c22  (FUN_0c3a2658)

void LE_Generate_DHKey_v2(int param_1,int param_2)

{
  if ((int)((uint)*(byte *)(param_2 + 8) << 0x1f) < 0) {
    param_2 = *(int *)(param_2 + 0x10);
  }
  else {
    param_2 = param_2 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xa8))(*(int **)(param_1 + 4),param_2);
  return;
}


