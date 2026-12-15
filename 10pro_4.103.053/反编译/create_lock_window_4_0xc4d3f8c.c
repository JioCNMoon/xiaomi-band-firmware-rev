// create_lock_window_4 @ 0xc4d3f8c  (thumb)

void create_lock_window_4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdb4550;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar1;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    param_2[6] = *(undefined4 *)(param_1 + 0x18);
    param_2[7] = uVar1;
    return;
  }
  return;
}


