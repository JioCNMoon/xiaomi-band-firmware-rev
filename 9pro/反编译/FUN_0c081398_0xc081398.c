// FUN_0c081398 @ 0xc081398  (thumb)

undefined4 FUN_0c081398(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar6 = FUN_0c064b8a(0x2c5e8d48,0x4a,0);
  }
  if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
    uVar5 = *(undefined4 *)((int)uVar6 + 0x460);
    uVar1 = func_0x0c434888(0x2c5ea3fd);
    FUN_0c2ff0fc(uVar5,0x2c5ea3fd,uVar1);
  }
  if (param_3 < 2) {
    while( true ) {
      uVar5 = *(undefined4 *)(param_1 + 0x460);
      uVar1 = func_0x0c434888(0x2c5ea41c);
      FUN_0c2ff0fc(uVar5,0x2c5ea41c,uVar1);
      iVar2 = FUN_0c086a8c(param_1 + 0x468,0x100,0,*(undefined4 *)(param_1 + 0x460));
      if (iVar2 == -1) break;
      FUN_0c0811d4(param_1,param_1 + 0x468);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x464);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c0686c0(uVar1,0x2c5ea2c5,0x2c5e8d8a,0x2c5e8d81,*puVar3);
    uVar1 = 0;
  }
  else {
    iVar2 = func_0x0c434c78(param_4[1],0x2c5e7d59);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e8d56,*param_4);
      uVar1 = 0;
    }
    else {
      iVar2 = func_0x0c434c78(param_4[1],0x2c5e8d7e);
      if (iVar2 == 0) {
        if (param_3 != 2) {
          uVar1 = FUN_0c0811d4(param_1,param_4[2]);
          return uVar1;
        }
        pcVar4 = *(code **)(param_1 + 0x14);
        uVar1 = *param_4;
        uVar5 = 0x2c5ea29e;
      }
      else {
        uVar1 = *param_4;
        if (*(char *)param_4[1] != '-') {
          uVar1 = NjO1O(param_1,uVar1,(char *)param_4[1],1);
          return uVar1;
        }
        pcVar4 = *(code **)(param_1 + 0x14);
        uVar5 = 0x2c5ea3bb;
      }
      (*pcVar4)(param_1,uVar5,uVar1);
      uVar1 = 1;
    }
  }
  return uVar1;
}


