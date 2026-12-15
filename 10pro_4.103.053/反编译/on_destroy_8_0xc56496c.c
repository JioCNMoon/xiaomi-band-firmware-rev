// on_destroy_8 @ 0xc56496c  (thumb)

bool on_destroy_8(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc306ac,0x2cc30690);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x1c);
    uVar4 = *(uint *)(param_1 + 0x18);
    uVar2 = param_2 + param_3 * 0x3c;
    if ((param_2 <= uVar3) && (uVar4 <= uVar2)) {
      if (uVar4 < param_2) {
        uVar1 = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar5 = (param_2 - uVar4) / 0x3c;
      }
      else {
        uVar1 = ((uVar4 + 0x3b) - param_2) / 0x3c;
        *(uint *)(param_1 + 0x10) = uVar1;
        if (param_3 <= uVar1) {
          FUN_0ca4ef40(3,0,0x2cc306e0,0x2cc30690);
          return true;
        }
        uVar5 = 0;
      }
      uVar5 = (uVar3 - uVar4) / 0x3c - uVar5;
      if (param_3 - uVar1 <= uVar5) {
        uVar5 = param_3 - uVar1;
      }
      *(uint *)(param_1 + 0x14) = uVar5;
      FUN_0ca4ef40(6,0,0x2cc306f0,0x2cc30690,uVar4,uVar3,param_2,uVar2,uVar1,uVar5);
      return *(int *)(param_1 + 0x14) == 0;
    }
    FUN_0ca4ef40(3,0,0x2cc306bc,0x2cc30690,uVar4,uVar3,param_2,param_3);
  }
  return true;
}


