/* __runApplicationExt @ 0xc5554d8 */

undefined4 __runApplicationExt(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *unaff_r8;
  
  *unaff_r8 = param_3;
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 0xd8) = param_4;
  }
  func_0x0c4c7afc();
  func_0x0c130d74(6,uRam0c555518,uRam0c555510,uRam0c55550c);
  return 0;
}

