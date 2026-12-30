// get_same_rules_item @ 0xc133e88  (thumb)

void get_same_rules_item(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x88);
    }
    else if ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1f) < 0) {
      uVar1 = *(undefined4 *)(param_2 + 0xa8);
    }
    else if ((int)((uint)*(byte *)(param_2 + 0x209) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x78);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x60);
    }
    FUN_0c12d600(param_1,0x2c65691a,uVar1,param_2 + 0xbc,*(undefined4 *)(param_2 + 0x2cc),
                 *(undefined4 *)(param_2 + 0x40));
  }
  return;
}


