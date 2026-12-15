// FUN_0c970050 @ 0xc970050  (thumb)

void FUN_0c970050(undefined4 param_1)

{
  if (pcRam2011c194 == (code *)0x0) {
    return;
  }
  if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c971208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c194)(0x108);
    return;
  }
  bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
  FUN_0c96fc70();
                    /* WARNING: Could not recover jumptable at 0x0c97122a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2011c194)(0x108,param_1);
  return;
}


