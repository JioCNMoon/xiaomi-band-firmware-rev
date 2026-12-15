// FUN_0ca6713a @ 0xca6713a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca6713a(void)

{
  undefined2 uVar1;
  int unaff_r4;
  
  uVar1 = FUN_0ca3dfe4(0x2ccff1e8,0x43);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


