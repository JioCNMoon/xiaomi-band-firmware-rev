// FUN_0c48b818 @ 0xc48b818  (thumb)

void FUN_0c48b818(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c434224();
  iVar1 = FUN_0c4abc94(param_2);
  *(char *)(param_1 + 0xf) = (char)iVar1;
  if (iVar1 != 0) {
    (*(code *)0x1c0293ed)(*(undefined4 *)(param_1 + 0xc0));
    return;
  }
  (*(code *)0x1c029429)(*(undefined4 *)(param_1 + 0xc0),0x80);
  return;
}


