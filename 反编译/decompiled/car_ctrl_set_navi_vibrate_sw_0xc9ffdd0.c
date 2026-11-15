/* car_ctrl_set_navi_vibrate_sw @ 0xc9ffdd0 */

undefined4 car_ctrl_set_navi_vibrate_sw(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r7;
  
  uVar4 = *(undefined4 *)(param_4 + unaff_r4 * 4);
  *(undefined4 *)(param_2 + 0x14) = uVar4;
  uVar2 = uRam0c9ffdf0;
  uVar1 = uRam0c9ffde4;
  if (param_3 != 0) {
    iVar3 = *(int *)(unaff_r7 + 0x280);
    uVar5 = 0;
    do {
      func_0x0c130d74(6,uVar2,uVar1,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(iVar3 + 0x18));
    uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x280) + 0x14);
  }
  func_0x0c130d74(6,uRam0c9ffdf4,uRam0c9ffde4,uVar4);
  func_0x0c130d74(6,uRam0c9ffdf8,uRam0c9ffde4,*(undefined4 *)(*(int *)(unaff_r7 + 0x280) + 0x18));
  func_0x0c130d74(6,uRam0c9ffdfc,uRam0c9ffde4,*(undefined4 *)(*(int *)(unaff_r7 + 0x280) + 0x1c));
  return *(undefined4 *)(unaff_r7 + 0xc);
}

