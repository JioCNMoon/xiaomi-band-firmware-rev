/* norflash_api_buffer_is_free @ 0xc018d48 */

int norflash_api_buffer_is_free(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *unaff_r4;
  float extraout_s12;
  float in_s12;
  
  iVar1 = func_0x0c018bd6(unaff_r4 + 4,param_2,0x14,(int)(in_s12 * fRam0c018d90));
  if (iVar1 == 0) {
    if ((*unaff_r4 != '\0') &&
       (extraout_s12 == fRam0c018d88 ||
        extraout_s12 < fRam0c018d88 != (NAN(extraout_s12) || NAN(fRam0c018d88)))) {
      return 0;
    }
    iVar1 = func_0x0c01704c();
    iVar1 = (uint)(iVar1 == 0) << 2;
  }
  return iVar1;
}

