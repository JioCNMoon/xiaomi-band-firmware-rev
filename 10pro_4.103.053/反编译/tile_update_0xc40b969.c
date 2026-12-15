// tile_update @ 0xc40b969  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tile_update(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = _LAB_0c40b998;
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
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  param_2[10] = *(undefined4 *)(param_1 + 0x28);
  param_2[0xb] = uVar1;
  param_2[0xc] = uVar2;
  param_2[0xd] = uVar3;
  return;
}


