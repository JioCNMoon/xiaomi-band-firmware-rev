//  @ 0xc0814ec  (thumb)

undefined4 FUN_0c0814ec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 uVar12;
  bool bVar13;
  int iStack_140;
  uint uStack_13c;
  undefined1 auStack_138 [128];
  undefined1 auStack_b8 [132];
  
  puVar9 = (undefined4 *)0x0;
  iVar1 = FUN_0c0814b4();
  iVar2 = FUN_0c07c894(iVar1,puVar9[1]);
  if (iVar2 == 0) {
    (**(code **)(iVar1 + 0x14))(iVar1,0x2c5ea29e,*puVar9);
    uVar12 = 0xffffffff;
  }
  else {
    iVar3 = FUN_0c07c894(iVar1,puVar9[2]);
    if (iVar3 == 0) {
      (**(code **)(iVar1 + 0x14))(iVar1,0x2c5ea29e,*puVar9);
      uVar12 = 0xffffffff;
    }
    else {
      iVar4 = func_0x0c2fe30c(iVar2,1);
      if (iVar4 < 0) {
        uVar12 = *puVar9;
        pcVar11 = *(code **)(iVar1 + 0x14);
        puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar11)(iVar1,0x2c5ea2c5,uVar12,0x2c6e94b7,*puVar9);
        uVar12 = 0xffffffff;
      }
      else {
        iVar5 = func_0x0c2fe30c(iVar3,1);
        if (iVar5 < 0) {
          uVar12 = *puVar9;
          pcVar11 = *(code **)(iVar1 + 0x14);
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar11)(iVar1,0x2c5ea2c5,uVar12,0x2c6e94b7,*puVar9);
          uVar12 = 0xffffffff;
        }
        else {
          iStack_140 = 0;
          uStack_13c = 0;
          do {
            uVar6 = func_0x0c2ff458(iVar4,auStack_b8,0x80,iStack_140);
            uVar7 = func_0x0c2ff458(iVar5,auStack_138,0x80);
            if (((int)uVar6 < 0) || ((int)uVar7 < 0)) {
              uVar12 = *puVar9;
              pcVar11 = *(code **)(iVar1 + 0x14);
              puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              (*pcVar11)(iVar1,0x2c5ea2c5,uVar12,0x2c654db4,*puVar9);
LAB_0c0815f8:
              uVar12 = 0xffffffff;
              break;
            }
            uVar10 = uVar6;
            if ((int)uVar7 <= (int)uVar6) {
              uVar10 = uVar7;
            }
            bVar13 = CARRY4(uVar10,uStack_13c);
            uStack_13c = uVar10 + uStack_13c;
            iStack_140 = iStack_140 + ((int)uVar10 >> 0x1f) + (uint)bVar13;
            if (uVar6 != uVar7) {
LAB_0c081636:
              (**(code **)(iVar1 + 0x14))(iVar1,0x2c5e8da3,uStack_13c);
              goto LAB_0c0815f8;
            }
            iVar8 = FUN_0c06674e(auStack_b8,auStack_138,uVar6);
            if (iVar8 != 0) goto LAB_0c081636;
            uVar12 = 0;
          } while (0x7f < (int)uVar6);
          func_0x0c2fdba4(iVar5);
        }
        func_0x0c2fdba4(iVar4);
      }
      FUN_0c07bbb2(iVar3);
    }
    FUN_0c07bbb2(iVar2);
  }
  return uVar12;
}


