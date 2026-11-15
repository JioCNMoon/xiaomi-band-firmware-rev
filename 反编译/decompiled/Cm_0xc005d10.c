/* Cm @ 0xc005d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Cm(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  
  func_0x0c029618(4,param_2,_DAT_0c005d60);
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 0;
  *(undefined2 *)(unaff_r4 + 2) = 0;
  unaff_r4[3] = 0;
  *(undefined1 *)(unaff_r4 + 6) = 0;
  if (unaff_r5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c029420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c029424)(unaff_r4 + 0xc,0x28);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c029578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c02957c)(unaff_r4[0xc]);
  return;
}

