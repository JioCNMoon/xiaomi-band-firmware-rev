// FUN_0c971288 @ 0xc971288  (thumb)

void FUN_0c971288(undefined4 param_1,undefined4 param_2)

{
  if (pcRam2011c188 == (code *)0x0) {
    return;
  }
  if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9712b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c188)(param_1);
    return;
  }
  bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
  FUN_0c96fc70();
                    /* WARNING: Could not recover jumptable at 0x0c9712d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2011c188)(param_1,param_2);
  return;
}


