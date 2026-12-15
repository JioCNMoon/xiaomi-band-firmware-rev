// FUN_0c0f1214 @ 0xc0f1214  (thumb)

void FUN_0c0f1214(undefined1 param_1)

{
  int unaff_r4;
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(unaff_r6 + 0xc) = param_1;
  *(undefined1 *)(unaff_r4 + 0xc) = param_1;
  *(int *)(unaff_r6 + 0x14) = unaff_r4;
  iVar1 = *(int *)(unaff_r6 + 0x14);
  *(undefined4 *)(iVar1 + 0x40) = unaff_r5;
  *(undefined1 *)(iVar1 + 0xc) = 0;
  *(undefined1 *)(iVar1 + 0xc) = 0x3a;
                    /* WARNING: Could not recover jumptable at 0x0c0f1230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x74);
  return;
}


