// FUN_0c785fd8 @ 0xc785fd8  (thumb)

int FUN_0c785fd8(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  if (param_1 != 0) {
    if (param_2 == (undefined2 *)0x0) {
      return 0;
    }
    puVar1 = (undefined2 *)(param_1 + 0xe8);
    param_1 = 1;
    *param_2 = *puVar1;
  }
  return param_1;
}


