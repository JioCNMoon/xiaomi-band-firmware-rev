/* mass_data_flash_space_is_enough @ 0xc824288 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mass_data_flash_space_is_enough(int *param_1)

{
  if (*param_1 != 0) {
    func_0x0c21e708(*(undefined4 *)(*param_1 + 4));
    return;
  }
  func_0x0c8547b0(3,uRam0c8242d4,uRam0c8242d0,100);
  func_0x0c1241d4(uRam0c8242d8,100,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

