// FUN_0cb1955e @ 0xcb1955e  (thumb)

void FUN_0cb1955e(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (param_2 == 0) {
        return;
      }
      param_2 = param_2 + -1;
    }
  }
  return;
}


