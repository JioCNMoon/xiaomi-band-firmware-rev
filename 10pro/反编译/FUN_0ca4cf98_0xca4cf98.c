// FUN_0ca4cf98 @ 0xca4cf98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4cf98(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  int in_pc;
  
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(int *)(uint)bVar1 = unaff_r7;
  ((int *)(uint)bVar1)[1] = in_pc;
  sVar2 = (short)((int)unaff_r5 >> 0x1a);
  *(short *)(param_3 + 4) = sVar2;
  *(short *)(param_3 + 4) = sVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


