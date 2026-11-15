// pay_vibration_type @ 0xc0fad38  (thumb)

int pay_vibration_type(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *(byte *)((int)param_1 + 0x33);
  iVar5 = *param_1;
  wxpay_get_device_id(param_1,bVar1 + 1,0xff,0x2c64b4b5);
  iVar4 = *(int *)(iVar5 + 0xc);
  uVar2 = confirm_btn_click_handler
                    (*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar5 + 0x3c),(uint)bVar1,
                     (int *)(iVar5 + 0xc),8,0xff,0x2c64b4b5);
  *(undefined4 *)(iVar5 + 0x3c) = uVar2;
  for (; iVar3 = *(int *)(iVar5 + 0x3c), iVar4 < *(int *)(iVar5 + 0xc); iVar4 = iVar4 + 1) {
    *(undefined4 *)(iVar3 + iVar4 * 8) = 0;
  }
  bVar1 = *(byte *)((int)param_1 + 0x33);
  *(byte *)((int)param_1 + 0x33) = bVar1 + 1;
  return iVar3 + (uint)bVar1 * 8;
}


