//  @ 0xc0814f8  (thumb)

undefined4 FUN_0c0814f8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  bool bVar12;
  int iStack_138;
  uint uStack_134;
  undefined1 auStack_130 [128];
  undefined1 auStack_b0 [132];
  
  iVar1 = FUN_0c07c894(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea29e,*param_3);
    uVar11 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0c07c894(param_1,param_3[2]);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea29e,*param_3);
      uVar11 = 0xffffffff;
    }
    else {
      iVar3 = func_0x0c2fe30c(iVar1,1);
      if (iVar3 < 0) {
        uVar11 = *param_3;
        pcVar10 = *(code **)(param_1 + 0x14);
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar10)(param_1,0x2c5ea2c5,uVar11,0x2c6e94b7,*puVar4);
        uVar11 = 0xffffffff;
      }
      else {
        iVar5 = func_0x0c2fe30c(iVar2,1);
        if (iVar5 < 0) {
          uVar11 = *param_3;
          pcVar10 = *(code **)(param_1 + 0x14);
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar10)(param_1,0x2c5ea2c5,uVar11,0x2c6e94b7,*puVar4);
          uVar11 = 0xffffffff;
        }
        else {
          iStack_138 = 0;
          uStack_134 = 0;
          do {
            uVar6 = func_0x0c2ff458(iVar3,auStack_b0,0x80,iStack_138);
            uVar7 = func_0x0c2ff458(iVar5,auStack_130,0x80);
            if (((int)uVar6 < 0) || ((int)uVar7 < 0)) {
              uVar11 = *param_3;
              pcVar10 = *(code **)(param_1 + 0x14);
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              (*pcVar10)(param_1,0x2c5ea2c5,uVar11,0x2c654db4,*puVar4);
LAB_0c0815f8:
              uVar11 = 0xffffffff;
              break;
            }
            uVar9 = uVar6;
            if ((int)uVar7 <= (int)uVar6) {
              uVar9 = uVar7;
            }
            bVar12 = CARRY4(uVar9,uStack_134);
            uStack_134 = uVar9 + uStack_134;
            iStack_138 = iStack_138 + ((int)uVar9 >> 0x1f) + (uint)bVar12;
            if (uVar6 != uVar7) {
LAB_0c081636:
              (**(code **)(param_1 + 0x14))(param_1,0x2c5e8da3,uStack_134);
              goto LAB_0c0815f8;
            }
            iVar8 = FUN_0c06674e(auStack_b0,auStack_130,uVar6);
            if (iVar8 != 0) goto LAB_0c081636;
            uVar11 = 0;
          } while (0x7f < (int)uVar6);
          func_0x0c2fdba4(iVar5);
        }
        func_0x0c2fdba4(iVar3);
      }
      FUN_0c07bbb2(iVar2);
    }
    FUN_0c07bbb2(iVar1);
  }
  return uVar11;
}


