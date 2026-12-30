// FUN_0c9ca374 @ 0xc9ca374  (thumb)

void FUN_0c9ca374(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar1 = func_0x0ca004b0(param_2);
  puVar2 = (ushort *)func_0x0ca00b80(param_2);
  iVar3 = func_0x0ca01068(param_2);
  if (iVar3 == iRam200eb8b4) {
LAB_0c9ca4e6:
    if ((int)((uint)*(byte *)(*(int *)(iVar1 + 0x84) + 10) << 0x1f) < 0) {
      uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)puVar2[3]),puVar2[2]);
      func_0x0ca00d70(iVar1,uStack_30,0);
      if ((char)*puVar2 != '\0') {
        func_0x0ca01378(iVar1,0xff,0);
        return;
      }
      func_0x0ca01378(iVar1,0);
      return;
    }
  }
  else {
    if (iVar3 == iRam200eb8b8) goto LAB_0c9ca3b2;
    iVar6 = func_0x0ca00358(0x2cdbdd18,param_2);
    if (iVar6 != 1) {
      return;
    }
    if (iVar3 == iRam200eb8b4) goto LAB_0c9ca4e6;
  }
  if (iVar3 != iRam200eb8b8) {
    return;
  }
LAB_0c9ca3b2:
  uVar10 = (uint)*puVar2;
  if (*(ushort *)(iVar1 + 0x70) != uVar10) {
    *(ushort *)(iVar1 + 0x70) = *puVar2;
    func_0x0ca00968(iVar1,uVar10);
    uStack_30 = 0;
    iStack_2c = 0;
    func_0x0ca00dc0(iVar1);
    uVar4 = func_0x0ca00890(iVar1);
    uVar5 = func_0x0ca010c8(iVar1);
    iVar6 = func_0x0ca00438(iVar1);
    iVar7 = func_0x0ca009b8(iVar1);
    func_0x0ca01358(iVar1,&uStack_30);
    uVar11 = FixedToFP(uVar10,0x20,0x20,8,0,0);
    uVar12 = FUN_0c67ddfc(uVar11);
    iVar3 = iStack_2c;
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = (undefined4)uVar12;
    if ((uStack_30 == iVar6 / 2) && (iStack_2c == iVar7 / 2)) {
      uVar12 = FUN_0c67ddd8(iVar6);
      uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c67ddd8(uVar4);
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar11,uVar8);
      uVar14 = _fusion_async_cb((int)uVar12,uVar9,uVar11,uVar8);
      uVar12 = FUN_0c67db3c((int)uVar12,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                   (int)((ulonglong)uVar12 >> 0x20));
      uVar4 = FUN_0c67e40c();
      uVar13 = FUN_0c67ddd8(iVar7);
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar12 = FUN_0c67ddd8(uVar5);
      uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar11,uVar8);
      uVar14 = _fusion_async_cb((int)uVar13,uVar9,uVar11,uVar8);
      uVar13 = FUN_0c67db3c((int)uVar13,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    }
    else {
      uVar12 = FUN_0c67ddd8();
      uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c67ddd8(uVar4);
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar11,uVar8);
      uVar14 = _fusion_async_cb((int)uVar12,uVar9,uVar11,uVar8);
      uVar12 = FUN_0c67db3c((int)uVar12,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                   (int)((ulonglong)uVar12 >> 0x20));
      uVar4 = FUN_0c67e40c();
      uVar13 = FUN_0c67ddd8(iVar3);
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar12 = FUN_0c67ddd8(uVar5);
      uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar11,uVar8);
      uVar14 = _fusion_async_cb((int)uVar13,uVar9,uVar11,uVar8);
      uVar13 = FUN_0c67db3c((int)uVar13,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    }
    FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                 (int)((ulonglong)uVar13 >> 0x20));
    uVar5 = FUN_0c67e40c();
    func_0x0ca003e0(iVar1,uVar4,uVar5);
  }
  return;
}


