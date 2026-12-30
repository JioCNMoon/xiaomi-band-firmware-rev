// FUN_0c082108 @ 0xc082108  (thumb)

int FUN_0c082108(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  int aiStack_38 [2];
  int iStack_30;
  int aiStack_28 [2];
  int iStack_20;
  
  iVar2 = FUN_0c03b094(1,aiStack_38);
  if (iVar2 < 0) {
    uVar4 = *param_3;
    pcVar5 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar5)(param_1,0x2c5ea2c5,uVar4,0x2c5e8eb7,*puVar3);
    iVar2 = -1;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x42c);
    iVar2 = FUN_0c0811d4(param_1,param_3[1]);
    if (-1 < iVar2) {
      iVar2 = FUN_0c03b094(1,aiStack_28);
      if (iVar2 < 0) {
        uVar4 = *param_3;
        pcVar5 = *(code **)(param_1 + 0x14);
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar5)(param_1,0x2c5ea2c5,uVar4,0x2c5e8eb7,*puVar3);
        iVar2 = -1;
      }
      else {
        aiStack_28[0] = aiStack_28[0] - aiStack_38[0];
        if (iStack_20 < iStack_30) {
          aiStack_28[0] = aiStack_28[0] + -1;
          iStack_20 = iStack_20 + 1000000000;
        }
        (**(code **)(param_1 + 0x18))
                  (param_1,0x2c5e8ec5,aiStack_28[0],(uint)(iStack_20 - iStack_30) / 100000);
      }
    }
    *(undefined2 *)(param_1 + 0x42c) = uVar1;
  }
  return iVar2;
}


