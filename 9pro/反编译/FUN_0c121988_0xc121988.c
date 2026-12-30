// FUN_0c121988 @ 0xc121988  (thumb)

void FUN_0c121988(int param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c64fef1,0x2c653794,0x2c651dd9);
  }
  else {
    iRam200bd458 = param_1;
    uRam200bd45c = func_0x0c434888();
    uStack_28 = 0;
    uRam200bd45d = param_2;
    FUN_0c064a16(0x200bd26c,&uStack_28);
    FUN_0c06b0e8(4,0x2c652104,0x2c653794,uStack_28);
    func_0x0c4349c0(&uStack_28,0,0x10);
    FUN_0c03b094(0,&uStack_28);
    uVar1 = iStack_20 / 1000000000;
    bVar6 = 0xfffffffa < uStack_28;
    uVar5 = uStack_28 + 5;
    iStack_20 = iStack_20 % 1000000000;
    uStack_28 = uVar5 + uVar1;
    iStack_24 = iStack_24 + (uint)bVar6 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
    do {
      iVar2 = FUN_0c03d81e(0x200bd26c,&uStack_28);
      if (iVar2 != -1) {
        if (iVar2 == 0) goto LAB_0c121a38;
        break;
      }
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar3 == 4);
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c652132,0x2c653bd3,iVar2,*puVar4,iStack_20);
LAB_0c121a38:
    iVar2 = FUN_0c11f9fc(0x200bd12c,4,0x200bd458);
    if (iVar2 < 0) {
      FUN_0c06b0e8(3,0x2c650961,0x2c653794,0x2c652164);
      if (iRam200bd458 != 0) {
        FUN_0c070790(iRam200bd458);
        iRam200bd458 = 0;
      }
    }
  }
  return;
}


