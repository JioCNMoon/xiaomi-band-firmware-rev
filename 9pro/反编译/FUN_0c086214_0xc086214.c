// FUN_0c086214 @ 0xc086214  (thumb)

undefined4 FUN_0c086214(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uStack_1a4;
  undefined2 auStack_1a0 [2];
  uint uStack_19c;
  undefined2 auStack_120 [2];
  uint uStack_11c;
  undefined2 auStack_a0 [2];
  uint uStack_9c;
  
  iVar1 = func_0x0c434c78(param_3[1],0x2c662c8b);
  if (iVar1 == 0) {
    if (param_2 < 4) {
LAB_0c086232:
      pcVar7 = *(code **)(param_1 + 0x14);
      uVar6 = *param_3;
      uVar5 = 0x2c5ea29e;
      goto LAB_0c086276;
    }
    if (param_2 != 4) {
LAB_0c086240:
      pcVar7 = *(code **)(param_1 + 0x14);
      uVar6 = *param_3;
      uVar5 = 0x2c5ea3d2;
      goto LAB_0c086276;
    }
    iVar1 = FUN_0c065b24(2,param_3[2],&uStack_1a4);
    if (iVar1 == 1) {
      iVar1 = FUN_0c0839b2(param_3[3],&uStack_1a4);
      if (iVar1 == 0) {
        return 0;
      }
      pcVar7 = *(code **)(param_1 + 0x14);
      uVar6 = *param_3;
      uVar5 = 0x2c5ea2c5;
      goto LAB_0c086276;
    }
  }
  else {
    iVar1 = FUN_0c0860a8(param_3[1]);
    if (iVar1 < 1) {
      if ((iVar1 != 0) && (param_2 != 4)) goto LAB_0c086232;
    }
    else {
      if (param_2 != 3) goto LAB_0c086240;
      puVar2 = (undefined1 *)FUN_0c0667a4(param_3[1],0x2f);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
    }
    iVar3 = FUN_0c065b24(2,param_3[1],&uStack_1a4);
    if (iVar3 == 1) {
      iVar3 = FUN_0c2ff13c(2,6,0);
      if (iVar3 < 0) {
        uVar5 = *param_3;
        pcVar7 = *(code **)(param_1 + 0x14);
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar7)(param_1,0x2c5ea2c5,uVar5,0x2c77a1d7,*puVar4);
        return 0xffffffff;
      }
      func_0x0c4349c0(auStack_a0,0,0x80);
      auStack_a0[0] = 2;
      uStack_9c = uStack_1a4;
      if (iVar1 < 0) {
        iVar1 = FUN_0c065b24(2,param_3[2],&uStack_1a4);
        if (iVar1 == 1) {
          iVar1 = 3;
          goto LAB_0c086324;
        }
      }
      else if (iVar1 < 0x21) {
        uVar8 = -1 << (0x20U - iVar1 & 0xff);
        iVar1 = 2;
        uStack_1a4 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
LAB_0c086324:
        func_0x0c4349c0(auStack_120,0,0x80);
        auStack_120[0] = 2;
        uStack_11c = uStack_1a4;
        iVar1 = FUN_0c065b24(2,param_3[iVar1],&uStack_1a4);
        if (iVar1 == 1) {
          func_0x0c4349c0(auStack_1a0,0,0x80);
          uStack_19c = uStack_1a4;
          auStack_1a0[0] = 2;
          iVar1 = FUN_0c0646b0(iVar3,auStack_a0,auStack_120,auStack_1a0);
          if (-1 < iVar1) {
            FUN_0c2fdba4(iVar3);
            return 0;
          }
          uVar5 = *param_3;
          pcVar7 = *(code **)(param_1 + 0x14);
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar7)(param_1,0x2c5ea2c5,uVar5,0x2c5e8ff7,*puVar4);
          goto LAB_0c08630c;
        }
      }
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
LAB_0c08630c:
      FUN_0c2fdba4(iVar3);
      return 0xffffffff;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x14);
  uVar6 = *param_3;
  uVar5 = 0x2c5ea266;
LAB_0c086276:
  (*pcVar7)(param_1,uVar5,uVar6);
  return 0xffffffff;
}


