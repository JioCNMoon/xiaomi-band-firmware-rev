// FUN_0c27a6c0 @ 0xc27a6c0  (thumb)

int FUN_0c27a6c0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  
  iRam2010369c = iRam2010369c + 1;
  *param_2 = iRam2010369c;
  iVar1 = FUN_0c26edb0(0x201036b4,0x2cb4c13c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c26edb0(0x201036b0,0x2cb4c158,*param_2);
    iVar2 = 0;
    if (iVar1 != 0) goto LAB_0c27a6e6;
    iVar1 = FUN_0c26edb0(0x201036a4,0x2cb4c168,*param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c26edb0(0x201036a4,0x2cb4c158,*param_2);
      iVar2 = 0;
      if ((iVar1 == 0) && (iVar2 = 0, param_1 != (undefined4 *)0x0)) {
        iVar2 = 0;
        do {
          aod_alarm_cb(iVar2);
          iVar2 = FUN_0c27a52c(*param_1,extraout_r1,0xffffffff,0xffffffff);
          if (iVar2 == 0) {
            return 0x1b;
          }
          iVar1 = FUN_0c26edb0(0x201036b0,0x2cb4c188,*param_2,*param_2,iVar2);
        } while ((iVar1 == 0) && (param_1 = (undefined4 *)param_1[1], param_1 != (undefined4 *)0x0))
        ;
      }
      goto LAB_0c27a6e6;
    }
  }
  iVar2 = 0;
LAB_0c27a6e6:
  aod_alarm_cb(iVar2);
  return iVar1;
}


