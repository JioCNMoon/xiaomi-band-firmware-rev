// co_mod @ 0xcb90905  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 co_mod(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0cb5f1e4(_DAT_0cb90930,*param_1,*param_2,*(undefined2 *)(param_2 + 2),param_4);
  if (*(code **)(_DAT_0cb90934 + 0x18c) != (code *)0x0) {
    (**(code **)(_DAT_0cb90934 + 0x18c))
              (param_1[3],*param_2,*(undefined2 *)(param_2 + 2),*(undefined4 *)(param_2 + 4));
  }
  return 3;
}


