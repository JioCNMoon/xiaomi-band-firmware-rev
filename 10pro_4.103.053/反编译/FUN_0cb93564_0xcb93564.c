// FUN_0cb93564 @ 0xcb93564  (thumb)

void FUN_0cb93564(int param_1,uint param_2)

{
  ushort *puVar1;
  
  for (puVar1 = *(ushort **)(param_1 + 0x10); (puVar1 != (ushort *)0x0 && (*puVar1 != param_2));
      puVar1 = *(ushort **)(puVar1 + -2)) {
  }
  return;
}


