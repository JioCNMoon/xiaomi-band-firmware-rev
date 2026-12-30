// FUN_0c3f8a98 @ 0xc3f8a98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3f8a98(uint *param_1,uint param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined1 unaff_r4;
  undefined2 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(param_4 + 0x1c) = unaff_r4;
  uVar1 = (undefined2)param_2;
  *(undefined2 *)(param_4 + 0x1e) = uVar1;
  *param_1 = param_2 >> 0x11;
  param_1[1] = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x1e) = uVar1;
  *(undefined2 *)(param_3 + 0x18) = uVar1;
  *(undefined2 *)(unaff_r7 + 4) = unaff_r5;
  *(undefined2 *)(param_3 + 0x20) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


