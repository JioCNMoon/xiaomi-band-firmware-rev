// FUN_0c185ca8 @ 0xc185ca8  (thumb)

void FUN_0c185ca8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if ((*(byte *)(param_1 + 0xc4) & 7) != 3) {
    FUN_0c175ce8(2,0x2cbe112c,0x22f,0x2cd870a4);
    return;
  }
  *(undefined4 *)(*param_2 + param_2[3] * 4) = param_3;
  *(undefined4 *)(param_2[1] + param_2[3] * 4) = param_4;
  uVar4 = (param_2[3] + 1U) -
          *(uint *)(param_1 + 0xb8) * ((param_2[3] + 1U) / *(uint *)(param_1 + 0xb8));
  param_2[3] = uVar4;
  if (*(uint *)(param_1 + 0xb8) <= uVar4) {
    return;
  }
  iVar3 = FUN_0c13f4f0();
  uVar5 = (uint)(*(int *)(param_1 + 0xbc) * iVar3) >> 8;
  iVar3 = FUN_0c14202c(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c) < 0) {
    uVar9 = *(byte *)(param_1 + 0xc4) & 7;
    if (uVar9 == 1) {
      iVar1 = func_0x0c195d2c(param_1,0,0x30);
      iStack_38 = iVar1;
      iStack_38 = func_0x0c195d2c(param_1,0,0x12);
      iVar3 = (*(int *)(param_1 + 0x1c) + iStack_38 + iVar1) - iVar3;
      iVar1 = func_0x0c195d2c(param_1,0x50000,0x48);
      iStack_38 = iVar1;
      iVar6 = func_0x0c195d2c(param_1,0x20000,1);
      iVar1 = iVar1 + iVar6;
      iStack_34 = *(int *)(param_1 + 0x20) - iVar1;
      iStack_2c = *(int *)(param_1 + 0x28) + iVar1;
      uVar9 = *(int *)(param_1 + 0xb8) - 1;
      if (uVar4 < uVar9) {
        iStack_30 = (uVar5 + uVar4 * uVar5) / uVar9 + iVar3 + iVar1;
        iStack_38 = (uVar4 * uVar5) / uVar9 + (iVar3 - iVar1);
        FUN_0c13fbc0(param_1,&iStack_38);
      }
      if (uVar4 != 0) {
        uVar9 = uVar5 * (uVar4 - 1);
        uVar4 = *(int *)(param_1 + 0xb8) - 1;
        iStack_38 = uVar9 / uVar4 + (iVar3 - iVar1);
        iStack_30 = iVar3 + iVar1 + (uVar5 + uVar9) / uVar4;
        FUN_0c13fbc0(param_1,&iStack_38);
      }
    }
    else {
      if (uVar9 != 2) goto FUN_0c13fc14;
      iStack_38 = func_0x0c195d2c(param_1,0,0x15);
      uVar9 = *(int *)(param_1 + 0xbc) * iStack_38;
      uVar5 = (uVar5 + (uVar9 >> 8)) / *(uint *)(param_1 + 0xb8);
      iStack_38 = func_0x0c195d2c(param_1,0,0x30);
      iVar1 = iStack_38 + *(int *)(param_1 + 0x1c);
      iStack_38 = func_0x0c195d2c(param_1,0,0x12);
      iVar1 = iVar1 + iStack_38;
      FUN_0c13f2ec(param_1,&iStack_38);
      iVar3 = (iVar1 + uVar5 * uVar4) - iVar3;
      iStack_30 = uVar5 + iVar3;
      iStack_38 = iVar3 - (uVar9 >> 8);
      FUN_0c13fbc0(param_1,&iStack_38);
    }
    return;
  }
FUN_0c13fc14:
  iVar3 = FUN_0c13e878();
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar1 = FUN_0c1454bc();
  if (iVar1 != 0) {
    iStack_30 = iVar10 - iVar3;
    iStack_2c = iVar7 - iVar3;
    iStack_28 = iVar6 + iVar3;
    iStack_24 = iVar3 + iVar8;
    iVar3 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar3 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar2 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar2,&iStack_30);
      return;
    }
  }
  return;
}


