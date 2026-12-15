// FUN_0c970e52 @ 0xc970e52  (thumb)

void FUN_0c970e52(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = FUN_0c971364(param_3,param_3);
  FUN_0c9712e4(0,0,0);
  FUN_0c96f658(10);
  if ((iRam2011c190 != 0) && (pcRam2011c194 != (code *)0x0)) {
    if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) != 0) {
      bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
      FUN_0c96fc70();
    }
    uVar2 = FUN_0c96b148(0);
                    /* WARNING: Could not recover jumptable at 0x0c971340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c194)(0,uVar2 ^ (uVar1 ^ uVar2) & 1);
    return;
  }
  return;
}


