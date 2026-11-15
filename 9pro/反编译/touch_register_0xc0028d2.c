// touch_register @ 0xc0028d2  (thumb)

void touch_register(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_4 + param_1 * 4);
  puVar1 = param_2;
  for (; (param_2 + ((uint)(*(int *)(iVar2 + 0xc) << 0x12) >> 0x1b) != puVar1 && (param_3 != 0));
      param_3 = param_3 + -1) {
    *(undefined1 *)(iVar2 + 8) = *puVar1;
    puVar1 = puVar1 + 1;
  }
  return;
}


