// sports_reminder_view_create @ 0xc16ca1c  (thumb)

undefined8
sports_reminder_view_create
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
          uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (param_4 == -1) {
    uVar5 = 0x3e;
    uVar4 = FUN_0c14ec14();
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    uVar1 = (undefined4)uVar4;
    if (iVar2 == 6) {
      return CONCAT44(6,uVar1);
    }
    if (iVar2 != 3) {
      if (iVar2 + 1 != 0) {
        FUN_0c14c0d0(param_1,iVar2 + 1,uVar1,iVar2,uVar5);
        goto LAB_0c16ca2e;
      }
      uVar4 = FUN_0c14ec14(param_1,0,uVar1,iVar2,0xd1);
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      FUN_0c14c0d0(param_1,iVar3,uVar1,iVar2);
      if (iVar3 == 6) {
        return uVar4;
      }
      if (1 < iVar3 - 2U) {
        if ((iVar3 == -1) && ((int)((uint)*(byte *)((int)uVar4 + 5) << 0x1b) < 0)) {
          return uVar4;
        }
        FUN_0c14c0d0(param_1,extraout_r1,(int)uVar4,iVar3);
        uVar4 = FUN_0c14d222(param_1,0x2c661eb4);
        return uVar4;
      }
    }
    uVar4 = CONCAT44(param_6,param_5);
    if (0xfffffff4 < param_6) {
      *param_5 = *param_5 + 1;
      uVar4 = CONCAT44(param_6,param_5);
    }
  }
  else {
LAB_0c16ca2e:
    uVar4 = FUN_0c14d2cc(param_1);
  }
  return uVar4;
}


