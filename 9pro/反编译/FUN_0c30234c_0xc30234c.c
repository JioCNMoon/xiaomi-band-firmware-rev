// FUN_0c30234c @ 0xc30234c  (thumb)

undefined1
FUN_0c30234c(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
            undefined1 *param_7)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  
  if ((param_3 != 0) && (0 < (int)param_4)) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0xb0) + 4);
    param_4 = param_4 / *(uint *)(param_1 + 8);
    if (pcVar4 != (code *)0x0) {
      uVar1 = (*pcVar4)(*(int *)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
      if (param_4 == uVar1) {
        uVar2 = 1;
        uVar3 = uVar2;
        goto LAB_0c302388;
      }
      if (uVar1 == 0xffffff8b) {
        uVar2 = 2;
        uVar3 = 1;
        goto LAB_0c302388;
      }
      if (uVar1 == 0xffffffb6) {
        uVar2 = 3;
        uVar3 = 0;
        goto LAB_0c302388;
      }
    }
  }
  uVar2 = 0;
  uVar3 = uVar2;
LAB_0c302388:
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = uVar2;
  }
  if ((param_5 != 0) && (0 < param_6)) {
    FUN_0c06b0e8(3,0x2c6f135e,0x2c6f1d6b);
  }
  return uVar3;
}


