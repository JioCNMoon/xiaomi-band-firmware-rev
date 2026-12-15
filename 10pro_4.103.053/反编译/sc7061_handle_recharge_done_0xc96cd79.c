// sc7061_handle_recharge_done @ 0xc96cd79  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_handle_recharge_done(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r4;
  uint uVar3;
  int unaff_r6;
  uint unaff_r8;
  uint *unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  
  uVar3 = *param_3;
  if ((param_1 == 0) || (unaff_r6 = param_1, *(int *)(param_1 + 0x24) == 0)) {
    func_0x0ca3dfe4(_DAT_0c96ce88,0x491,0);
    iVar2 = extraout_r2;
    goto LAB_0c96ce64;
  }
  uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
  if (uVar1 != 0) {
    unaff_r8 = 0;
    unaff_r4 = **(int **)(param_1 + 0x48);
    unaff_r10 = _DAT_0c96ce90;
    unaff_r11 = _DAT_0c96ce8c;
    unaff_d8 = uRam0c96ce78;
    while ((unaff_r4 != 0 && (*(int *)(unaff_r4 + 0x24) != 0))) {
      if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x24) + 0x9f) << 0x1f)) {
        iVar2 = *(int *)(unaff_r4 + 0x28);
        uVar1 = *(uint *)(iVar2 + 0x1c);
        if ((uVar3 <= *(uint *)(iVar2 + 0x1c)) &&
           (uVar1 = *(uint *)(iVar2 + 0x24), *(uint *)(iVar2 + 0x24) < uVar3)) {
          uVar1 = uVar3;
        }
        unaff_r6 = param_1;
        unaff_r9 = param_3;
        if (uVar1 < 10000) {
LAB_0c96ce64:
          uVar3 = 5000;
          param_1 = unaff_r6;
          param_3 = unaff_r9;
        }
        else if (uVar1 < 20000) {
          uVar3 = 10000;
        }
        else if (uVar1 < 40000) {
          uVar3 = 20000;
        }
        else {
          uVar3 = 40000;
          if (_DAT_0c96ce80 < uVar1) {
            uVar3 = _DAT_0c96ce84;
          }
        }
        func_0x0c96b58c(unaff_r11,*(undefined1 *)(iVar2 + 10),uVar3);
        *(uint *)(unaff_r4 + 0x84) = uVar3;
        func_0x0ca6c144(0,unaff_r4 + 0x60,unaff_r10,unaff_r4,unaff_d8);
        uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
      }
      unaff_r8 = unaff_r8 + 1;
      if (uVar1 <= (unaff_r8 & 0xff)) goto LAB_0c96ce44;
      uVar3 = *param_3;
      unaff_r4 = *(int *)(*(int *)(param_1 + 0x48) + unaff_r8 * 4);
    }
    func_0x0ca3dfe4(_DAT_0c96ce88,0x308,0);
  }
LAB_0c96ce44:
  *(uint *)(param_1 + 0x50) = uVar3;
  *param_3 = uVar3;
  return 0;
}


