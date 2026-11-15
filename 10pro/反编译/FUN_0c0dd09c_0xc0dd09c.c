// FUN_0c0dd09c @ 0xc0dd09c  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0dd09c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0x3ffff;
    param_2[1] = 0;
    param_2[2] = 0x3b99d7d0;
    return 0;
  }
  func_0x0c124180(0x2cb233d4,0x6d,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


