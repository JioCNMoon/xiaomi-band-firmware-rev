// FUN_0c1b7d04 @ 0xc1b7d04  (thumb)

void FUN_0c1b7d04(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0x2cd7636c;
  puVar1 = &UNK_0c1b88bd;
  do {
    FUN_0c1a0f2c(param_1,*(undefined4 *)(iVar2 + -8),puVar1,1);
    FUN_0c19d3c4(param_1,0xfffffffe);
    puVar1 = *(undefined **)(iVar2 + 4);
    iVar2 = iVar2 + 8;
  } while (puVar1 != (undefined *)0x0);
  return;
}


