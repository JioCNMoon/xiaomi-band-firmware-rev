// is_object @ 0xc31d49c  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 is_object(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (param_2 != (undefined1 *)0x0)) {
    *param_2 = 0xc;
    *(undefined4 *)(param_2 + 2) = 0x1e00150;
    param_2[6] = 1;
    return 0;
  }
  func_0x0c124180(0x2cb5fbe0,0x13b,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


