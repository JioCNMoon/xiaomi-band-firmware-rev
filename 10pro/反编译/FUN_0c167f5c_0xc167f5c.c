// FUN_0c167f5c @ 0xc167f5c  (FUN_0c3a2658)

void FUN_0c167f5c(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  ushort uStack_24;
  ushort auStack_22 [3];
  
  uVar1 = 0x18e;
  uStack_24 = 0;
  do {
    uVar2 = uVar1 | 0x2000;
    func_0x0c4c9010(uVar2,&uStack_24);
    fVar4 = (float)(((uint)uStack_24 << 0x17) >> 0x1b) * (float)param_1 * 0.125;
    uStack_24 = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    func_0x0c4c9010(uVar2,auStack_22);
    auStack_22[0] = auStack_22[0] & 0xfe0f | (ushort)((uStack_24 & 0xfff) << 4);
    uVar3 = uVar1 + 8 | 0x2000;
    func_0x0c4c8878(uVar2);
    func_0x0c4c9010(uVar3,&uStack_24);
    fVar4 = (float)(((uint)uStack_24 << 0x17) >> 0x1b) * (float)param_1 * 0.125;
    uStack_24 = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    func_0x0c4c9010(uVar3,auStack_22);
    uVar1 = uVar1 + 1;
    auStack_22[0] = auStack_22[0] & 0xfe0f | (ushort)((uStack_24 & 0xfff) << 4);
    func_0x0c4c8878(uVar3);
  } while (uVar1 != 0x192);
  return;
}


