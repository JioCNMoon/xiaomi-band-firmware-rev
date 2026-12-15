// get_plugin_state_cb @ 0xc96c730  (thumb)

undefined4 get_plugin_state_cb(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  uint *unaff_r5;
  
  if (((param_1 == 0) || (param_4 = *(uint *)(param_1 + 0x24), unaff_r4 = param_1, param_4 == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2ccedbc4,0x2c2,0);
  }
  else {
    if ((int)((uint)*(byte *)(param_4 + 0x9f) << 0x1f) < 0) {
      return 0;
    }
    param_4 = *param_3;
    uVar1 = *(uint *)(*(int *)(param_1 + 0x28) + 0x14);
    if (uVar1 < param_4) {
      *param_3 = uVar1;
      iVar2 = uVar1 - 1;
      goto LAB_0c96c758;
    }
  }
  iVar2 = 199999;
  if (param_4 < 200000) {
    *unaff_r5 = 200000;
  }
  else {
    if (0x53e2 < (param_4 * 0xbcbe61d >> 6 | param_4 * 0x74000000)) {
      param_4 = (param_4 / 200000) * 200000;
      *unaff_r5 = param_4;
    }
    iVar2 = param_4 - 1;
  }
LAB_0c96c758:
  uVar1 = *(uint *)(unaff_r4 + 0x80);
  *unaff_r5 = ((iVar2 + uVar1) / uVar1 & 0xffff) * uVar1;
  FUN_0c96b58c(0x2ccedd44,*(undefined1 *)(*(int *)(unaff_r4 + 0x28) + 10));
  *(uint *)(unaff_r4 + 0x90) = *unaff_r5;
  FUN_0ca6c144(0,unaff_r4 + 0x48,0xc96ab7d,unaff_r4,0);
  return 0;
}


