// FUN_0c7c056c @ 0xc7c056c  (thumb)

undefined4 FUN_0c7c056c(int param_1,int param_2,int *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uRam2013ce3c = 0;
  iStack_38 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_34 = 0;
  if (param_1 == 0) {
    uVar1 = 0x10d;
    uVar4 = 0x2cc8ffac;
  }
  else {
    if (param_2 != 0) {
      uVar1 = func_0x0c4c85b0();
      iVar3 = *param_3;
      *param_3 = 0;
      if (*param_4 == '\0') {
        iVar3 = FUN_0c225268(param_1,uVar1,param_2,iVar3,&iStack_30,0);
        if (iVar3 == 0) {
LAB_0c7c05d4:
          iVar3 = iStack_2c;
          *param_3 = iStack_2c;
          iVar2 = iStack_2c;
          if (*param_4 != '\0') {
            iVar2 = iStack_2c + 1;
          }
          uVar1 = async_complete_screen_state_change(iVar2,1);
          iVar2 = iStack_30;
          func_0x0c4c8db0(uVar1,iStack_30,iVar3);
          if ((iStack_38 != 0) && (aod_alarm_cb(), iVar2 = iStack_30, iStack_30 == 0)) {
            return uVar1;
          }
          aod_alarm_cb(iVar2);
          return uVar1;
        }
        uVar1 = 0x11f;
      }
      else {
        iVar3 = FUN_0c2255b4(param_2,iVar3,&iStack_38);
        if (iVar3 != 0) {
          uVar1 = 0x117;
          uVar4 = 0x2cc90018;
          goto LAB_0c7c0686;
        }
        iVar3 = FUN_0c225268(param_1,uVar1,iStack_38,uStack_34,&iStack_30,0);
        if (iVar3 == 0) goto LAB_0c7c05d4;
        uVar1 = 0x11a;
      }
      FUN_0c7c0044(3,0x2cc8fe9c,0x2cc90054,uVar1,0x2cc8fed0,0x2cc90038);
      uVar4 = 0x2cc90038;
      goto LAB_0c7c064a;
    }
    uVar1 = 0x10e;
    uVar4 = 0x2cc8fde4;
  }
LAB_0c7c0686:
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cc90054,uVar1,0x2cc8fed0,uVar4);
LAB_0c7c064a:
  uRam2013ce3c = uVar4;
  if (iStack_38 != 0) {
    aod_alarm_cb();
  }
  if (iStack_30 != 0) {
    aod_alarm_cb();
  }
  return 0;
}


