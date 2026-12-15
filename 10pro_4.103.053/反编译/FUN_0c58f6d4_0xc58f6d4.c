// FUN_0c58f6d4 @ 0xc58f6d4  (thumb)

void FUN_0c58f6d4(int param_1,int *param_2,int param_3)

{
  param_2[0x54] = (uint)*(ushort *)(param_3 + 8);
  param_2[0x52] = *(int *)(param_1 + 0x148);
  *(undefined4 *)param_2[99] = **(undefined4 **)(param_1 + 0x18c);
  *(undefined1 *)(param_2[99] + 5) = *(undefined1 *)(*(int *)(param_1 + 0x18c) + 5);
  FUN_0c58e638(param_2[99],param_2 + 100);
  FUN_0c58f414(param_2,param_2 + 100);
  FUN_0c58f4d0(param_2,param_2 + 0xa4);
  if (*(char *)(param_2[99] + 8) != '\0') {
    (**(code **)(*param_2 + 8))(param_2,param_2 + 0xe4);
  }
  FUN_0c58f590(param_2);
  (**(code **)(*param_2 + 0x14))(param_2,param_3);
  param_2[0x1bd] = *(int *)(param_1 + 0x6f4);
  return;
}


