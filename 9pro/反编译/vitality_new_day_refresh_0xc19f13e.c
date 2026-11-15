// vitality_new_day_refresh @ 0xc19f13e  (thumb)

void vitality_new_day_refresh(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x118);
  if (uVar1 <= param_4) {
    *(uint *)(param_1 + 0x10) = uVar1;
  }
  if (param_4 < uVar1) {
    *(uint *)(param_1 + 0x10) = param_4;
  }
  *(char *)(param_1 + 0x19) = (char)uRam200a1ab8;
  return;
}


