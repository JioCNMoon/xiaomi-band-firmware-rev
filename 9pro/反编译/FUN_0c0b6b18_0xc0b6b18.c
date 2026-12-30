// FUN_0c0b6b18 @ 0xc0b6b18  (thumb)

undefined4 FUN_0c0b6b18(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_14;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
  uVar2 = *(uint *)(*(int *)(param_1 + 0x9c) + 4);
  if ((int)(uVar2 << 0x1f) < 0) {
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x9c) + 4) = uVar2 | 1;
  }
  uVar1 = lv_chart_get_point_pos_by_id(uVar1,param_2,&uStack_14);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return uStack_14;
}


