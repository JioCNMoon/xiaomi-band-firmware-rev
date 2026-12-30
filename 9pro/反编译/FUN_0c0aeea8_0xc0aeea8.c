// FUN_0c0aeea8 @ 0xc0aeea8  (thumb)

undefined4 FUN_0c0aeea8(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_2 == 0) {
    uVar9 = 0x6a09e667f3bcc908;
    uVar7 = 0xade682d1;
    uVar8 = 0x510e527f;
    uVar5 = 0x2b3e6c1f;
    uVar6 = 0x9b05688c;
    uVar3 = 0xfb41bd6b;
    uVar4 = 0x1f83d9ab;
    uVar1 = 0x137e2179;
    uVar2 = 0x5be0cd19;
    uVar10 = 0xbb67ae8584caa73b;
    uVar11 = 0x3c6ef372fe94f82b;
    uVar12 = 0xa54ff53a5f1d36f1;
  }
  else {
    uVar7 = 0xffc00b31;
    uVar8 = 0x67332667;
    uVar5 = 0x68581511;
    uVar6 = 0x8eb44a87;
    uVar3 = 0x64f98fa7;
    uVar4 = 0xdb0c2e0d;
    uVar1 = 0xbefa4fa4;
    uVar2 = 0x47b5481d;
    uVar9 = 0xcbbb9d5dc1059ed8;
    uVar10 = 0x629a292a367cd507;
    uVar11 = 0x9159015a3070dd17;
    uVar12 = 0x152fecd8f70e5939;
  }
  param_1[2] = uVar9;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = uVar10;
  param_1[4] = uVar11;
  param_1[5] = uVar12;
  *(undefined4 *)(param_1 + 6) = uVar7;
  *(undefined4 *)((int)param_1 + 0x34) = uVar8;
  *(undefined4 *)(param_1 + 7) = uVar5;
  *(undefined4 *)((int)param_1 + 0x3c) = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)((int)param_1 + 0x44) = uVar4;
  *(undefined4 *)(param_1 + 9) = uVar1;
  *(undefined4 *)((int)param_1 + 0x4c) = uVar2;
  *(int *)(param_1 + 0x1a) = param_2;
  return 0;
}


