// FUN_0c6a7868 @ 0xc6a7868  (thumb)

undefined4 FUN_0c6a7868(int *param_1,undefined1 *param_2)

{
  if (param_2 != (undefined1 *)0x0) {
    if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
      *param_2 = *(undefined1 *)(*param_1 + 0x12);
      return 0;
    }
    *param_2 = 0;
  }
  return 0xffffffea;
}


