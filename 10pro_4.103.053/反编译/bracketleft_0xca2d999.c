// bracketleft @ 0xca2d999  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
bracketleft(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
           undefined1 *param_7)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (((param_3 != 0) && (0 < (int)param_4)) &&
     (pcVar4 = *(code **)(*(int *)(param_1 + 0xb8) + 4), pcVar4 != (code *)0x0)) {
    param_4 = param_4 / *(uint *)(param_1 + 8);
    uVar1 = (*pcVar4)(*(int *)(param_1 + 0xb8),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
    if (param_4 == uVar1) {
      uVar3 = 1;
      uVar2 = 1;
      goto LAB_0ca2d9d8;
    }
    if (uVar1 == 0xffffff8b) {
      uVar3 = 1;
      uVar2 = 2;
      goto LAB_0ca2d9d8;
    }
    if (uVar1 == 0xffffffb6) {
      uVar3 = 0;
      uVar2 = 3;
      goto LAB_0ca2d9d8;
    }
  }
  uVar3 = 0;
  uVar2 = 0;
LAB_0ca2d9d8:
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = uVar2;
  }
  if ((param_5 == 0) || (param_6 < 1)) {
    return uVar3;
  }
  func_0x0ca4ef40(0xa03,0,_DAT_0ca2da20,_DAT_0ca2da1c);
  return uVar3;
}


