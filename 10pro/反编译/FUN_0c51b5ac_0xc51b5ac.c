// FUN_0c51b5ac @ 0xc51b5ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c51b6a0) */

void FUN_0c51b5ac(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *unaff_r6;
  int *unaff_r7;
  char in_NG;
  int in_stack_000000b0;
  
  if (in_NG == '\0') {
    *(undefined4 *)((int)unaff_r7 + param_2) = unaff_r4;
    *(short *)(param_4 + 0x12) = (short)param_1;
    *(short *)(param_4 + 0x12) = (short)(param_1 >> 0x1f);
    *(undefined4 *)(param_3 * 2) = 0x10;
    *(undefined4 *)(unaff_r6[2] + *unaff_r6) = 0x10;
    iVar1 = *unaff_r7;
    iVar2 = unaff_r7[2];
    *(int *)(in_stack_000000b0 + unaff_r7[1]) = iVar2;
    *(short *)(iVar1 + 0xe) = (short)iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbc5100,0x2cbc507c,0x2cd2d458);
  }
  (*(code *)unaff_r6[9])(param_1);
  FUN_0c9d9860(0x220001);
  return;
}


