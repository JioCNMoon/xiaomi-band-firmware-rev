// FUN_0c2f9a3c @ 0xc2f9a3c  (FUN_0c3a2658)

void FUN_0c2f9a3c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c13903c(0x10);
  if (iVar1 == 0) {
    iVar1 = func_0x0c3042a4(3);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb54e98,param_1);
      return;
    }
  }
  else {
    *(char *)(iVar1 + 4) = (char)param_1;
    *(undefined1 *)(iVar1 + 0xc) = param_2;
    func_0x0c2f2a00(&UNK_0c3b9995);
  }
  return;
}


