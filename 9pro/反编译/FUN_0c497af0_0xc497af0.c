// FUN_0c497af0 @ 0xc497af0  (thumb)

undefined4 FUN_0c497af0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (((((int)param_1[5] < 0x46) || (0xb < param_1[4])) || (uVar3 = param_1[3], (int)uVar3 < 1)) ||
     (((iVar1 = FUN_0c497a68(param_1[4],param_1[5] + 0x76c,param_3,param_4,param_4),
       iVar1 < (int)uVar3 || (0x17 < param_1[2])) || (0x3b < param_1[1])))) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    if (*param_1 < 0x3c) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


