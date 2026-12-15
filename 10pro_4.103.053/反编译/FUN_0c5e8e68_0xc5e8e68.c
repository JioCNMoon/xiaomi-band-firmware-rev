// FUN_0c5e8e68 @ 0xc5e8e68  (thumb)

undefined4 FUN_0c5e8e68(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  fVar6 = (float)*(uint *)(param_1 + 0x40);
  fVar7 = *(float *)(param_1 + 0x2c) / fVar6;
  fVar5 = *(float *)(param_1 + 0x28) / fVar6;
  fVar6 = *(float *)(param_1 + 0x30) / fVar6;
  fVar8 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6);
  *(float *)(param_1 + 0x28) = fVar5;
  *(float *)(param_1 + 0x2c) = fVar7;
  *(float *)(param_1 + 0x30) = fVar6;
  if (fVar8 == 1.1754944e-38 || fVar8 < 1.1754944e-38 != NAN(fVar8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0caa39ec(fVar5 / fVar8);
    uVar9 = FUN_0ca9d35c(uVar1);
    FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x1a63c1f8,0x404ca5dc);
    iVar2 = FUN_0ca9d96c();
    *(int *)(param_1 + 0x34) = iVar2;
    uVar1 = FUN_0caa39ec(fVar7 / fVar8);
    uVar9 = FUN_0ca9d35c(uVar1);
    FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x1a63c1f8,0x404ca5dc);
    iVar3 = FUN_0ca9d96c();
    *(int *)(param_1 + 0x38) = iVar3;
    uVar1 = FUN_0caa39ec(fVar6 / fVar8);
    uVar9 = FUN_0ca9d35c(uVar1);
    FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x1a63c1f8,0x404ca5dc);
    iVar4 = FUN_0ca9d96c();
    *(int *)(param_1 + 0x3c) = iVar4;
    if (iVar4 + 0x27 < 0 == SCARRY4(iVar4,0x27)) {
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 0x37) {
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if ((iVar3 < 0x37) && (0x23 < iVar4)) {
          if (0x18 < iVar2) {
            return 2;
          }
          if (iVar3 < 0x19) {
            return 1;
          }
          return 2;
        }
      }
      return 3;
    }
    uVar1 = 4;
  }
  return uVar1;
}


