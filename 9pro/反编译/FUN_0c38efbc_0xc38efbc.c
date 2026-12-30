// FUN_0c38efbc @ 0xc38efbc  (thumb)

void FUN_0c38efbc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c74493c;
    param_2[2] = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    param_2[4] = *(undefined4 *)(param_1 + 0x10);
    param_2[5] = uVar1;
    param_2[6] = *(undefined4 *)(param_1 + 0x18);
    renderer_hide_slot(param_2 + 7,param_1 + 0x1c);
    renderer_hide_slot(param_2 + 10,param_1 + 0x28);
  }
  return;
}


