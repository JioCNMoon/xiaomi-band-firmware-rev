/* get_cross_with_screen @ 0xc5c6490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_cross_with_screen(undefined4 param_1,int param_2,undefined4 param_3,code *param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    (*param_4)(param_2);
  }
  else {
    (**(code **)(*_DAT_0c5c64dc + 0x1c))(*(undefined1 *)(*(int *)(param_2 + 4) + 0x2d));
  }
  return 1;
}

