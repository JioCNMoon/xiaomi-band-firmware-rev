/* IM_INPUT @ 0xc312aec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 IM_INPUT(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c130d74(3,uRam0c312b40,uRam0c312b38,0xb3);
    func_0x0c313358();
    uVar1 = 0xffffffea;
  }
  else {
    *param_1 = *(undefined4 *)(unaff_r5 + 4);
    uVar1 = _DAT_0c312b34;
    *(undefined4 **)(unaff_r5 + 4) = param_1;
    func_0x0c130d74(6,uVar1,uRam0c312b38,0xb8);
    uVar1 = 0;
  }
  return uVar1;
}

