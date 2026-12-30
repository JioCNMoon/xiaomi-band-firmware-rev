// FUN_0c1a0710 @ 0xc1a0710  (thumb)

undefined4 FUN_0c1a0710(undefined8 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      uVar2 = 0x6a09e667f3bcc908;
      uVar3 = 0xbb67ae8584caa73b;
      uVar4 = 0x3c6ef372fe94f82b;
      uVar5 = 0xa54ff53a5f1d36f1;
      uVar6 = 0x510e527fade682d1;
      uVar7 = 0x9b05688c2b3e6c1f;
      uVar8 = 0x1f83d9abfb41bd6b;
      uVar9 = 0x5be0cd19137e2179;
    }
    else {
      uVar2 = 0xcbbb9d5dc1059ed8;
      uVar3 = 0x629a292a367cd507;
      uVar4 = 0x9159015a3070dd17;
      uVar5 = 0x152fecd8f70e5939;
      uVar6 = 0x67332667ffc00b31;
      uVar7 = 0x8eb44a8768581511;
      uVar8 = 0xdb0c2e0d64f98fa7;
      uVar9 = 0x47b5481dbefa4fa4;
    }
    param_1[9] = uVar9;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    param_1[5] = uVar5;
    param_1[6] = uVar6;
    param_1[7] = uVar7;
    param_1[8] = uVar8;
    uVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    *(uint *)(param_1 + 0x1a) = param_2;
  }
  else {
    uVar1 = 0xffffff8b;
  }
  return uVar1;
}


