// FUN_0ca264d4 @ 0xca264d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca264d4(undefined2 param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r7;
  
  param_2[0x19] = param_1;
  puVar2 = (undefined2 *)(unaff_r5 * 4);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  puVar2[0x1b] = (short)unaff_r4;
  param_2[0x10] = (short)puVar2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(param_3 + 0x3c) = (short)unaff_r4;
  *param_2 = *param_2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = *puVar2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = *(undefined2 *)(unaff_r4 + 2);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = puVar2[2];
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = uVar1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


