// render_value_label_2 @ 0xc4d9160  (thumb)

void render_value_label_2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if ((int)uVar1 != 0) {
    return;
  }
  FUN_0c4c1ab4(param_2,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),param_3);
  return;
}


