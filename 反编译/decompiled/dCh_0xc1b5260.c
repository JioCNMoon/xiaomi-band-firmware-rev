/* dCh @ 0xc1b5260 */

/* WARNING: Control flow encountered bad instruction data */

void dCh(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  bool in_CY;
  undefined4 in_stack_000001c0;
  
  uVar1 = unaff_r5 & 0xff;
  iVar2 = (iRam0c1b5264 - param_3) -
          (uint)((uVar1 != 0 || !in_CY) && (uVar1 == 0 || (unaff_r5 >> uVar1 - 1 & 1) == 0));
  *(int *)param_3 = param_3;
  *(undefined4 **)(param_3 + 4) = param_4;
  *(int *)(param_3 + 8) = iVar2;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  *(undefined4 *)(param_3 + 0x10) = unaff_r7;
  *param_4 = in_stack_000001c0;
  param_4[1] = param_3;
  param_4[2] = param_4;
  param_4[3] = iVar2;
  param_4[4] = unaff_r5 >> (unaff_r5 & 0xff);
  *(int *)param_3 = param_3;
  *(undefined4 **)(param_3 + 4) = param_4;
  *(int *)(param_3 + 8) = iVar2;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  *(undefined4 *)(param_3 + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

