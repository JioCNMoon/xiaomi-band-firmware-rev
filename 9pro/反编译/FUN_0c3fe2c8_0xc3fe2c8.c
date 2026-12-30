// FUN_0c3fe2c8 @ 0xc3fe2c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe2c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int unaff_r7;
  
  *(undefined2 *)(*(ushort *)(unaff_r7 + 8) + 0x20) = param_4;
  puVar1 = (undefined2 *)func_0x0cbfebb0(param_1);
  *puVar1 = (short)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


