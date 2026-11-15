/* unmap_rammap @ 0xc651aac */

int unmap_rammap(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c727488(param_1,unaff_r6,unaff_r7 + 7);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d74(3,uRam0c651af8,uRam0c651af0,uRam0c651aec);
  return iVar1;
}

