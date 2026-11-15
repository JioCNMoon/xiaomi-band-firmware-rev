/* parse_slot_group_config_obj @ 0xc983e8c */

bool parse_slot_group_config_obj(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c130d74(4,uRam0c983edc,uRam0c983ed4,uRam0c983ed0);
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r7 + 0x128);
    **(undefined4 **)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x124);
    **(undefined4 **)(unaff_r7 + 4) = uVar1;
  }
  func_0x0c2a6538(unaff_r7 + 0x108);
  func_0x0ca00924(*(undefined4 *)(unaff_r7 + 0xc));
  return unaff_r4 == 1;
}

