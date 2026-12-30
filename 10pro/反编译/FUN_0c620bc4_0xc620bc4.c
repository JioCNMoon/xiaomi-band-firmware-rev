// FUN_0c620bc4 @ 0xc620bc4  (thumb)

undefined8 FUN_0c620bc4(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 < 0) {
    if ((int)((param_4 + 1) - (uint)(param_3 < 0xffffffc1)) < 0 ==
        (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0xffffffc1)))) {
      uVar1 = -param_3;
      return CONCAT44(param_2 >> (uVar1 & 0xff),
                      param_1 >> (uVar1 & 0xff) | param_2 << (param_3 + 0x20 & 0xff) |
                      param_2 >> (uVar1 - 0x20 & 0xff));
    }
  }
  else if (param_4 < (int)(uint)(param_3 < 0x40)) {
    return CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                    param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  return 0;
}


