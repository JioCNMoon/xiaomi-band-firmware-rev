// soft_gauge_charging_time_change @ 0xc96c800  (thumb)

undefined4 soft_gauge_charging_time_change(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  uint *unaff_r5;
  
  if (((param_1 == 0) || (unaff_r4 = param_1, *(int *)(param_1 + 0x24) == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2ccedbc4,0x308,0);
  }
  else {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x9f) << 0x1f) < 0) {
      return 0;
    }
    uVar1 = *param_3;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x28) + 0x1c);
    if ((uVar1 <= uVar2) && (uVar2 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24), uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    if (9999 < uVar2) {
      if (uVar2 < 20000) {
        uVar1 = 10000;
      }
      else if (uVar2 < 40000) {
        uVar1 = 20000;
      }
      else {
        uVar1 = 40000;
        if (199999 < uVar2) {
          uVar1 = 200000;
        }
      }
      goto LAB_0c96c858;
    }
  }
  uVar1 = 5000;
LAB_0c96c858:
  *unaff_r5 = uVar1;
  FUN_0c96b58c(0x2ccedd54,*(undefined1 *)(*(int *)(unaff_r4 + 0x28) + 10));
  *(uint *)(unaff_r4 + 0x84) = *unaff_r5;
  FUN_0ca6c144(0,unaff_r4 + 0x60,0xc96aba5,unaff_r4,0);
  return 0;
}


