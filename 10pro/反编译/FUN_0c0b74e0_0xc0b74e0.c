// FUN_0c0b74e0 @ 0xc0b74e0  (thumb)

void FUN_0c0b74e0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c077ba8();
  uVar3 = (uint)(*(int *)(param_1 + 0xbc) * iVar1) >> 8;
  iVar1 = FUN_0c07aa8c(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c) < 0) {
    uVar5 = *(byte *)(param_1 + 0xc4) & 7;
    if (uVar5 == 1) {
      iVar6 = func_0x0c0c7f18(param_1,0,0x30);
      iStack_38 = iVar6;
      iStack_38 = func_0x0c0c7f18(param_1,0,0x12);
      iVar1 = (*(int *)(param_1 + 0x1c) + iStack_38 + iVar6) - iVar1;
      iVar6 = func_0x0c0c7f18(param_1,0x50000,0x48);
      iStack_38 = iVar6;
      iVar2 = func_0x0c0c7f18(param_1,0x20000,1);
      iVar6 = iVar6 + iVar2;
      iStack_34 = *(int *)(param_1 + 0x20) - iVar6;
      iStack_2c = *(int *)(param_1 + 0x28) + iVar6;
      uVar5 = *(int *)(param_1 + 0xb8) - 1;
      if (param_2 < uVar5) {
        iStack_30 = (uVar3 + param_2 * uVar3) / uVar5 + iVar1 + iVar6;
        iStack_38 = (param_2 * uVar3) / uVar5 + (iVar1 - iVar6);
        FUN_0c0786f0(param_1,&iStack_38);
      }
      if (param_2 == 0) {
        return;
      }
      uVar4 = uVar3 * (param_2 - 1);
      uVar5 = *(int *)(param_1 + 0xb8) - 1;
      iStack_38 = uVar4 / uVar5 + (iVar1 - iVar6);
      iStack_30 = iVar1 + iVar6 + (uVar3 + uVar4) / uVar5;
      FUN_0c0786f0(param_1,&iStack_38);
      return;
    }
    if (uVar5 == 2) {
      iStack_38 = func_0x0c0c7f18(param_1,0,0x15);
      uVar5 = *(int *)(param_1 + 0xbc) * iStack_38;
      uVar3 = (uVar3 + (uVar5 >> 8)) / *(uint *)(param_1 + 0xb8);
      iStack_38 = func_0x0c0c7f18(param_1,0,0x30);
      iVar6 = iStack_38 + *(int *)(param_1 + 0x1c);
      iStack_38 = func_0x0c0c7f18(param_1,0,0x12);
      iVar6 = iVar6 + iStack_38;
      FUN_0c0779a4(param_1,&iStack_38);
      iVar1 = (iVar6 + uVar3 * param_2) - iVar1;
      iStack_30 = uVar3 + iVar1;
      iStack_38 = iVar1 - (uVar5 >> 8);
      FUN_0c0786f0(param_1,&iStack_38);
      return;
    }
  }
  FUN_0c078744(param_1);
  return;
}


