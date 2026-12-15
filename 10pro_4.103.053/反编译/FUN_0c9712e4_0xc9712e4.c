// FUN_0c9712e4 @ 0xc9712e4  (thumb)

void FUN_0c9712e4(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  
  if ((iRam2011c190 != 0) && (pcRam2011c194 != (code *)0x0)) {
    if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) != 0) {
      bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
      FUN_0c96fc70();
    }
    sVar1 = FUN_0c96b148(param_1);
                    /* WARNING: Could not recover jumptable at 0x0c971340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c194)(param_1,((int)sVar1 ^
                             (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) &
                             (param_4 << (param_2 & 0xff) ^ (int)sVar1)) & 0xffff);
    return;
  }
  return;
}


