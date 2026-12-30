// FUN_0c470a6c @ 0xc470a6c  (thumb)

undefined4 FUN_0c470a6c(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  undefined1 auStack_320 [64];
  undefined1 auStack_2e0 [32];
  uint uStack_2c0;
  int iStack_2bc;
  undefined1 auStack_278 [44];
  undefined4 uStack_24c;
  int iStack_248;
  undefined1 auStack_150 [44];
  undefined4 uStack_124;
  int iStack_120;
  
  func_0x0c4c8980(auStack_320,0,0x40);
  iVar3 = FUN_0c2237a8(0,auStack_278,0x2cb9ab80);
  if (iVar3 < 0) {
    FUN_0c221d24(auStack_278);
    uVar4 = FUN_0c21e1b4(uStack_24c);
    FUN_0c130d20(3,0x2cb9ff20,0x2cb60da8,0x2cd222d0,uStack_24c,uVar4);
  }
  else {
    FUN_0c12a83c(auStack_320,0x2cb9ff5c,0x2cb9f9a4,param_1);
    iVar3 = FUN_0c111fb4(auStack_320,auStack_2e0);
    if (iVar3 < 0) {
      uStack_2c0 = 0;
      iStack_2bc = 0;
    }
    puVar14 = auStack_320;
    uVar8 = uStack_2c0;
    FUN_0c130d20(3,0x2cb9ff68,0x2cb60da8,0x2cd222d0,auStack_320,uStack_2c0);
    uVar6 = *(uint *)(iStack_248 + 8);
    lVar1 = (ulonglong)*(uint *)(iStack_248 + 0x18) * (ulonglong)uVar6;
    lVar2 = (ulonglong)*(uint *)(iStack_248 + 0x20) * (ulonglong)uVar6;
    uVar7 = (uint)lVar2;
    iVar3 = *(int *)(iStack_248 + 0xc) * *(uint *)(iStack_248 + 0x20) +
            uVar6 * *(int *)(iStack_248 + 0x24) + (int)((ulonglong)lVar2 >> 0x20);
    uVar9 = FUN_0c67de40((int)lVar1,
                         *(int *)(iStack_248 + 0xc) * *(uint *)(iStack_248 + 0x18) +
                         uVar6 * *(int *)(iStack_248 + 0x1c) + (int)((ulonglong)lVar1 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = FUN_0c67de40(uVar7,iVar3);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = _fusion_async_cb((int)uVar10,uVar5,0,0x3e100000);
    uVar10 = _fusion_async_cb((int)uVar10,uVar5,0,0x3eb00000);
    uVar12 = _fusion_async_cb((int)uVar9,uVar4,0,0x3e100000);
    uVar9 = _fusion_async_cb((int)uVar9,uVar4,0,0x3eb00000,puVar14,uVar8,uVar12,uVar10,uVar11);
    FUN_0c130d20(3,0x2cb9ff84,0x2cb60da8,0x2cd222d0,uVar9);
    uVar8 = iVar3 + iStack_2bc + (uint)CARRY4(uVar7,uStack_2c0);
    if (uVar8 != 0 || uVar8 < (0x45fffff < uVar7 + uStack_2c0)) {
      FUN_0c221d24(auStack_278);
      return 0;
    }
    FUN_0c643ecc(auStack_320);
    FUN_0c221d24(auStack_278);
    iVar3 = FUN_0c2237a8(0,auStack_150,0x2cb9ab80);
    if (iVar3 < 0) {
      FUN_0c221d24(auStack_150);
      uVar4 = FUN_0c21e1b4(uStack_124);
      FUN_0c130d20(3,0x2cb9ff20,0x2cb60da8,0x2cd222bc,uStack_124,uVar4);
      uVar9 = CONCAT44(uVar4,uStack_124);
    }
    else {
      uVar8 = *(uint *)(iStack_120 + 8);
      lVar1 = (ulonglong)*(uint *)(iStack_120 + 0x18) * (ulonglong)uVar8;
      lVar2 = (ulonglong)*(uint *)(iStack_120 + 0x20) * (ulonglong)uVar8;
      uVar7 = (uint)lVar2;
      uVar6 = *(int *)(iStack_120 + 0xc) * *(uint *)(iStack_120 + 0x20) +
              uVar8 * *(int *)(iStack_120 + 0x24) + (int)((ulonglong)lVar2 >> 0x20);
      uVar10 = FUN_0c67de40((int)lVar1,
                            (int)((ulonglong)lVar1 >> 0x20) +
                            *(int *)(iStack_120 + 0xc) * *(uint *)(iStack_120 + 0x18) +
                            uVar8 * *(int *)(iStack_120 + 0x1c));
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c67de40(uVar7,uVar6);
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = _fusion_async_cb((int)uVar11,uVar5,0,0x3e100000);
      uVar11 = _fusion_async_cb((int)uVar11,uVar5,0,0x3eb00000);
      uVar13 = _fusion_async_cb((int)uVar10,uVar4,0,0x3e100000);
      uVar9 = _fusion_async_cb((int)uVar10,uVar4,0,0x3eb00000,uVar9,uVar13,uVar11,uVar12);
      FUN_0c130d20(3,0x2cb9ff84,0x2cb60da8,0x2cd222bc,uVar9);
      if (uVar6 != 0 || uVar6 < (0x45fffff < uVar7)) {
        FUN_0c130d20(3,0x2cb9ffcc,0x2cb60da8,0x2cd222bc,uVar9);
        FUN_0c221d24(auStack_150);
        return 0;
      }
      FUN_0c221d24(auStack_150);
    }
    FUN_0c130d20(3,0x2cba0000,0x2cb60da8,0x2cd222d0,uVar9);
    FUN_0c5f97b4(0x2cb9ab80);
  }
  return 1;
}


