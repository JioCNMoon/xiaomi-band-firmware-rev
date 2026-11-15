/* circlularOut @ 0xc9b31f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void circlularOut(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  if (param_4 != param_2) {
    uStack00000004 = uRam0c9b3230;
    if (param_2 != 0) {
      uStack00000004 = _DAT_0c9b322c;
    }
    uStack00000000 = param_1;
    func_0x0c130d74(6,uRam0c9b323c,uRam0c9b3238,uRam0c9b3234);
    *(char *)(unaff_r5 + 200) = (char)param_2;
    func_0x0c9b1aec();
  }
  return;
}

