/* exit_endurance @ 0xc0dcdd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void exit_endurance(uint param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  code *pcVar1;
  byte *unaff_r4;
  
  if ((param_3 != param_1) && (param_4 = *(byte **)(_DAT_0c0dce1c + 0xa8), *param_4 != param_1)) {
code_r0x0c0dce0e:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0dce14);
    (*pcVar1)();
  }
  if (param_4[0x18] != 0) {
    if (2 < param_1) {
      func_0x0c1241d4(uRam0c0dce20,0x347);
      goto code_r0x0c0dce0e;
    }
    param_4[0x10] = 0;
    func_0x0c16011c();
    param_1 = (uint)*unaff_r4;
  }
  func_0x0c160100(param_1);
  func_0x0c0e78a4(unaff_r4 + 0x60);
  return;
}

