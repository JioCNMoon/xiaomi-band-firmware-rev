// FUN_0c302344 @ 0xc302344  (FUN_0c3a2658)

void FUN_0c302344(undefined2 param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)func_0x0c13903c(0x14);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb56fd0,0x2ccffe48);
      return;
    }
  }
  else {
    *(undefined2 *)(puVar1 + 2) = param_1;
    *(undefined2 *)(puVar1 + 4) = param_2;
    *puVar1 = 4;
    func_0x0c2f2a00(&UNK_0c3c1a49);
  }
  return;
}


