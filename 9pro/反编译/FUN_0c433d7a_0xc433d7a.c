// FUN_0c433d7a @ 0xc433d7a  (thumb)

void FUN_0c433d7a(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24),*param_2,param_3,
                          *(int *)(param_1 + 0x24),param_4);
  if (iVar1 != 0) {
    ingore_call_or_msg(*(undefined4 *)(param_1 + 0x24),*param_2);
    ingore_call_or_msg(*(undefined4 *)(param_1 + 0x30),param_2[1]);
    ingore_call_or_msg(*(undefined4 *)(param_1 + 0x3c),param_2[2]);
    if (*(char *)(param_1 + 0x44) != '\0') {
      FUN_0c44f140(*(undefined4 *)(param_1 + 0x50),param_4);
      FUN_0c44f140(*(undefined4 *)(param_1 + 0x5c),param_4);
    }
  }
  return;
}


