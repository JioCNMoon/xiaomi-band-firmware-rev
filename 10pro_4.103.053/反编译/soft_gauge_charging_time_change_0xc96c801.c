// soft_gauge_charging_time_change @ 0xc96c801  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 soft_gauge_charging_time_change(int param_1,undefined4 param_2,uint *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  
  if (((param_1 == 0) || (unaff_r4 = param_1, *(int *)(param_1 + 0x24) == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    func_0x0ca3dfe4(_DAT_0c96c8c0,0x308,0);
  }
  else {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x9f) << 0x1f) < 0) {
      return 0;
    }
    uVar2 = *param_3;
    uVar3 = *(uint *)(*(int *)(param_1 + 0x28) + 0x1c);
    if ((uVar2 <= uVar3) && (uVar3 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24), uVar3 < uVar2)) {
      uVar3 = uVar2;
    }
    if (9999 < uVar3) {
      if (uVar3 < 20000) {
        uVar2 = 10000;
      }
      else if (uVar3 < 40000) {
        uVar2 = 20000;
      }
      else {
        uVar2 = 40000;
        if (_DAT_0c96c8b0 < uVar3) {
          uVar2 = _DAT_0c96c8b4;
        }
      }
      goto LAB_0c96c858;
    }
  }
  uVar2 = 5000;
LAB_0c96c858:
  *unaff_r5 = uVar2;
  func_0x0c96b58c(_DAT_0c96c8b8,*(undefined1 *)(*(int *)(unaff_r4 + 0x28) + 10));
  uVar1 = uRam0c96c8a8;
  *(uint *)(unaff_r4 + 0x84) = *unaff_r5;
  func_0x0ca6c144(0,unaff_r4 + 0x60,_DAT_0c96c8bc,unaff_r4,uVar1);
  return 0;
}


