// FUN_0c0dce50 @ 0xc0dce50  (thumb)

void FUN_0c0dce50(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = puRam200c7b90;
  do {
    iVar2 = FUN_0c160170(*puRam200c7b90);
  } while (iVar2 == 0);
  if (param_1 == 10) {
    FUN_0c16019c(*puVar1,0xd);
    FUN_0c16019c(*puVar1,10);
    return;
  }
  FUN_0c16019c(*puVar1,param_1);
  return;
}


