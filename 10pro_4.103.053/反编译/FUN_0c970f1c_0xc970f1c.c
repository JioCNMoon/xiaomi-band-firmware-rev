// FUN_0c970f1c @ 0xc970f1c  (thumb)

void FUN_0c970f1c(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = (ushort)*(byte *)(param_1 * 3 + 0x2ce0ec38) + *(short *)(param_2 * 2 + 0x2ce0ec74);
  if (pcRam2011c194 == (code *)0x0) {
    return;
  }
  if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c971208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c194)(sVar1);
    return;
  }
  bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
  FUN_0c96fc70();
                    /* WARNING: Could not recover jumptable at 0x0c97122a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2011c194)(sVar1,param_3);
  return;
}


