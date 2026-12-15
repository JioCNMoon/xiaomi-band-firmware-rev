// FUN_0c9011f4 @ 0xc9011f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9011f4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 8) = 0xe;
  *(undefined1 *)(unaff_r7 + 9) = 0xe;
  *(undefined1 *)(param_2 + 10) = 0xe;
  *(undefined1 *)(param_3 + param_4) = unaff_r4;
  *(undefined1 *)(param_4 + 0xb) = unaff_r4;
  cVar1 = *(char *)(unaff_r5 + unaff_r7);
  *(undefined1 *)(unaff_r5 + 0xb) = 0xe;
  *(char *)(unaff_r6 + 0xb) = cVar1;
  uRam0000001a = 0xe;
  *(short *)(unaff_r5 + 0x2c) = (short)cVar1;
  *(char *)(param_2 + 0xc) = cVar1;
  *(undefined1 *)(param_3 + 10) = 0xe;
  *(undefined1 *)(unaff_r6 + 8) = 0xe;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


