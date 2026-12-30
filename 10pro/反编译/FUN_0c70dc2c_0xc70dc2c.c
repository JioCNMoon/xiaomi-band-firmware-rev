// FUN_0c70dc2c @ 0xc70dc2c  (thumb)

undefined4 FUN_0c70dc2c(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_20 [16];
  
  if (param_3 == 0) {
    return 1;
  }
  if ((param_2 == 0) && ((undefined *)*param_1 != &UNK_0c7cd48d)) {
    if (0x10 < param_3) {
      uVar3 = param_1[2];
      do {
        if (uVar3 < 0x10) goto LAB_0c70dc56;
        iVar1 = (*(code *)*param_1)(param_1,auStack_20,0x10);
        param_3 = param_3 - 0x10;
        if (iVar1 == 0) goto LAB_0c70dc68;
        uVar3 = param_1[2] - 0x10;
        param_1[2] = uVar3;
      } while (0x10 < param_3);
    }
    uVar2 = FUN_0c70dc2c(param_1,auStack_20,param_3);
    return uVar2;
  }
  if ((uint)param_1[2] < param_3) {
LAB_0c70dc56:
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205d4;
    }
  }
  else {
    iVar1 = (*(code *)*param_1)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] - param_3;
      return 1;
    }
LAB_0c70dc68:
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  param_1[3] = iVar1;
  return 0;
}


