// LE_Enable_Encryption @ 0xc8897f2  (FUN_0c3a2658)

undefined4 LE_Enable_Encryption(int param_1,int param_2)

{
  if ((int)((uint)*(byte *)(param_2 + 8) << 0x1f) < 0) {
    param_2 = *(int *)(param_2 + 0x10);
  }
  else {
    param_2 = param_2 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xbc))(*(int **)(param_1 + 4),param_2);
  return 0;
}


