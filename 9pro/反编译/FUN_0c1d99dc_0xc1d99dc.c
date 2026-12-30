// FUN_0c1d99dc @ 0xc1d99dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1d99dc(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x200bf4b0) == param_1) {
      *(byte *)(iVar1 * 8 + 0x200bf4b6) = *(byte *)(iVar1 * 8 + 0x200bf4b6) & 0xfe;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  FUN_0c1d97ec(3,0x2c683983,0x17c,0x2c683e8b,0x2c6839b5,param_1);
  FUN_0c1d97ec(3,0x2c683983,0x17d,0x2c683e8b,0x2c67dd5c,0x2c6af372,0x2c6839ce);
  FUN_0c064b8a(0x2c683983,0x17d,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


