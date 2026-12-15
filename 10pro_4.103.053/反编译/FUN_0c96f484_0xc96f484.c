// FUN_0c96f484 @ 0xc96f484  (thumb)

void FUN_0c96f484(void)

{
  ushort uVar1;
  
  if ((iRam2011c190 != 0) && (pcRam2011c194 != (code *)0x0)) {
    if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) != 0) {
      bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
      FUN_0c96fc70();
    }
    uVar1 = FUN_0c96b148(0);
                    /* WARNING: Could not recover jumptable at 0x0c971340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c194)(0,uVar1 ^ uVar1 & 0x400);
    return;
  }
  return;
}


