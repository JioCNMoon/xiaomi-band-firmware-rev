// FUN_0c683ff0 @ 0xc683ff0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c683ff0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)(param_1 + param_2) = unaff_r4;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined1 *)(param_1 + 0xfb) = unaff_r4;
  *(undefined1 *)(param_1 + 0xfb) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


