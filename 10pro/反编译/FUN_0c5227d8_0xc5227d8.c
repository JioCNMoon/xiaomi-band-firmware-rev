// FUN_0c5227d8 @ 0xc5227d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5227d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  uVar1 = *(ushort *)(unaff_r4 + 0x28);
  *(undefined4 *)(param_3 + 0x1c) = 0x22;
  *(undefined4 *)(uVar1 + 0x20) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


