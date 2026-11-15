/* RF_MSG @ 0xc366c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RF_MSG(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c366ca8,_DAT_0c366ca4);
  iVar1 = func_0x0c112ad0(*(undefined4 *)(unaff_r4 + 4));
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c366cac,_DAT_0c366ca4,*puVar2);
  }
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  return iVar1;
}

