// FUN_0c970f44 @ 0xc970f44  (thumb)

undefined4 FUN_0c970f44(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = (ushort)*(byte *)(param_1 * 3 + 0x2ce0ec38) + *(short *)(param_2 * 2 + 0x2ce0ec74);
  if (pcRam2011c190 == (code *)0x0) {
    return 0;
  }
  if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c971260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam2011c190)(sVar1);
    return uVar2;
  }
  bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
  FUN_0c96fc70();
                    /* WARNING: Could not recover jumptable at 0x0c97127a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam2011c190)(sVar1);
  return uVar2;
}


