// reset_setting @ 0xc151f7c  (thumb)

undefined4
reset_setting(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  
  uVar1 = param_7;
  if (param_2 == (int *)0x0) {
    FUN_0c14c0d0(param_1,0,param_5,param_6);
    if (-1 < (int)(uVar1 << 0x11)) {
      if ((uVar1 & 0x8000) == 0) {
        return 0;
      }
      iVar2 = FUN_0c14ae0a(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    FUN_0c14d222(param_1,0x2c66152d);
  }
  else {
    *param_2 = *param_2 + 1;
    uVar3 = func_0x0c15e496(param_1,param_2,param_2,0xffffffff,param_3,param_4,1,&param_5);
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    FUN_0c14c0d0(param_1,iVar2,param_5,param_6);
    if (iVar2 != 6) {
      FUN_0c14c0d0(param_1,extraout_r1,(int)uVar3,iVar2);
      return 1;
    }
  }
  return 0xffffffff;
}


