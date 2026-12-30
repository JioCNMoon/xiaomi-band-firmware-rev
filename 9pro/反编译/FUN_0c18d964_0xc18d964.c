// FUN_0c18d964 @ 0xc18d964  (thumb)

undefined4 FUN_0c18d964(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  
  iVar1 = FUN_0c187d54();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6726b3,0x2c6710f8);
  }
  else {
    if (0 < *(int *)(iVar1 + 4)) {
      FUN_0c474dca();
    }
    iStack_20 = FUN_0c187bc0();
    iVar6 = param_1 + 0xd9;
    uStack_1c = (undefined1)uRam200be260;
    uStack_1b = 2;
    iStack_20 = param_2 + iStack_20;
    uStack_1a = 0x24;
    FUN_0c0e0e6c(&iStack_20,iVar6,0x40);
    iVar2 = char_bar_style_set(iVar1,iVar6,6,0x1b4);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar3;
      uVar4 = 0x2c6726bf;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      if (-1 < iVar1) {
        uVar7 = FUN_0c2ff0fc(iVar1,param_1 + 0xd8,1);
        if ((int)uVar7 == 1) {
          lVar8 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),1,0,0);
          if (lVar8 != -1) {
            return 0;
          }
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(4,0x2c6726ea,0x2c6710f8,*puVar3);
        }
        else {
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(4,0x2c6726d4,0x2c6710f8,*puVar3,iVar1);
        }
      }
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar3;
      uVar4 = 0x2c6726fb;
    }
    FUN_0c06b0e8(3,uVar4,0x2c6710f8,iVar6,uVar5);
  }
  return 0xffffffff;
}


