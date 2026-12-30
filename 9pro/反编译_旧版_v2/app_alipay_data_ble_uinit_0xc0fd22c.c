// app_alipay_data_ble_uinit @ 0xc0fd22c  (thumb)

void app_alipay_data_ble_uinit(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r9;
  byte abStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0x7b) {
    draw_bind_fail(param_1,abStack_38);
LAB_0c0fd268:
    unaff_r9 = *(int *)(param_2 + 8);
    param_1 = unaff_r9 + 1;
    if (1 < abStack_38[0] - 0x12) {
      if (abStack_38[0] != 0) {
        func_0x0c1049e6(iVar3,abStack_38);
      }
      iVar2 = (uint)*(byte *)(iVar3 + 0x34) - param_1;
      goto LAB_0c0fd28a;
    }
  }
  else {
    if (iVar2 == 0x125) {
      uStack_28 = 0xffffffff;
      uStack_24 = 0xffffffff;
      uStack_30 = *(undefined4 *)(param_1 + 0x18);
      abStack_38[0] = 7;
      func_0x0c0fbc74();
      goto LAB_0c0fd268;
    }
    if (iVar2 == 0x28) {
      func_0x0c0fbc74();
      if (*(int *)(param_1 + 0x10) == 0x29) {
        abStack_38[0] = 0;
      }
      else {
        item_updata_content(param_1,abStack_38);
        if (abStack_38[0] - 0x12 < 2) {
          func_0x0c0ff7f0(iVar3,abStack_38,0xffffffff);
        }
      }
      func_0x0c0fbcbc(param_1,0x29,0x28,param_3);
      goto LAB_0c0fd268;
    }
    func_0x0c0f91b0(param_1,0x2c64ad1d);
  }
  iVar2 = -1;
LAB_0c0fd28a:
  uVar1 = func_0x0c0ff6c0(iVar3,0x44,unaff_r9,iVar2 + 1,2,0);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 8) = uVar1;
  *param_2 = 0x12;
  func_0x0c0ffb44(iVar3,param_3);
  *(char *)(iVar3 + 0x34) = (char)param_1;
  return;
}


