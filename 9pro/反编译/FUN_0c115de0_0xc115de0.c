// FUN_0c115de0 @ 0xc115de0  (thumb)

void FUN_0c115de0(int param_1,undefined1 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  
  *param_4 = param_2;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x200bcd98;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    puVar1 = (undefined4 *)0x200bcd94;
  }
  category_on_create(*puVar1);
  return;
}


