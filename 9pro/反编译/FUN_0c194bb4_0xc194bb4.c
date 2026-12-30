// FUN_0c194bb4 @ 0xc194bb4  (thumb)

void FUN_0c194bb4(int param_1,int *param_2,int param_3)

{
  param_2[0x34] = (uint)*(ushort *)(param_3 + 8);
  *(undefined4 *)param_2[0x42] = **(undefined4 **)(param_1 + 0x108);
  *(undefined1 *)(param_2[0x42] + 5) = *(undefined1 *)(*(int *)(param_1 + 0x108) + 5);
  get_sun_h(param_2[0x42]);
  FUN_0c1933c0(param_2,param_2 + 0x43);
  FUN_0c193418(param_2,param_2 + 0x83);
  if (*(char *)(param_2[0x42] + 8) != '\0') {
    FUN_0c194a98(param_2,param_2 + 0xc3);
  }
  FUN_0c193470(param_2);
  (**(code **)(*param_2 + 8))(param_2,param_3);
  param_2[0x155] = *(int *)(param_1 + 0x554);
  return;
}


