/* SDAP_CloseSearchCfm @ 0xc7d3d48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SDAP_CloseSearchCfm(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
  unaff_r7[4] = param_2;
  unaff_r7[6] = param_4;
  uVar1 = _DAT_0c7d3d98;
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[3] = unaff_r8;
  unaff_r7[7] = uVar1;
  iVar2 = func_0x0c7a2b5c();
  if (iVar2 == 0) {
    func_0x0c7c91a8(*(undefined4 *)unaff_r8[1],param_1,*(undefined4 *)*unaff_r8,param_3);
  }
  return;
}

