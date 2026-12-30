// FUN_0c0f446c @ 0xc0f446c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f446c(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined2 unaff_r4;
  int unaff_r5;
  uint uVar1;
  int in_stack_00000030;
  
  *(short *)(param_3 + 0x1c) = (short)param_3;
  if (param_2 != 0) {
    uVar1 = param_3 >> 0x10;
    param_3 = 0x16;
    *(undefined2 *)(uVar1 + 0x1c) = unaff_r4;
    uRam00000034 = (undefined2)param_2;
  }
  *(short *)(unaff_r5 + 0x1e) = (short)unaff_r5;
  *(short *)(in_stack_00000030 + 0x1e) = (short)param_4;
  *(short *)(param_4 + 0x20) = (short)param_4;
                    /* WARNING: Read-only address (ram,0x0c0f48d0) is written */
  _UNK_0c0f48d0 = (short)param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


