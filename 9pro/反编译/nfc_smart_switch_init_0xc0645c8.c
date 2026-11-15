// nfc_smart_switch_init @ 0xc0645c8  (thumb)

undefined4 nfc_smart_switch_init(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar2 = SeApi_WiredEnable_lower_layer(uVar1);
  } while ((int)uVar2 != 0);
  return (int)((ulonglong)uVar2 >> 0x20);
}


