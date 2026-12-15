// FUN_0c99fa04 @ 0xc99fa04  (thumb)

void FUN_0c99fa04(undefined4 param_1,undefined4 param_2)

{
  undefined4 auStack_3c [10];
  
  auStack_3c[0] = uRam2ce121b4;
  auStack_3c[1] = uRam2ce121b8;
  auStack_3c[2] = uRam2ce121bc;
  auStack_3c[3] = uRam2ce121c0;
  auStack_3c[4] = uRam2ce121c4;
  auStack_3c[5] = uRam2ce121c8;
  auStack_3c[6] = uRam2ce121cc;
  auStack_3c[7] = uRam2ce121d0;
  auStack_3c[8] = uRam2ce121d4;
  if (bRam2011e7c4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x0c99fa4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)auStack_3c[bRam2011e7c4])(param_1,param_2);
    return;
  }
  return;
}


