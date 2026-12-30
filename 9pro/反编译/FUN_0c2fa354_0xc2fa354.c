// FUN_0c2fa354 @ 0xc2fa354  (thumb)

undefined4 FUN_0c2fa354(void)

{
  undefined4 uVar1;
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c2fa358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(unaff_r4 * 4 + 0xc2fa35c))();
    return uVar1;
  }
  return 0xffffffe7;
}


