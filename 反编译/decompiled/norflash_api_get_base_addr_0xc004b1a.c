/* norflash_api_get_base_addr @ 0xc004b1a */

void norflash_api_get_base_addr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c0042b8(param_1,*(undefined1 *)(*(int *)(unaff_r5 + param_4 * 4) + 6));
  iVar1 = *(int *)(iRam0c004b68 + unaff_r4 * 4);
  if ((iVar1 << 0x1a < 0) || (iVar1 << 0x1c < 0)) {
    func_0x0c0043d8();
    func_0x0c004220();
    func_0x0c004310();
    func_0x0c0043d8();
  }
  do {
  } while (*(int *)(*(int *)(iRam0c0042b4 + unaff_r4 * 4) + 0xc) << 0x1f < 0);
  return;
}

