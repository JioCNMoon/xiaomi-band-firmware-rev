// render_value_label @ 0xc4d9161  (thumb)

void render_value_label(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = func_0x0c4c0ef4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if ((int)uVar1 == 0) {
    func_0x0c4c1ab4(param_2,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x14),param_3);
    return;
  }
  return;
}


