// FUN_0c434224 @ 0xc434224  (thumb)

void FUN_0c434224(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c4abc94(param_2);
  *(char *)(param_1 + 0xf) = (char)iVar1;
  if (iVar1 != 0) {
    (*(code *)0x1c0293ed)(*(undefined4 *)(param_1 + 8),0x80,param_3,param_4);
    return;
  }
  (*(code *)0x1c029429)(*(undefined4 *)(param_1 + 8),0x80,param_3,param_4);
  return;
}


