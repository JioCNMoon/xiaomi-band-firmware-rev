// on_connect @ 0xc2e24ed  (thumb)

undefined2 on_connect(int param_1,uint param_2)

{
  if ((param_2 < *(uint *)(param_1 + 0x10)) ||
     (*(uint *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) <= param_2)) {
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_1 + 0x18) + param_2 * 2);
}


