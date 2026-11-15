// destroy_reminder_life_cb @ 0xc12b960  (thumb)

longlong destroy_reminder_life_cb(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (*(char *)(param_1 + 0xc) == '\x04') {
    if (*(int *)(param_1 + 0x24) == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = 0x2e;
      for (iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8))
      {
        lVar9 = destroy_reminder_life_cb(iVar4);
        lVar1 = lVar9;
        if ((-1 < lVar9) && (lVar1 = lVar8, -1 < lVar8)) {
          lVar1 = lVar8 + lVar9 + 0x2e;
        }
        lVar8 = lVar1;
      }
    }
    *(longlong *)(param_1 + 0x40) = lVar8;
  }
  lVar8 = *(longlong *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x58) != 0) {
    lVar8 = (**(code **)(*(int *)(param_1 + 0x58) + 8))(param_1);
  }
  if ((-1 < lVar8) && ((*(uint *)(param_1 + 0x10) & 2) == 0)) {
    uVar6 = 0;
    for (puVar7 = *(undefined4 **)(param_1 + 0x2c); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      iVar4 = func_0x0c434888(*puVar7);
      uVar6 = uVar6 + iVar4 + 2;
    }
    uVar5 = uVar6 + (uint)lVar8;
    uVar3 = 0;
    for (puVar7 = *(undefined4 **)(param_1 + 0x30); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      iVar4 = FUN_0c1261b8(puVar7,0x2c655648,0xc);
      if (iVar4 == 0) {
        iVar4 = func_0x0c434888(*puVar7);
        uVar3 = uVar3 + 2 + iVar4;
      }
    }
    uVar2 = uVar3 + uVar5;
    lVar8 = CONCAT44((int)((ulonglong)lVar8 >> 0x20) + (uint)CARRY4(uVar6,(uint)lVar8) +
                     (uint)CARRY4(uVar3,uVar5) + (uint)(0xfffffffd < uVar2),uVar2 + 2);
  }
  return lVar8;
}


