// maskColor @ 0xc3eb038  (FUN_0c3a2658)

int maskColor(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  fVar6 = (float)*(uint *)(param_1 + 0x3c);
  fVar7 = *(float *)(param_1 + 0x28) / fVar6;
  fVar4 = *(float *)(param_1 + 0x24) / fVar6;
  fVar6 = *(float *)(param_1 + 0x2c) / fVar6;
  fVar8 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar6 * fVar6);
  *(float *)(param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 0x28) = fVar7;
  *(float *)(param_1 + 0x2c) = fVar6;
  if (fVar8 == 1.1749435e-38 || fVar8 < 1.1749435e-38 != NAN(fVar8)) {
    iVar1 = 0;
  }
  else {
    uVar5 = func_0x0c6844d4(fVar4 / fVar8);
    uVar9 = func_0x0c67ddfc(uVar5);
    func_0x0c67deac((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x61d59ae7,0x404ca994);
    iVar1 = func_0x0c67e40c();
    *(int *)(param_1 + 0x30) = iVar1;
    uVar5 = func_0x0c6844d4(fVar7 / fVar8);
    uVar9 = func_0x0c67ddfc(uVar5);
    func_0x0c67deac((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x61d59ae7,0x404ca994);
    iVar2 = func_0x0c67e40c();
    *(int *)(param_1 + 0x34) = iVar2;
    uVar5 = func_0x0c6844d4(fVar6 / fVar8);
    uVar9 = func_0x0c67ddfc(uVar5);
    func_0x0c67deac((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x61d59ae7,0x404ca994);
    iVar3 = func_0x0c67e40c();
    *(int *)(param_1 + 0x38) = iVar3;
    if (iVar3 + 0x27 < 0 == SCARRY4(iVar3,0x27)) {
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0x37) {
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if ((iVar2 < 0x37) && (0x23 < iVar3)) {
          if (iVar1 < 0x19) {
            return (uint)(0x18 < iVar2) << 1;
          }
          return 2;
        }
      }
      return 3;
    }
    iVar1 = 4;
  }
  return iVar1;
}


