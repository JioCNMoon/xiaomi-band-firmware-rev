// mifind_create_instance_10 @ 0xc3fe6a0  (thumb)

void mifind_create_instance_10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdaafc8;
    uVar1 = *(undefined4 *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
  }
  return;
}


