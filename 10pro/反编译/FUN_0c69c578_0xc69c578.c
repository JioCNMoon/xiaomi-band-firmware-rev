// FUN_0c69c578 @ 0xc69c578  (thumb)

void FUN_0c69c578(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  int iStack00000004;
  
  uStack00000000 = 0x2ccd0686;
  iStack00000004 = in_r3;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0671);
  for (; unaff_r4 != 0; unaff_r4 = *(int *)(unaff_r4 + 0x1c)) {
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x14));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x18));
    iStack00000004 = (int)*(short *)(unaff_r6 + 0x958);
    uStack00000000 = 0x2ccd0686;
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0689);
  }
                    /* WARNING: Could not recover jumptable at 0x0c69c5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r5 + 0x40))
            (1,*(undefined4 *)(unaff_r6 + 0x950),*(undefined4 *)(unaff_r5 + 0x44));
  return;
}


