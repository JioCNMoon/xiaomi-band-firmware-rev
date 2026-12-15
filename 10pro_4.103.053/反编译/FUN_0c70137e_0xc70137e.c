// FUN_0c70137e @ 0xc70137e  (thumb)

undefined4 FUN_0c70137e(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_170 [44];
  undefined4 uStack_144;
  int iStack_140;
  
  iVar3 = FUN_0c2807d8(in_r3,auStack_170,0x2cc78d1c);
  if (iVar3 < 0) {
    FUN_0c27f214(auStack_170);
    uVar4 = FUN_0c27b2fc(uStack_144);
    FUN_0ca4ef40(3,0,0x2cc78d24,0x2cc79554,0x2cdd53b8,uStack_144,uVar4);
  }
  else {
    uVar6 = *(uint *)(iStack_140 + 8);
    lVar1 = (ulonglong)*(uint *)(iStack_140 + 0x18) * (ulonglong)uVar6;
    lVar2 = (ulonglong)*(uint *)(iStack_140 + 0x20) * (ulonglong)uVar6;
    uVar8 = (uint)lVar2;
    uVar7 = *(int *)(iStack_140 + 0xc) * *(uint *)(iStack_140 + 0x20) +
            uVar6 * *(int *)(iStack_140 + 0x24) + (int)((ulonglong)lVar2 >> 0x20);
    uVar9 = FUN_0ca9d3a0((int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20) +
                         *(int *)(iStack_140 + 0xc) * *(uint *)(iStack_140 + 0x18) +
                         uVar6 * *(int *)(iStack_140 + 0x1c));
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = FUN_0ca9d3a0(uVar8,uVar7);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    FUN_0ca9d40c((int)uVar10,uVar5,0,0x3e100000);
    FUN_0ca9d40c((int)uVar10,uVar5,0,0x3eb00000);
    FUN_0ca9d40c((int)uVar9,uVar4,0,0x3e100000);
    FUN_0ca9d40c((int)uVar9,uVar4,0,0x3eb00000);
    FUN_0ca4ef40(6,0,0x2cc78d60,0x2cc79554,0x2cdd53b8);
    if (uVar7 != 0 || uVar7 < (0x45fffff < uVar8)) {
      FUN_0c27f214(auStack_170);
      return 0;
    }
    FUN_0c27f214(auStack_170);
    FUN_0ca4ef40(3,0,0x2cc78da8,0x2cc79554,0x2cdd53b8);
  }
  return 1;
}


