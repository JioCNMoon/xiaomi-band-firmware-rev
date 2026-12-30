// FUN_0c623b18 @ 0xc623b18  (thumb)

void FUN_0c623b18(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0x2cd47984;
  puVar1 = &UNK_0c6e46b5;
  do {
    FUN_0c60cd0c(param_1,*(undefined4 *)(iVar2 + -8),puVar1,1);
    FUN_0c6090bc(param_1,0xfffffffe);
    puVar1 = *(undefined **)(iVar2 + 4);
    iVar2 = iVar2 + 8;
  } while (puVar1 != (undefined *)0x0);
  return;
}


