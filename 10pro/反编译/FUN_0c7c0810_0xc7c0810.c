// FUN_0c7c0810 @ 0xc7c0810  (thumb)

uint FUN_0c7c0810(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = 0;
  uRam2013ce3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uVar1 = func_0x0c4c85b0(param_2);
  uStack_30 = param_4;
  uStack_2c = func_0x0c4c85b0(param_4);
  if (param_3 == 0) {
    uVar1 = 0x172;
    uVar3 = 0x2cc900e4;
  }
  else if (param_5 == 0) {
    uVar1 = 0x174;
    uVar3 = 0x2cc90108;
  }
  else {
    uVar2 = FUN_0c7b1bf4(param_5,param_3);
    if (uVar2 != 0) {
      uVar3 = func_0x0c4c85b0();
      FUN_0c7c0068(1,0x2cc8fda8,0x2cc900d4,0x179,uVar2);
      iVar4 = FUN_0c2255b4(uStack_30,uStack_2c,&uStack_38);
      if (iVar4 == 0) {
        iVar4 = FUN_0c225898(param_1,param_2,uVar1,uVar2,uVar3,uStack_38,uStack_34,1);
        uVar5 = (uint)(iVar4 == 0);
      }
      else {
        FUN_0c7c0044(3,0x2cc8fe9c,0x2cc900d4,0x17e,0x2cc8fed0,0x2cc900b8);
        uRam2013ce3c = 0x2cc900b8;
      }
      goto LAB_0c7c08ae;
    }
    uVar1 = 0x177;
    uVar3 = 0x2cc9012c;
  }
  uVar5 = 0;
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cc900d4,uVar1,0x2cc8fed0,uVar3);
  uVar2 = uVar5;
  uRam2013ce3c = uVar3;
LAB_0c7c08ae:
  aod_alarm_cb(uVar2);
  aod_alarm_cb(uStack_38);
  return uVar5;
}


