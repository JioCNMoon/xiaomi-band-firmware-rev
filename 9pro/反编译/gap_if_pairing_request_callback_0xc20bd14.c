// gap_if_pairing_request_callback @ 0xc20bd14  (thumb)

void gap_if_pairing_request_callback(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 uVar3;
  
  iVar2 = *unaff_r4;
  if ((((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) || (*(int *)(iVar2 + 0x14) == 0)) ||
     ((*(int *)(iVar2 + 0x1c) == 0 || (*(int *)(iVar2 + 0x18) == 0)))) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c6969ab);
  }
  else {
    btm_set_afh_channel_classification();
    uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
    uVar1 = func_0x0c0645e0(0x2c695d84);
    FUN_0c1f01be(uVar3,uVar1);
    uVar3 = *(undefined4 *)(*unaff_r4 + 0x1c);
    uVar1 = func_0x0c0645e0(0x2c692fd5);
    vibrate_custom_timer_cb(uVar3,uVar1);
  }
  return;
}


