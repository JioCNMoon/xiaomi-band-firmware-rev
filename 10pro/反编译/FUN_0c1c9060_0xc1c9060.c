// FUN_0c1c9060 @ 0xc1c9060  (thumb)

void FUN_0c1c9060(int param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,uint param_6
                 ,undefined4 param_7,uint param_8)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x3d;
  if (param_6 < 0xfffffff5) {
    FUN_0c1c86a8();
  }
  else {
    *param_5 = *param_5 + 1;
    FUN_0c1c86a8();
    iVar1 = *param_5;
    *param_5 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,param_5,param_6,uVar2);
    }
  }
  if (0xfffffff4 < param_4) {
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    FUN_0c1c86a8(param_1,iVar1 + 1,param_5,param_6,0x3e);
    iVar1 = *param_3;
    *param_3 = iVar1 + -1;
    if (0 < iVar1 + -1) {
      return;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,param_3,param_4);
    return;
  }
  FUN_0c1c86a8(param_1,param_8 | 0x2700,param_5,param_6,0x3e);
  return;
}


