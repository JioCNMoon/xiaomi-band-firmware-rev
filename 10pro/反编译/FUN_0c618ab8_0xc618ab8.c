// FUN_0c618ab8 @ 0xc618ab8  (thumb)

undefined8 FUN_0c618ab8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    uVar2 = fusion_center_subscribe_all();
    return uVar2;
  case 1:
    uVar2 = FUN_0c67db3c();
    return uVar2;
  case 2:
    uVar2 = _fusion_async_cb();
    return uVar2;
  case 3:
    uVar2 = FUN_0c620b58();
    return uVar2;
  case 4:
    uVar2 = FUN_0c6872e0();
    return uVar2;
  case 5:
    uVar2 = _fusion_center_update_image();
    return uVar2;
  case 6:
    uVar1 = _fusion_center_update_image();
    uVar2 = FUN_0c685308(uVar1);
    return uVar2;
  default:
    return 0;
  case 0xc:
    return CONCAT44((int)((ulonglong)in_d0 >> 0x20) + -0x80000000,(int)in_d0);
  }
}


