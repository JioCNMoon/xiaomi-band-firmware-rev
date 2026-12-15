// backslash @ 0xca2d92d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool backslash(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  
  bVar2 = false;
  if (param_3 != 0) {
    if ((int)param_4 < 1) {
      bVar2 = false;
    }
    else {
      pcVar3 = *(code **)(*(int *)(param_1 + 0xb8) + 8);
      param_4 = param_4 / *(uint *)(param_1 + 8);
      if (pcVar3 == (code *)0x0) {
        uVar1 = 0xffffffda;
      }
      else {
        uVar1 = (*pcVar3)(*(int *)(param_1 + 0xb8),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
      }
      bVar2 = param_4 == uVar1;
    }
  }
  if ((param_5 == 0) || (param_6 < 1)) {
    return bVar2;
  }
  func_0x0ca4ef40(0xa03,0,_DAT_0ca2d994,_DAT_0ca2d990);
  return bVar2;
}


