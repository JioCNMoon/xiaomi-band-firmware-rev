// set_setting_hrv @ 0xc3fd4c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_setting_hrv(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = _LAB_0c3fd4ec;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[3] = uVar1;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  param_2[6] = *(undefined4 *)(param_1 + 0x18);
  param_2[7] = uVar1;
  param_2[8] = uVar2;
  param_2[9] = uVar3;
  return;
}


