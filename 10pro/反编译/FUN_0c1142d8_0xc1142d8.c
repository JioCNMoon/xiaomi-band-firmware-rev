// FUN_0c1142d8 @ 0xc1142d8  (thumb)

undefined4
FUN_0c1142d8(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
            undefined1 *param_7)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (((param_3 != 0) && (0 < (int)param_4)) &&
     (pcVar4 = *(code **)(*(int *)(param_1 + 0xb0) + 4), pcVar4 != (code *)0x0)) {
    param_4 = param_4 / *(uint *)(param_1 + 8);
    uVar1 = (*pcVar4)(*(int *)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
    if (param_4 == uVar1) {
      uVar3 = 1;
      uVar2 = 1;
      goto LAB_0c114318;
    }
    if (uVar1 == 0xffffff8b) {
      uVar3 = 1;
      uVar2 = 2;
      goto LAB_0c114318;
    }
    if (uVar1 == 0xffffffb6) {
      uVar3 = 0;
      uVar2 = 3;
      goto LAB_0c114318;
    }
  }
  uVar3 = 0;
  uVar2 = 0;
LAB_0c114318:
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = uVar2;
  }
  if ((param_5 != 0) && (0 < param_6)) {
    FUN_0c130d20(3,0x2cb274b0,0x2ccbfea8);
    return uVar3;
  }
  return uVar3;
}


