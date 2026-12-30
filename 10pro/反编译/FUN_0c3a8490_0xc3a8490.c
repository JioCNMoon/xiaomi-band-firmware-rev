// FUN_0c3a8490 @ 0xc3a8490  (thumb)

undefined4 FUN_0c3a8490(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar1 = FUN_0c39d68c();
  uVar10 = (uint)*(byte *)(iVar1 + 8);
  iVar1 = FUN_0c39d68c();
  uVar9 = (uint)*(byte *)(iVar1 + 9);
  if (uVar10 == 0) {
    uVar10 = 0x3c;
    uVar12 = 0x404e000000000000;
  }
  else {
    uVar12 = FUN_0c67ddd8(uVar10);
  }
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar4 = (undefined4)uVar12;
  if (0xfd < (uVar9 - 1 & 0xff)) {
    uVar9 = 0xb4;
  }
  uVar12 = FUN_0c67ddd8(param_2);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uVar12 = FUN_0c67ddfc((float)(longlong)(int)(uVar9 - uVar10));
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar3 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar6,0x7ae147ae,0x3fe7ae14);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar11);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(uVar3,uVar6,0xae147ae1,0x3fe2e147);
  uVar13 = fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar11);
  iVar1 = FUN_0c67e3b8(uVar2,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e3a4(uVar2,uVar5,(int)uVar12,uVar7), iVar1 != 0)) {
    return 1;
  }
  uVar13 = _fusion_async_cb(uVar3,uVar6,0xae147ae1,0x3feae147);
  uVar13 = fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar11);
  uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar1 = FUN_0c67e3cc(uVar2,uVar5,(int)uVar12,uVar7);
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e3a4(uVar2,uVar5,(int)uVar13,uVar8), iVar1 != 0)) {
    return 2;
  }
  uVar12 = _fusion_async_cb(uVar3,uVar6,0xc28f5c29,0x3fec28f5);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar11);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = FUN_0c67e3cc(uVar2,uVar5,(int)uVar13,uVar8);
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e3a4(uVar2,uVar5,(int)uVar12,uVar7), iVar1 != 0)) {
    return 3;
  }
  uVar13 = _fusion_async_cb(uVar3,uVar6,0x66666666,0x3fee6666);
  uVar13 = fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar11);
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar1 = FUN_0c67e3cc(uVar2,uVar5,(int)uVar12,uVar7);
  if ((iVar1 == 0) || (iVar1 = FUN_0c67e3a4(uVar2,uVar5,(int)uVar13,uVar4), iVar1 == 0)) {
    iVar1 = FUN_0c67e3cc(uVar2,uVar5,(int)uVar13,uVar4);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 5;
    }
  }
  else {
    uVar4 = 4;
  }
  return uVar4;
}


