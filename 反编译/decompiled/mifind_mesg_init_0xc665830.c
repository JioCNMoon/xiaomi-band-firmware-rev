/* mifind_mesg_init @ 0xc665830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mifind_mesg_init(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    (**(code **)(_DAT_0c665844 + param_2 * 4))();
    return 1;
  }
  if (param_4 == 0x213) {
    func_0x0c66092c(*(undefined4 *)(param_1 + 0xc));
    return 1;
  }
  return 1;
}

