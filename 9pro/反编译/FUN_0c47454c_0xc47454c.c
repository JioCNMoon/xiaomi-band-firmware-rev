// FUN_0c47454c @ 0xc47454c  (thumb)

void FUN_0c47454c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c071170(8);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c1da288(&UNK_0c2584b1,0,puVar1);
    if (iVar2 == 0) {
      FUN_0c1d8498(puVar1);
    }
    else {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      *(undefined4 *)(iVar2 + 0x10) = 1;
    }
  }
  return;
}


