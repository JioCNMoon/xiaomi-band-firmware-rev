// FUN_0c554c04 @ 0xc554c04  (thumb)

void FUN_0c554c04(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *unaff_r4;
  int *piVar1;
  int *unaff_r6;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined4 *)(param_3 + 0x54) = 0x11;
  *unaff_r6 = unaff_r7;
  unaff_r6[0x15] = 0x11;
  *(undefined4 *)((int)unaff_r4 * 2) = 0xcdcea4f;
  *(undefined1 *)((int)unaff_r4 + 6) = 0x11;
  *unaff_r4 = param_3;
  unaff_r4[1] = (int)unaff_r4;
  unaff_r4[2] = unaff_r7;
  piVar1 = *(int **)(param_4 + 4);
  *piVar1 = param_3;
  piVar1[1] = param_4 + 8;
  piVar1[2] = 0;
  piVar1[3] = (int)(unaff_r6 + 1);
  piVar1[4] = unaff_r7;
                    /* WARNING: Could not recover jumptable at 0x0c554c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (0x11,0x220476ba,*(undefined4 *)(param_4 + 8),param_4 + 0x14,param_3,param_4);
  return;
}


