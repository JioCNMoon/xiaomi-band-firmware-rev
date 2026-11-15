// on_booting_completed @ 0xc176186  (thumb)

undefined8
on_booting_completed
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  
  uVar5 = algo_sleep_status_change_cb(param_1,&uStack_68,param_3,param_4,param_2);
  puVar1 = (undefined4 *)uVar5;
  if (puVar1 != (undefined4 *)0x0) {
    if (iStack_64 == 3) {
      uVar5 = func_0x0c14ec14(param_1,(int)((ulonglong)uVar5 >> 0x20),*puVar1,puVar1[1],param_5);
      return uVar5;
    }
    uStack_58 = func_0x0c14eb9c(param_1,param_5);
    iVar3 = (int)((ulonglong)uStack_58 >> 0x20);
    uVar2 = (undefined4)uStack_58;
    if (iVar3 == 6) {
      func_0x0c14c0d0(param_1);
    }
    else {
      uStack_60 = *puVar1;
      uStack_5c = puVar1[1];
      uStack_50 = param_7;
      uStack_4c = param_8;
      uVar5 = func_0x0c15e496(param_1,puVar1[3],uStack_68,iStack_64,puVar1[2],puVar1[3],3,&uStack_60
                             );
      iVar4 = (int)((ulonglong)uVar5 >> 0x20);
      func_0x0c14c0d0(param_1,iVar4,uVar2,iVar3);
      if (iVar4 != 6) {
        uVar6 = func_0x0c14d7a0(param_1,auStack_48,*puVar1,param_5);
        if (-1 < (int)uVar6) {
          if ((int)uVar6 == 0) {
            return uVar5;
          }
          if ((auStack_48[0] & 0x13) == 0) {
            iVar3 = func_0x0c152ce0(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_40,uStack_3c,
                                    uVar5);
            if (iVar3 != 0) {
LAB_0c176292:
              func_0x0c1521ee(param_1,auStack_48);
              return uVar5;
            }
          }
          else if ((((auStack_48[0] & 0x11) != 0x10) || (iStack_34 != 3)) || (iVar4 == 3))
          goto LAB_0c176292;
          func_0x0c1521ee(param_1,auStack_48);
          func_0x0c14c0d0(param_1,extraout_r1,(int)uVar5,iVar4);
          uVar5 = func_0x0c14d222(param_1,0x2c6637e4);
          return uVar5;
        }
      }
    }
  }
  return 0x600000000;
}


