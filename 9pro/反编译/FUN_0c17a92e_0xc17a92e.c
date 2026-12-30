// FUN_0c17a92e @ 0xc17a92e  (thumb)

undefined4 FUN_0c17a92e(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint auStack_14 [2];
  
  iVar1 = videography_bt_state(param_1,auStack_14);
  if (iVar1 == 0) {
    uVar3 = auStack_14[0] >> 1;
    if ((int)(auStack_14[0] << 0x1f) < 0) {
      uVar3 = uVar3 | 0x80000000;
    }
    *param_2 = uVar3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


