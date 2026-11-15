// find_phone @ 0xc302d64  (FUN_0c3a2658)

void find_phone(undefined1 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)func_0x0c13903c(0xc);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb57294,0x2cd00170);
      return;
    }
  }
  else {
    puVar1[2] = param_1;
    *puVar1 = 0;
    func_0x0c2f2a00(&UNK_0c3c2921);
  }
  return;
}


