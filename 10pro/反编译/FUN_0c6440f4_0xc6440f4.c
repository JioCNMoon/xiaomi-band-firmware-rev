// FUN_0c6440f4 @ 0xc6440f4  (thumb)

undefined4 FUN_0c6440f4(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_150 [44];
  undefined4 uStack_124;
  int iStack_120;
  
  uVar2 = FUN_0c641480();
  uVar13 = FUN_0c2237a8(uVar2,auStack_150,0x2cb9ab80,0);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 < 0) {
    FUN_0c221d24(auStack_150);
    uVar2 = FUN_0c21e1b4(uStack_124);
    FUN_0c130d20(3,0x2cc11fc0,0x2cb9da58,0x2cd49c40,uStack_124,uVar2);
  }
  else {
    uVar8 = *(uint *)(iStack_120 + 8);
    iVar9 = *(int *)(iStack_120 + 0xc);
    uVar10 = *(uint *)(iStack_120 + 0x18);
    iVar5 = *(int *)(iStack_120 + 0x1c);
    lVar1 = (ulonglong)*(uint *)(iStack_120 + 0x20) * (ulonglong)uVar8;
    uVar11 = (uint)lVar1;
    iVar4 = (int)((ulonglong)lVar1 >> 0x20);
    iVar7 = iVar9 * *(uint *)(iStack_120 + 0x20) + uVar8 * *(int *)(iStack_120 + 0x24) + iVar4;
    bVar12 = uVar11 <= param_1 + 0x32000U;
    iVar6 = -(uint)!bVar12 - iVar7;
    if ((uint)bVar12 <= (uint)-iVar7) {
      FUN_0c221d24(auStack_150,uVar2,iVar4,iVar6);
      return 0;
    }
    FUN_0c221d24(auStack_150,uVar2,iVar4,iVar6);
    FUN_0c130d20(3,0x2cc11ffc,0x2cb9da58,0x2cd49c40,param_1);
    lVar1 = (ulonglong)uVar10 * (ulonglong)uVar8;
    uVar13 = FUN_0c67de40((int)lVar1,
                          uVar8 * iVar5 + uVar10 * iVar9 + (int)((ulonglong)lVar1 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar14 = FUN_0c67de40(uVar11,iVar7);
    uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar15 = _fusion_async_cb((int)uVar14,uVar3,0,0x3e100000);
    uVar14 = _fusion_async_cb((int)uVar14,uVar3,0,0x3eb00000);
    uVar16 = _fusion_async_cb((int)uVar13,uVar2,0,0x3e100000);
    uVar13 = _fusion_async_cb((int)uVar13,uVar2,0,0x3eb00000);
    FUN_0c130d20(3,0x2cb9ff84,0x2cb9da58,0x2cd49c40,uVar13,uVar16,uVar14,uVar15);
  }
  return 0xffffffff;
}


