// FUN_0c469bd0 @ 0xc469bd0  (thumb)

void FUN_0c469bd0(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  func_0x0c4349c0(param_1,0,0x10,param_4,param_4);
  *param_1 = param_3;
  param_1[1] = param_4;
  if ((int)param_4 < 0) {
    if ((int)((param_4 + 1) - (uint)(param_3 < 0x80000000)) < 0 ==
        (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0x80000000)))) {
      uVar1 = 0xb6;
    }
    else {
      uVar1 = 0x96;
    }
  }
  else {
    if (param_4 == 0) {
      uVar1 = 0x1d6;
    }
    else {
      uVar1 = 0x196;
    }
    if ((param_3 & 0x80000000) == 0 && param_4 == 0) {
      uVar1 = uVar1 | 0x20;
    }
  }
  *(ushort *)((int)param_1 + 0xe) = uVar1;
  return;
}


