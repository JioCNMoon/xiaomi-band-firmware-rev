// FUN_0c70e3f0 @ 0xc70e3f0  (thumb)

void FUN_0c70e3f0(void)

{
  int unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0c4c8980(*(undefined4 *)(unaff_r4 + 0x10),0,*(undefined2 *)(*(int *)(unaff_r4 + 4) + 7));
    FUN_0c70d7d4(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0xb),*(undefined4 *)(unaff_r4 + 0x10));
  }
                    /* WARNING: Could not recover jumptable at 0x0c70e352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


