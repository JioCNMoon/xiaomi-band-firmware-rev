// FUN_0c62d8e0 @ 0xc62d8e0  (thumb)

undefined4 FUN_0c62d8e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_0c62d438(param_1,0x2cc07108);
  do {
    iVar1 = FUN_0c62e38c(iVar2);
    if (iVar1 == 0) {
      FUN_0c62d438(param_1,0x2cc07128,iVar2);
    }
    else {
      FUN_0c62d438(param_1,0x2cc07118,iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 0;
}


