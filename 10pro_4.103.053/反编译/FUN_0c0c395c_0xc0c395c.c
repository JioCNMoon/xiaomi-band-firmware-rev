// FUN_0c0c395c @ 0xc0c395c  (thumb)

void FUN_0c0c395c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x200a3850);
  puVar1 = param_2;
  for (; (puVar1 != param_2 + ((uint)(*(int *)(iVar2 + 0xc) << 0x12) >> 0x1b) && (param_3 != 0));
      param_3 = param_3 + -1) {
    *(undefined1 *)(iVar2 + 8) = *puVar1;
    puVar1 = puVar1 + 1;
  }
  return;
}


