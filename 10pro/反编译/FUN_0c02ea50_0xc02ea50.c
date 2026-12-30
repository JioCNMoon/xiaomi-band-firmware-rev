// FUN_0c02ea50 @ 0xc02ea50  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c02ea50(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint unaff_r4;
  int unaff_r6;
  
  uVar1 = *(ushort *)(param_4 + 0x30);
  *param_1 = param_4;
  param_1[1] = (uint)uVar1;
  param_1[2] = unaff_r6;
  param_1[3] = (param_2 >> 0x14) << (unaff_r4 & 0xff);
  param_1[4] = param_3;
  param_1[5] = 0xdd;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


