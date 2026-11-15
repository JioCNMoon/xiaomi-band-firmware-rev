// binary_parse_get_layout @ 0xc3966d4  (thumb)

void binary_parse_get_layout(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = func_0x0c434c78(param_2,*(undefined4 *)(iVar2 * 8 + 0x2c744d28));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x259) = *(undefined1 *)(iVar2 * 8 + 0x2c744d2c);
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return;
}


