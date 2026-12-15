// FUN_0c971238 @ 0xc971238  (thumb)

undefined4 FUN_0c971238(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (pcRam2011c190 == (code *)0x0) {
    return 0;
  }
  if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c971260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam2011c190)(param_1);
    return uVar1;
  }
  bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
  FUN_0c96fc70();
                    /* WARNING: Could not recover jumptable at 0x0c97127a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam2011c190)(param_1);
  return uVar1;
}


