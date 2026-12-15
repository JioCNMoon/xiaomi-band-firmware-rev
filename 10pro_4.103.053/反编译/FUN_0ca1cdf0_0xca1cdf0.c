// FUN_0ca1cdf0 @ 0xca1cdf0  (thumb)

uint FUN_0ca1cdf0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_50 [42];
  ushort uStack_26;
  ushort uStack_16;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0ca29fc0(param_1,auStack_50);
    if (iVar1 < 0) {
      return 0;
    }
    uVar2 = FUN_0ca1ce6c(auStack_50);
    FUN_0ca1ca80(param_2,0x2ccf90dc,param_1,uVar2);
    return (uint)(*(uint *)(param_2 + 0xc) <= *(uint *)(param_2 + 0x14));
  }
  FUN_0ca3dfe4(0x2ccf8f78,0xc6,0);
  if (*(int *)(uStack_16 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(uStack_16 + 0x14) = 0;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf8f78,0x1c4,0);
  uVar4 = *(uint *)(uint)uStack_26;
  if (uVar4 == 0x1021994) {
    return 0x2ccf8d50;
  }
  if (uVar4 < 0x1021995) {
    if (uVar4 == 0x7275) {
      uVar3 = 0x2ccf8ef4;
    }
    else {
      if (0x7275 < uVar4) {
        uVar3 = 0x2ccf90ec;
        if (uVar4 == 0xebe8e9) {
          uVar3 = 0x2ccf8eec;
        }
        return uVar3;
      }
      if (uVar4 == 0x4242) {
        uVar3 = 0x2ccf8ecc;
      }
      else {
        uVar3 = 0x2ccf90ec;
        if (uVar4 == 0x4d44) {
          uVar3 = 0x2ccf8d48;
        }
      }
    }
  }
  else {
    if (uVar4 == 0x53464e55) {
      return 0x2ccf8edc;
    }
    if (0x53464e55 < uVar4) {
      uVar3 = 0x2ccf90ec;
      if (uVar4 == 0x5941ff53) {
        uVar3 = 0x2ccf8ee4;
      }
      return uVar3;
    }
    if (uVar4 != 0xa732923) {
      uVar3 = 0x2ccf90ec;
      if (uVar4 == 0x434f5250) {
        uVar3 = 0x2ccf8ed4;
      }
      return uVar3;
    }
    uVar3 = 0x2ccf88fc;
  }
  return uVar3;
}


