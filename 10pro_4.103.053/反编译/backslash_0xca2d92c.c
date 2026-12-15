// backslash @ 0xca2d92c  (thumb)

uint backslash(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  code *pcVar2;
  
  if (param_3 != 0) {
    if ((int)param_4 < 1) {
      param_3 = 0;
    }
    else {
      pcVar2 = *(code **)(*(int *)(param_1 + 0xb8) + 8);
      param_4 = param_4 / *(uint *)(param_1 + 8);
      if (pcVar2 == (code *)0x0) {
        uVar1 = 0xffffffda;
      }
      else {
        uVar1 = (*pcVar2)(*(int *)(param_1 + 0xb8),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
      }
      param_3 = (uint)(param_4 == uVar1);
    }
  }
  if ((param_5 != 0) && (0 < param_6)) {
    FUN_0ca4ef40(0xa03,0,0x2ccfa2ec,0x2ce27428);
    return param_3;
  }
  return param_3;
}


