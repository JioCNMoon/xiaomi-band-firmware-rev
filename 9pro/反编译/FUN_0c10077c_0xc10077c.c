// FUN_0c10077c @ 0xc10077c  (thumb)

int FUN_0c10077c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c0f8d68(&UNK_0c17e529,0);
  if (iVar1 != 0) {
    *(undefined **)(*(int *)(iVar1 + 0x10) + 0x9c) = &UNK_0c1802ed;
    puVar2 = (undefined4 *)FUN_0c10a58c(iVar1,4,0);
    FUN_0c1006f4(iVar1,0xfff0b9d8);
    *puVar2 = 0;
    *(undefined4 **)(*(int *)(iVar1 + 0x10) + 0x2dc) = puVar2;
    *(undefined **)(*(int *)(iVar1 + 0x10) + 0x2d8) = &UNK_0c180335;
  }
  return iVar1;
}


