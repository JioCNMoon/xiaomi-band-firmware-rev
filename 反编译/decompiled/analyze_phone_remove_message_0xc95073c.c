/* analyze_phone_remove_message @ 0xc95073c */

void analyze_phone_remove_message(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c96fc40(param_2);
  if (*(int *)(param_1 + 0x2c0) != iVar1) {
    if ((iVar1 < 0) || (*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2 <= iVar1)) {
      func_0x0c908a08(1,uRam0c95078c,uRam0c950788,iVar1);
    }
    *(int *)(param_1 + 0x2c0) = iVar1;
    *(undefined1 *)(param_1 + 0x2c4) = 1;
  }
  return;
}

