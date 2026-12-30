// FUN_0c1d99de @ 0xc1d99de  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1d99de(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  do {
    if (*(int *)(param_4 * 8 + 0x200bf4b0) == param_1) {
      *(byte *)(param_4 * 8 + 0x200bf4b6) = *(byte *)(param_4 * 8 + 0x200bf4b6) & 0xfe;
      return;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x10);
  FUN_0c1d97ec(3,0x2c683983,0x17c,0x2c683e8b,0x2c6839b5,param_1);
  FUN_0c1d97ec(3,0x2c683983,0x17d,0x2c683e8b,0x2c67dd5c,0x2c6af372,0x2c6839ce);
  FUN_0c064b8a(0x2c683983,0x17d,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


