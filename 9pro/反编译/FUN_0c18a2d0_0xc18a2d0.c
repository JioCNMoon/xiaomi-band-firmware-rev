// FUN_0c18a2d0 @ 0xc18a2d0  (thumb)

int FUN_0c18a2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  
  if (param_5 == 0 && param_6 == 0) {
    FUN_0c06b0e8(3,0x2c6717b1,0x2c667578);
    iVar7 = 0;
  }
  else {
    iVar1 = FUN_0c17fd9c(0x200);
    iVar7 = FUN_0c2fe1f4(param_2,0,param_3,param_4,0);
    if (iVar7 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar6 = *puVar2;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      FUN_0c06b0e8(3,0x2c6717c2,0x2c667578,uVar6,uVar3);
    }
    else {
      uVar5 = param_5;
      if ((int)(uint)(param_5 < 0x201) <= param_6) {
        uVar5 = 0x200;
      }
      uVar5 = FUN_0c2ff458(param_2,iVar1,uVar5);
      do {
        if ((int)uVar5 < 1) break;
        bVar8 = param_5 < uVar5;
        param_5 = param_5 - uVar5;
        param_6 = (param_6 - ((int)uVar5 >> 0x1f)) - (uint)bVar8;
        uVar4 = FUN_0c2ff0fc(param_1,iVar1);
        if ((int)uVar5 >> 0x1f != (int)uVar4 >> 0x1f || uVar5 != uVar4) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c6717d9,0x2c667578,param_1,*puVar2);
          iVar7 = -1;
          break;
        }
        uVar5 = param_5;
        if ((int)(uint)(param_5 < 0x201) <= param_6) {
          uVar5 = 0x200;
        }
        uVar5 = FUN_0c2ff458(param_2,iVar1,uVar5);
      } while ((int)(uint)(param_5 == 0) <= param_6);
    }
    if (iVar1 != 0) {
      FUN_0c17fdac(iVar1);
    }
  }
  return iVar7;
}


