// FUN_0c0dce50 @ 0xc0dce50  (FUN_0c3a2658)

void FUN_0c0dce50(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = puRam200c7b90;
  do {
    iVar2 = func_0x0c160170(*puRam200c7b90);
  } while (iVar2 == 0);
  if (param_1 == 10) {
    func_0x0c16019c(*puVar1,0xd);
    func_0x0c16019c(*puVar1,10);
    return;
  }
  func_0x0c16019c(*puVar1,param_1);
  return;
}


