// FUN_0c31d49c @ 0xc31d49c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c31d49c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (param_2 != (undefined1 *)0x0)) {
    *param_2 = 0xc;
    *(undefined4 *)(param_2 + 2) = 0x1e00150;
    param_2[6] = 1;
    return 0;
  }
  FUN_0c124180(0x2cb5fbe0,0x13b,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


