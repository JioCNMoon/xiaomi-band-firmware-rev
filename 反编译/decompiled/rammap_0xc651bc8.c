/* rammap @ 0xc651bc8 */

int rammap(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_r6;
  
  iVar1 = func_0x0c7273f0(param_1,unaff_r6);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d74(3,uRam0c651c14,uRam0c651c08,uRam0c651c04);
  return iVar1;
}

