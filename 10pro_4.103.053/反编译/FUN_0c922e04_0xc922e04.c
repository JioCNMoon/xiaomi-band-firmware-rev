// FUN_0c922e04 @ 0xc922e04  (thumb)

undefined4 FUN_0c922e04(uint param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_160 [44];
  undefined4 uStack_134;
  int iStack_130;
  
  func_0x0c596e18(auStack_160,0,0x148);
  iVar2 = FUN_0c2807d8(0,auStack_160,0x2cc78d1c);
  if (iVar2 < 0) {
    uVar3 = FUN_0c27b2fc(uStack_134);
    FUN_0ca4ef40(3,0,0x2ccdd0f4,0x2ccdd0e4,0x2ce09568,uStack_134,uVar3);
    FUN_0c27f214(auStack_160);
  }
  else {
    lVar1 = (ulonglong)*(uint *)(iStack_130 + 0x18) * (ulonglong)*(uint *)(iStack_130 + 8);
    uVar4 = *(uint *)(iStack_130 + 8) * *(int *)(iStack_130 + 0x1c) +
            *(uint *)(iStack_130 + 0x18) * *(int *)(iStack_130 + 0xc) +
            (int)((ulonglong)lVar1 >> 0x20);
    FUN_0c27f214(auStack_160);
    if ((uint)((int)param_1 >> 0x1f) <= uVar4 &&
        (uint)((uint)lVar1 <= param_1) <= ((int)param_1 >> 0x1f) - uVar4) {
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2ccdd110,0x2ccdd0e4,0x2ce09568);
  }
  return 0;
}


