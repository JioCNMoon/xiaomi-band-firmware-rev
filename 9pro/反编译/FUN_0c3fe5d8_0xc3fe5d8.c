// FUN_0c3fe5d8 @ 0xc3fe5d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe5d8(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  char unaff_r4;
  
  *(char *)(param_4 + 0x1e) = (char)param_2;
  if (SBORROW4((uint)(byte)(unaff_r4 + 99),0xeb)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(param_1 * 2) = param_1;
  *(char *)((param_2 ^ 0xc3fe64c) + 0x1c) = (char)(param_2 ^ 0xc3fe64c);
  return;
}


