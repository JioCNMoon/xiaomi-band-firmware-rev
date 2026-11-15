/* C143 @ 0xc005c0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void C143(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  func_0x0c029618(2,param_2,uRam0c005c5c,(int)*(char *)(_DAT_0c005c54 + 2));
  *(undefined1 *)(unaff_r4 + 0xe04) = 0;
  *(undefined4 *)(unaff_r4 + 0xe18) = 0;
  *(undefined4 *)(unaff_r4 + 0xe1c) = 0;
  *(undefined4 *)(unaff_r4 + 0xe20) = 0;
  *(undefined4 *)(unaff_r4 + 0xe24) = 0;
  *(undefined2 *)(unaff_r4 + 0xe28) = 0;
  *(undefined4 *)(unaff_r4 + 0xe08) = 0;
  *(undefined4 *)(unaff_r4 + 0xe0c) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c029460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c029464)(unaff_r4 + 0xdd8,0,0x20);
  return;
}

