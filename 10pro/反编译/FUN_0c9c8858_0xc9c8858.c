// FUN_0c9c8858 @ 0xc9c8858  (thumb)

void FUN_0c9c8858(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar1 = (ushort *)func_0x0ca00b80(param_2);
  iVar2 = func_0x0ca01068(param_2);
  iVar3 = func_0x0ca004b0(param_2);
  if (iVar2 != iRam200eb8b8) {
    iVar8 = func_0x0ca00358(0x2cdbdc08,param_2);
    if (iVar8 != 1) {
      return;
    }
    if (iVar2 != iRam200eb8b8) {
      return;
    }
  }
  uVar9 = (uint)*puVar1;
  if (*(ushort *)(iVar3 + 0x86) != uVar9) {
    *(ushort *)(iVar3 + 0x86) = *puVar1;
    func_0x0ca00968(iVar3,uVar9);
    func_0x0ca00dc0(iVar3);
    uVar4 = func_0x0ca00890(iVar3);
    uVar5 = func_0x0ca010c8(iVar3);
    uVar6 = func_0x0ca00438(iVar3);
    uVar7 = func_0x0ca009b8(iVar3);
    iVar2 = func_0x0ca005e0(iVar3);
    if (iVar2 != 0) {
      uVar10 = FixedToFP(uVar9,0x20,0x20,8,0,0);
      uVar11 = FUN_0c67ddfc(uVar10);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c67ddd8(uVar6);
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c67ddd8(uVar4);
      uVar14 = _fusion_async_cb((int)uVar12,uVar6,(int)uVar11,uVar10);
      uVar12 = FUN_0c67db3c((int)uVar12,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
      uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar13 = FUN_0c67ddd8(uVar7);
      uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0c67ddd8(uVar5);
      uVar11 = _fusion_async_cb((int)uVar13,uVar4,(int)uVar11,uVar10);
      uVar11 = FUN_0c67db3c((int)uVar13,uVar4,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar11,
                   (int)((ulonglong)uVar11 >> 0x20));
      uVar4 = FUN_0c67e40c();
      uVar5 = FUN_0c67e40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      func_0x0ca003e0(iVar3,uVar5,uVar4);
    }
  }
  return;
}


