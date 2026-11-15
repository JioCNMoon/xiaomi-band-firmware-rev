/* Cza @ 0xc2f7198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cza(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c2f71ac,param_3,*(undefined4 *)(param_2 + param_4 * 4));
  switch(unaff_r4) {
  case 0xd:
    func_0x0c2ea124();
  case 0x11:
  case 0x13:
    break;
  default:
    return 0;
  case 0xf:
    func_0x0c2fbe4c();
  }
  return 1;
}

