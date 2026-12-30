// FUN_0c406d0c @ 0xc406d0c  (thumb)

void FUN_0c406d0c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 uStack00000000;
  int iStack00000004;
  
  iStack00000004 = param_4 * param_1;
  uStack00000000 = 0x2c75e582;
  city_list_create(2,0x2c75e582,0x2c75e5c5,0x49);
                    /* WARNING: Could not recover jumptable at 0x0c406d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r4 + 0x20))(2);
  return;
}


