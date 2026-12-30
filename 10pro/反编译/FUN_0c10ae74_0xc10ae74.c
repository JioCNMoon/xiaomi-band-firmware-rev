// FUN_0c10ae74 @ 0xc10ae74  (thumb)

undefined4 FUN_0c10ae74(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iStack_20;
  int iStack_1c;
  
  if (param_4 == (int *)0x0) {
    iVar1 = 0x16;
  }
  else {
    iStack_20 = screen_init(0xc);
    if (iStack_20 == 0) {
      iVar1 = 0xc;
    }
    else {
      iStack_1c = screen_init(0xc);
      if (iStack_1c == 0) {
        aod_alarm_cb(iStack_20);
        iVar1 = 0xc;
      }
      else {
        iVar1 = FUN_0c13d750(param_1,param_2,param_3,&iStack_20);
        if (iVar1 < 0) {
          aod_alarm_cb(iStack_20);
        }
        else {
          bVar5 = (param_2 & 0x80000) == 0;
          uVar3 = 0x403;
          if (bVar5) {
            uVar3 = 3;
          }
          uVar4 = 0x443;
          if (bVar5) {
            uVar4 = 0x43;
          }
          if ((param_2 & 0x800) == 0) {
            uVar4 = uVar3;
          }
          iVar1 = FUN_0c10aca0(iStack_20,uVar4);
          *param_4 = iVar1;
          if (-1 < iVar1) {
            iVar1 = FUN_0c10aca0(iStack_1c,uVar4);
            param_4[1] = iVar1;
            if (-1 < iVar1) {
              return 0;
            }
            FUN_0c0f9d80(*param_4);
            FUN_0c13d7ac(iStack_1c);
            iVar1 = -iVar1;
            aod_alarm_cb(iStack_1c);
            goto LAB_0c10af0c;
          }
          FUN_0c13d7ac(iStack_20);
          FUN_0c13d7ac(iStack_1c);
          aod_alarm_cb(iStack_20);
        }
        iVar1 = -iVar1;
        aod_alarm_cb(iStack_1c);
      }
    }
  }
LAB_0c10af0c:
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = iVar1;
  return 0xffffffff;
}


