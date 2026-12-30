// FUN_0ca435bc @ 0xca435bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca435bc(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  int unaff_r5;
  undefined2 unaff_r7;
  
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(bVar1 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


