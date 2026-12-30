// FUN_0c556868 @ 0xc556868  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c556868(void)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_150 [44];
  undefined4 uStack_124;
  int iStack_120;
  
  iVar3 = FUN_0c2237a8(uRam20125700,auStack_150,0x2cbd45fc,0);
  if (-1 < iVar3) {
    uVar8 = *(uint *)(iStack_120 + 8);
    iVar3 = *(int *)(iStack_120 + 0xc);
    lVar1 = (ulonglong)*(uint *)(iStack_120 + 0x18) * (ulonglong)uVar8;
    uVar10 = FUN_0c67de40((int)lVar1,
                          iVar3 * *(uint *)(iStack_120 + 0x18) + uVar8 * *(int *)(iStack_120 + 0x1c)
                          + (int)((ulonglong)lVar1 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    lVar1 = (ulonglong)*(uint *)(iStack_120 + 0x20) * (ulonglong)uVar8;
    uVar11 = FUN_0c67de40((int)lVar1,
                          iVar3 * *(uint *)(iStack_120 + 0x20) + uVar8 * *(int *)(iStack_120 + 0x24)
                          + (int)((ulonglong)lVar1 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = _fusion_async_cb((int)uVar11,uVar7,0,0x3eb00000);
    uVar2 = (ulonglong)uVar12 >> 0x20;
    uVar5 = (undefined4)uVar12;
    uVar11 = _fusion_async_cb((int)uVar11,uVar7,0,0x3e100000);
    uVar13 = _fusion_async_cb((int)uVar10,uVar6,0,0x3e100000);
    uVar10 = _fusion_async_cb((int)uVar10,uVar6,0,0x3eb00000);
    FUN_0c130d20(6,0x2cb9ff84,0x2cbd4ddc,0x2cd3698c,uVar10,uVar13,uVar12,uVar11);
    FUN_0c67e49c(uVar5,(int)uVar2);
    uVar10 = FUN_0c67ddfc();
    uVar8 = uRam2011cb88;
    uVar11 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40590000);
    _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x401e0000);
    fVar4 = (float)FUN_0c67e49c();
    fVar4 = (float)uVar8 + fVar4 * _FUN_0c5569e8 * _FUN_0c5569e8;
    uVar9 = (uint)(0.0 < fVar4) * (int)fVar4;
    if (uVar9 < uVar8) {
      uVar9 = uVar8;
    }
    uVar8 = uVar9;
    uVar11 = FUN_0c67ddfc(fVar4);
    FUN_0c130d20(3,0x2cbd520c,0x2cbd4ddc,0x2cd3698c,uVar10,uVar11,uVar8);
    FUN_0c221d24(auStack_150);
    return uVar9;
  }
  FUN_0c221d24(auStack_150);
  uVar5 = FUN_0c21e1b4(uStack_124);
  FUN_0c130d20(3,0x2cbd51cc,0x2cbd4ddc,0x2cd3698c,uStack_124,uVar5);
  return 0xffffffff;
}


