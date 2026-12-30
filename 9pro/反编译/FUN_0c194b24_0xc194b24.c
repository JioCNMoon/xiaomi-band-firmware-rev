// FUN_0c194b24 @ 0xc194b24  (thumb)

void FUN_0c194b24(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x544);
  FUN_0c06b0e8(6,0x2c6737ad,0x2c670e35,0x2c674d59,*(undefined4 *)(param_1 + 0x544));
  uVar1 = widget_day22_enable();
  **(undefined4 **)(param_1 + 0x108) = uVar1;
  *(char *)(*(int *)(param_1 + 0x108) + 5) = (char)uRam200be260;
  get_sun_h(*(undefined4 *)(param_1 + 0x108));
  FUN_0c1933c0(param_1,param_1 + 0x10c);
  FUN_0c193418(param_1,param_1 + 0x20c);
  if (*(char *)(*(int *)(param_1 + 0x108) + 8) != '\0') {
    FUN_0c194a98(param_1,param_1 + 0x30c);
    FUN_0c06b0e8(6,0x2c6737c5,0x2c670e35,0x2c674d59);
  }
  FUN_0c193470(param_1);
  return;
}


