// FUN_0c8c3538 @ 0xc8c3538  (thumb)

void FUN_0c8c3538(undefined4 param_1,undefined4 param_2)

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
  
  puVar1 = (ushort *)func_0x0c596908(param_2);
  iVar2 = func_0x0c596998(param_2);
  iVar3 = func_0x0c5976f0(param_2);
  if ((iVar2 == iRam200eb374) ||
     ((iVar8 = func_0x0c595ce0(0x2cdfe714,param_2), iVar8 == 1 && (iVar2 == iRam200eb374)))) {
    uVar9 = (uint)*puVar1;
    if (*(ushort *)(iVar3 + 0x86) != uVar9) {
      *(ushort *)(iVar3 + 0x86) = *puVar1;
      func_0x0c597708(iVar3,uVar9);
      func_0x0c5974f0(iVar3);
      uVar4 = func_0x0c5967c8(iVar3);
      uVar5 = func_0x0c597850(iVar3);
      uVar6 = func_0x0c596de8(iVar3);
      uVar7 = func_0x0c596fa0(iVar3);
      iVar2 = func_0x0c597788(iVar3);
      if (iVar2 != 0) {
        uVar10 = FixedToFP(uVar9,0x20,0x20,8,0,0);
        uVar11 = FUN_0ca9d35c(uVar10);
        uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar12 = FUN_0ca9d338(uVar6);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar13 = FUN_0ca9d338(uVar4);
        uVar14 = FUN_0ca9d40c((int)uVar12,uVar6,(int)uVar11,uVar10);
        uVar12 = FUN_0ca9d09c((int)uVar12,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
        uVar12 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
        uVar13 = FUN_0ca9d338(uVar7);
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0ca9d338(uVar5);
        uVar11 = FUN_0ca9d40c((int)uVar13,uVar4,(int)uVar11,uVar10);
        uVar11 = FUN_0ca9d09c((int)uVar13,uVar4,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
        FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar11,
                     (int)((ulonglong)uVar11 >> 0x20));
        uVar4 = FUN_0ca9d96c();
        uVar5 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        (*(code *)0x1c02ac45)(iVar3,uVar5,uVar4);
        return;
      }
    }
  }
  return;
}


