//  @ 0xc0814b4  (thumb)

undefined4 FUN_0c0814b4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  code *pcVar12;
  bool bVar13;
  int iStack_150;
  uint uStack_14c;
  undefined1 auStack_148 [128];
  undefined1 auStack_c8 [132];
  
  iVar1 = FUN_0c080578(param_3 & 1);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_0c064b8a(0x2c5e8d96,0x2b,0,param_2);
  }
  uVar3 = FUN_0c081398(iVar2,0);
  (**(code **)(iVar1 + 0x28))(iVar1,uVar3);
  puVar10 = (undefined4 *)0x0;
  iVar2 = FUN_0c0814b4();
  iVar1 = FUN_0c07c894(iVar2,puVar10[1]);
  if (iVar1 == 0) {
    (**(code **)(iVar2 + 0x14))(iVar2,0x2c5ea29e,*puVar10);
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = FUN_0c07c894(iVar2,puVar10[2]);
    if (iVar4 == 0) {
      (**(code **)(iVar2 + 0x14))(iVar2,0x2c5ea29e,*puVar10);
      uVar3 = 0xffffffff;
    }
    else {
      iVar5 = func_0x0c2fe30c(iVar1,1);
      if (iVar5 < 0) {
        uVar3 = *puVar10;
        pcVar12 = *(code **)(iVar2 + 0x14);
        puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar12)(iVar2,0x2c5ea2c5,uVar3,0x2c6e94b7,*puVar10);
        uVar3 = 0xffffffff;
      }
      else {
        iVar6 = func_0x0c2fe30c(iVar4,1);
        if (iVar6 < 0) {
          uVar3 = *puVar10;
          pcVar12 = *(code **)(iVar2 + 0x14);
          puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar12)(iVar2,0x2c5ea2c5,uVar3,0x2c6e94b7,*puVar10);
          uVar3 = 0xffffffff;
        }
        else {
          iStack_150 = 0;
          uStack_14c = 0;
          do {
            uVar7 = func_0x0c2ff458(iVar5,auStack_c8,0x80,iStack_150);
            uVar8 = func_0x0c2ff458(iVar6,auStack_148,0x80);
            if (((int)uVar7 < 0) || ((int)uVar8 < 0)) {
              uVar3 = *puVar10;
              pcVar12 = *(code **)(iVar2 + 0x14);
              puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              (*pcVar12)(iVar2,0x2c5ea2c5,uVar3,0x2c654db4,*puVar10);
LAB_0c0815f8:
              uVar3 = 0xffffffff;
              break;
            }
            uVar11 = uVar7;
            if ((int)uVar8 <= (int)uVar7) {
              uVar11 = uVar8;
            }
            bVar13 = CARRY4(uVar11,uStack_14c);
            uStack_14c = uVar11 + uStack_14c;
            iStack_150 = iStack_150 + ((int)uVar11 >> 0x1f) + (uint)bVar13;
            if (uVar7 != uVar8) {
LAB_0c081636:
              (**(code **)(iVar2 + 0x14))(iVar2,0x2c5e8da3,uStack_14c);
              goto LAB_0c0815f8;
            }
            iVar9 = FUN_0c06674e(auStack_c8,auStack_148,uVar7);
            if (iVar9 != 0) goto LAB_0c081636;
            uVar3 = 0;
          } while (0x7f < (int)uVar7);
          func_0x0c2fdba4(iVar6);
        }
        func_0x0c2fdba4(iVar5);
      }
      FUN_0c07bbb2(iVar4);
    }
    FUN_0c07bbb2(iVar1);
  }
  return uVar3;
}


