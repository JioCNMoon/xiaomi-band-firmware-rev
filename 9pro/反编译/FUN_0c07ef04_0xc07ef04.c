//  @ 0xc07ef04  (thumb)

int FUN_0c07ef04(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_120;
  undefined1 auStack_11c [252];
  
  uStack_120 = 0;
  func_0x0c4349c0(auStack_11c,0,0xfc);
  if (param_2 == 1) {
    FUN_0c0669c8(&uStack_120,0x2c713763,0x100);
  }
  else {
    for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
      func_0x0c478536(&uStack_120,param_3[iVar2],0x100);
      if (iVar2 < param_2 + -1) {
        func_0x0c478536(&uStack_120,0x2c6ba5dc,0x100);
      }
    }
  }
  uVar6 = *param_3;
  uVar1 = func_0x0c434888(&uStack_120);
  iVar2 = func_0x0c2fe30c(0x2c5e84b6,2);
  if (iVar2 < 0) {
    uVar1 = func_0x0c434888(0x2c5e84c4);
    iVar2 = FUN_0c066608(0x2c5e84b6,0x2c5e84c4,uVar1);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5e84ca,uVar6,0x2c5e84b6);
    }
    pcVar5 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar5)(param_1,0x2c5ea2c5,uVar6,0x2c6e94b7,*puVar3);
    iVar2 = -1;
  }
  else {
    iVar4 = func_0x0c2ff0fc(iVar2,&uStack_120,uVar1);
    if (iVar4 < 0) {
      pcVar5 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar5)(param_1,0x2c5ea2c5,uVar6,0x2c7aaa3b,*puVar3);
    }
    func_0x0c2fdba4(iVar2);
    iVar2 = -(uint)(iVar4 < 1);
  }
  return iVar2;
}


