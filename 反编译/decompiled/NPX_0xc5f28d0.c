/* NPX @ 0xc5f28d0 */

/* WARNING: Instruction at (ram,0x0c5f2944) overlaps instruction at (ram,0x0c5f2942)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NPX(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char in_OV;
  undefined4 in_cr2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (in_OV == '\0') {
    if (!SBORROW4(unaff_r4,0xbf)) {
      iVar2 = func_0x0c12abe4(param_1,uRam0c5f2910,&uStack_14);
      if (iVar2 < 0) {
        func_0x0c130d74(3,uRam0c5f2920,uRam0c5f291c,param_1);
      }
      uVar1 = _LAB_0c5f2918;
      *puRam0c5f2914 = uStack_14;
      func_0x0c5ed2f0(uVar1);
      return 1;
    }
    if (SBORROW4(unaff_r4,0xbf)) {
      return param_1;
    }
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    uStack_10 = param_4;
    func_0x0c5ed2f0(uRam0c5f294c,param_2 + 4);
    iVar2 = func_0x0c12bd2c(param_1);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    func_0x0c345460(iVar2);
    func_0x0c5ed2f0(uRam0c5f2950);
    param_1 = 1;
  }
  else {
    coprocessor_loadlong(0,in_cr2,unaff_r5);
  }
  return param_1;
}

