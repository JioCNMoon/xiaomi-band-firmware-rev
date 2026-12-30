// FUN_0c082428 @ 0xc082428  (thumb)

int FUN_0c082428(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [36];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [44];
  undefined1 auStack_68 [84];
  
  if (((param_2 == 3) && (iVar1 = func_0x0c434c78(param_3[1],0x2c5e8f22), iVar1 == 0)) &&
     (param_3[2] != 0)) {
    iVar1 = func_0x0c45f08c(0x2c5e5d58);
    if (iVar1 == 0) {
      FUN_0c071208();
      return 0;
    }
    uStack_d4 = *param_3;
    pcVar5 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = *puVar2;
    uVar4 = 0x2c5e8024;
  }
  else {
    iVar1 = func_0x0c03b094(0,auStack_d0);
    if (iVar1 < 0) {
      uStack_d4 = *param_3;
      pcVar5 = *(code **)(param_1 + 0x14);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = *puVar2;
      uVar4 = 0x2c5e8eb7;
    }
    else {
      iVar1 = FUN_0c0712d4(auStack_d0,auStack_c0);
      if (iVar1 == 0) {
        uStack_d4 = *param_3;
        pcVar5 = *(code **)(param_1 + 0x14);
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = *puVar2;
        uVar4 = 0x2c5e8ef7;
      }
      else {
        iVar1 = FUN_0c068780(auStack_68,0x50,0x2c5e8f03,auStack_c0);
        if (-1 < iVar1) {
          (**(code **)(param_1 + 0x18))(param_1,0x2c5e8f2f,uStack_98,uStack_9c);
          (**(code **)(param_1 + 0x18))(param_1,0x2c5e8f48,auStack_68,uStack_98);
          iVar1 = FUN_0c06e72c(auStack_d0,auStack_c0);
          if (iVar1 == 0) {
            uStack_d4 = *param_3;
            pcVar5 = *(code **)(param_1 + 0x14);
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar3 = *puVar2;
            uVar4 = 0x2c5e8eee;
            goto LAB_0c08245e;
          }
          iVar1 = FUN_0c068780(auStack_68,0x50,0x2c5e8f03,auStack_c0);
          if (-1 < iVar1) {
            (**(code **)(param_1 + 0x18))(param_1,0x2c5e8f5f,auStack_68,uStack_98);
            iVar1 = func_0x0c2fe30c(0x2c5e8f76,1);
            if (iVar1 < 1) {
              return iVar1;
            }
            func_0x0c2fe1b4(iVar1,0x1901,auStack_94);
            func_0x0c2fdba4(iVar1);
            iVar1 = FUN_0c068780(auStack_68,0x50,0x2c5e8f03,auStack_94);
            if (-1 < iVar1) {
              (**(code **)(param_1 + 0x18))(param_1,0x2c5e8f80,auStack_68);
              return iVar1;
            }
          }
        }
        uStack_d4 = *param_3;
        pcVar5 = *(code **)(param_1 + 0x14);
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = *puVar2;
        uVar4 = 0x2c5e8f19;
      }
    }
  }
LAB_0c08245e:
  (*pcVar5)(param_1,0x2c5ea2c5,uStack_d4,uVar4,uVar3);
  return -1;
}


