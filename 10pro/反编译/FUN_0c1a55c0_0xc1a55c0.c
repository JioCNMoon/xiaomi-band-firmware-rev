// FUN_0c1a55c0 @ 0xc1a55c0  (thumb)

int FUN_0c1a55c0(void)

{
  int iVar1;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  uint unaff_r11;
  
code_r0x0c1a55c0:
  if (unaff_r11 == unaff_r6 * (unaff_r11 / unaff_r6)) {
LAB_0c1a5642:
    iVar1 = *(int *)(unaff_r7 + 4);
LAB_0c1a5638:
    FUN_0c194808(unaff_r7 + 0xc);
    FUN_0c1996f0();
    FUN_0c1996f0();
    aod_alarm_cb();
    return iVar1;
  }
  do {
    func_0x0c4c8db0(*(int *)(unaff_r7 + 0x88) + unaff_r10);
    do {
      unaff_r10 = unaff_r5;
      if (unaff_r11 <= unaff_r10) goto LAB_0c1a5642;
      iVar1 = FUN_0c195000(unaff_r7 + 0xc);
      if ((((iVar1 != 0) || (iVar1 = FUN_0c194ed4(unaff_r7 + 0xc), iVar1 != 0)) ||
          (iVar1 = FUN_0c194f38(unaff_r7 + 0xc), iVar1 != 0)) ||
         (((iVar1 = FUN_0c195000(unaff_r7 + 0xc), iVar1 != 0 ||
           (iVar1 = FUN_0c194ed4(unaff_r7 + 0xc), iVar1 != 0)) ||
          (iVar1 = FUN_0c194f38(unaff_r7 + 0xc), iVar1 != 0)))) goto LAB_0c1a5638;
      unaff_r5 = unaff_r6 + unaff_r10;
      if (unaff_r11 < unaff_r5) goto code_r0x0c1a55c0;
    } while (unaff_r6 == 0);
  } while( true );
}


