// FUN_0c1df880 @ 0xc1df880  (thumb)

undefined4 FUN_0c1df880(undefined4 param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_170 [44];
  undefined4 uStack_144;
  int iStack_140;
  
  uVar2 = FUN_0c1d9534();
  iVar3 = FUN_0c2807d8(uVar2,auStack_170,param_1,0);
  if (iVar3 < 0) {
    uVar2 = FUN_0c27b2fc(uStack_144);
    FUN_0ca4ef40(3,0,0x2cbcd9d0,0x2cbcb8a4,0x2cbcd8d8,0x2cd789a8,param_1,uStack_144,uVar2);
    FUN_0c27f214(auStack_170);
  }
  else {
    uVar5 = *(uint *)(iStack_140 + 8);
    iVar7 = *(int *)(iStack_140 + 0xc);
    uVar8 = *(uint *)(iStack_140 + 0x10);
    lVar1 = (ulonglong)*(uint *)(iStack_140 + 0x20) * (ulonglong)uVar5;
    uVar6 = (uint)lVar1;
    iVar9 = iVar7 * *(uint *)(iStack_140 + 0x20) + uVar5 * *(int *)(iStack_140 + 0x24) +
            (int)((ulonglong)lVar1 >> 0x20);
    iVar10 = *(int *)(iStack_140 + 0x14);
    uVar4 = *(uint *)(iStack_140 + 0x18);
    iVar3 = *(int *)(iStack_140 + 0x1c);
    FUN_0c27f214(auStack_170);
    if ((uint)(uVar6 <= param_2 + 0x32000U) <= (uint)-iVar9) {
      uVar11 = FUN_0ca9d3a0(uVar6,iVar9);
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3eb00000);
      uVar6 = uVar8 - uVar4;
      lVar1 = (ulonglong)uVar6 * (ulonglong)uVar5;
      uVar12 = FUN_0ca9d3a0((int)lVar1,
                            (int)((ulonglong)lVar1 >> 0x20) +
                            uVar5 * ((iVar10 - iVar3) - (uint)(uVar8 < uVar4)) + uVar6 * iVar7);
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3eb00000);
      uVar13 = FUN_0ca9d3a0((int)((ulonglong)uVar8 * (ulonglong)uVar5),
                            (int)((ulonglong)uVar8 * (ulonglong)uVar5 >> 0x20) +
                            uVar5 * iVar10 + uVar8 * iVar7);
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3eb00000);
      FUN_0ca4ef40(6,0,0x2cbcda40,0x2cbcb8a4,0x2cbcd8d8,0x2cd789a8,uVar13,uVar12,uVar11);
      return 1;
    }
    uVar11 = FUN_0ca9d3a0(uVar6,iVar9);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3f500000);
    uVar12 = FUN_0ca9d318(param_2 + 0x32000U);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3f500000);
    FUN_0ca4ef40(3,0,0x2cbcda00,0x2cbcb8a4,0x2cbcd8d8,0x2cd789a8,uVar12,uVar11);
  }
  return 0;
}


