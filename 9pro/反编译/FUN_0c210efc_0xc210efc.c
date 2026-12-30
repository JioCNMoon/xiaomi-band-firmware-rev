// FUN_0c210efc @ 0xc210efc  (thumb)

void FUN_0c210efc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uRam200b9726 - 1) - param_3 & 0xffff;
  if (uVar1 < 99) {
    *(uint *)(uVar1 * 0x18 + 0x200b9738) = uVar1 + 1;
    on_hidd_device_state_changed_callback(param_1,uVar1 * 0x18 + 0x200b9728);
  }
  return;
}


