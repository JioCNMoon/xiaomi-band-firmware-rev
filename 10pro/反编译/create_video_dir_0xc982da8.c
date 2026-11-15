// create_video_dir @ 0xc982da8  (FUN_0c3a2658)

void create_video_dir(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (uint *)0x0) {
    func_0x0c130d20(3,0x2cca9f70,0x2cca9ef0,0x2cdb9698);
  }
  else {
    if ((int)param_3 < 1) {
      param_3 = 0x28;
    }
    uVar1 = param_2 + *param_1;
    uVar3 = ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) / param_3;
    *param_1 = uVar1;
    if (uVar3 != 0) {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      func_0x0c9e0aac(&uStack_24);
      uVar1 = *param_1;
      if ((int)uVar1 < 0) {
        iVar2 = -1;
      }
      else if ((int)uVar1 < 1) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      *param_1 = iVar2 * (((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) - uVar3 * param_3);
      return;
    }
  }
  return;
}


