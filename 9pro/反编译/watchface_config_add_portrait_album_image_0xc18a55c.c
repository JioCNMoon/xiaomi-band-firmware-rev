// watchface_config_add_portrait_album_image @ 0xc18a55c  (thumb)

int watchface_config_add_portrait_album_image(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined2 uStack_98;
  undefined1 auStack_96 [17];
  undefined1 auStack_85 [101];
  
  puVar5 = auStack_a0;
  puVar3 = (undefined4 *)0x2c67163e;
  do {
    puVar11 = puVar3;
    puVar9 = puVar5;
    uVar8 = puVar11[1];
    *puVar9 = *puVar11;
    puVar9[1] = uVar8;
    puVar5 = puVar9 + 2;
    puVar3 = puVar11 + 2;
  } while (puVar11 + 2 != (undefined4 *)0x2c671656);
  uVar1 = *(undefined1 *)((int)puVar11 + 10);
  *(undefined2 *)(puVar9 + 2) = uRam2c671656;
  *(undefined1 *)((int)puVar9 + 10) = uVar1;
  func_0x0c4349c0(auStack_85,0,0x65);
  iVar4 = func_0x0c434888(auStack_a0);
  uStack_a4 = 0;
  if (param_3 == 0) {
    uVar8 = 0x2c67b4ba;
    iVar12 = param_1 + 0x10;
  }
  else {
    uVar8 = 0x2c67b4db;
    iVar12 = param_1 + 0x18;
  }
  FUN_0c068350(iVar4 + (int)auStack_a0,0x80 - iVar4,uVar8,*(undefined4 *)(param_1 + 0x20));
  iVar4 = clearExcept(auStack_a0,1);
  if (iVar4 < 0) {
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671841,0x2c671623,*puVar5);
    return -1;
  }
  uVar13 = FUN_0c2ff458(iVar4,&uStack_a4);
  if (((int)uVar13 == 4) &&
     (uVar6 = FUN_0c2fe1f4(iVar4,(int)((ulonglong)uVar13 >> 0x20),0,0,2), 4 < uVar6)) {
    sVar2 = (short)uVar6 + -4;
    *(undefined4 *)(iVar12 + 4) = uStack_a4;
    *(short *)(iVar12 + 2) = sVar2;
    FUN_0c06b0e8(6,0x2c671860,0x2c671623,param_3,uStack_a4,sVar2);
    iVar7 = FUN_0c2ff0fc(param_2,iVar12,8);
    if (iVar7 == 8) {
      iVar7 = 0;
      iVar12 = FUN_0c18a2d0(param_2,iVar4,4,0,*(undefined2 *)(iVar12 + 2),0);
      if (iVar12 < 0) {
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c67188f,0x2c671623,*puVar5);
        iVar7 = iVar12;
      }
      else {
        FUN_0c2ffe20(param_2);
      }
      goto LAB_0c18a60e;
    }
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar10 = *puVar5;
    uVar8 = 0x2c671877;
  }
  else {
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar10 = *puVar5;
    uVar8 = 0x2c671850;
  }
  FUN_0c06b0e8(3,uVar8,0x2c671623,uVar10);
  iVar7 = -1;
LAB_0c18a60e:
  FUN_0c2fdba4(iVar4);
  return iVar7;
}


