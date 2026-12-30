// FUN_0c406d3c @ 0xc406d3c  (thumb)

void FUN_0c406d3c(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  int iStack00000004;
  int iStack00000008;
  
  if (in_r3 != 0) {
    iStack00000008 = unaff_r5 * 0x3c;
    iStack00000004 = unaff_r6 * 0x3c;
    uStack00000000 = 0x2c75e582;
    city_list_create(2,0x2c75e582,0x2c75e5e4,0x49);
                    /* WARNING: Could not recover jumptable at 0x0c406d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_r4 + 0x20))(2);
    return;
  }
  return;
}


