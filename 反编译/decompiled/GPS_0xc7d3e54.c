/* GPS @ 0xc7d3e54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GPS(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  uVar1 = _DAT_0c7d3ea0;
  unaff_r7[4] = param_2;
  unaff_r7[6] = uVar1;
  uVar1 = _DAT_0c7d3ea4;
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  unaff_r7[3] = unaff_r6;
  unaff_r7[7] = uVar1;
  iVar2 = func_0x0c7a2b5c();
  if (iVar2 == 0) {
    func_0x0c7c8f8c(param_1,*(undefined4 *)*unaff_r6,param_3,param_4);
  }
  return;
}

