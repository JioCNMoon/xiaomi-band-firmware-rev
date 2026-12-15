// get_plugin_state_cb @ 0xc96c731  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_plugin_state_cb(int param_1,undefined4 param_2,uint *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  int unaff_r4;
  uint *unaff_r5;
  
  if (((param_1 == 0) || (unaff_r4 = param_1, *(int *)(param_1 + 0x24) == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    func_0x0ca3dfe4(_DAT_0c96c7e8,0x2c2,0);
    uVar4 = extraout_r3;
  }
  else {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x9f) << 0x1f) < 0) {
      return 0;
    }
    uVar4 = *param_3;
    uVar3 = *(uint *)(*(int *)(param_1 + 0x28) + 0x14);
    if (uVar3 < uVar4) {
      *param_3 = uVar3;
      uVar3 = uVar3 - 1;
      goto LAB_0c96c758;
    }
  }
  uVar3 = _DAT_0c96c7ec;
  if (_DAT_0c96c7ec < uVar4) {
    if (0x53e2 < (uVar4 * _DAT_0c96c7f0 >> 6 | uVar4 * _DAT_0c96c7f0 * 0x4000000)) {
      uVar4 = _DAT_0c96c7f8 * (uint)((ulonglong)_DAT_0c96c7f4 * (ulonglong)(uVar4 >> 6) >> 0x26);
      *unaff_r5 = uVar4;
    }
    uVar3 = uVar4 - 1;
  }
  else {
    *unaff_r5 = _DAT_0c96c7f8;
  }
LAB_0c96c758:
  uVar2 = _DAT_0c96c7e0;
  uVar4 = *(uint *)(unaff_r4 + 0x80);
  *unaff_r5 = ((uVar3 + uVar4) / uVar4 & 0xffff) * uVar4;
  func_0x0c96b58c(uVar2,*(undefined1 *)(*(int *)(unaff_r4 + 0x28) + 10));
  uVar1 = uRam0c96c7d8;
  *(uint *)(unaff_r4 + 0x90) = *unaff_r5;
  func_0x0ca6c144(0,unaff_r4 + 0x48,_DAT_0c96c7e4,unaff_r4,uVar1);
  return 0;
}


