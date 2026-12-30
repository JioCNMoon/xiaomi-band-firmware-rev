// FUN_0c114270 @ 0xc114270  (FUN_0c3a2658)

uint FUN_0c114270(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  code *pcVar2;
  
  if (param_3 != 0) {
    if ((int)param_4 < 1) {
      param_3 = 0;
    }
    else {
      pcVar2 = *(code **)(*(int *)(param_1 + 0xb0) + 8);
      param_4 = param_4 / *(uint *)(param_1 + 8);
      if (pcVar2 == (code *)0x0) {
        uVar1 = 0xffffffda;
      }
      else {
        uVar1 = (*pcVar2)(*(int *)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
      }
      param_3 = (uint)(param_4 == uVar1);
    }
  }
  if ((param_5 != 0) && (0 < param_6)) {
    func_0x0c130d20(3,0x2cb2747c,0x2ccbfebc);
    return param_3;
  }
  return param_3;
}


