// FUN_0c474170 @ 0xc474170  (thumb)

void FUN_0c474170(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = param_1[1];
  uVar1 = (uint)param_1[3] >> 3;
  uVar6 = uVar1 + 1;
  uVar5 = uVar1 + 2;
  if (uVar1 + 3 < uVar3) {
    iVar4 = *param_1;
    uVar1 = (uint)*(byte *)(iVar4 + uVar5) << 0x10 | (uint)*(byte *)(iVar4 + uVar6) << 8 |
            (uint)*(byte *)(iVar4 + uVar1) | (uint)*(byte *)(iVar4 + uVar1 + 3) << 0x18;
  }
  else {
    uVar2 = 0;
    param_1[4] = 0;
    if (uVar1 < uVar3) {
      uVar2 = (uint)*(byte *)(*param_1 + uVar1);
    }
    if (uVar1 < uVar3) {
      param_1[4] = uVar2;
    }
    if (uVar6 < uVar3) {
      param_1[4] = param_1[4] | (uint)*(byte *)(*param_1 + uVar6) << 8;
    }
    if (uVar5 < uVar3) {
      param_1[4] = param_1[4] | (uint)*(byte *)(*param_1 + uVar5) << 0x10;
    }
    uVar1 = param_1[4];
  }
  param_1[4] = uVar1 >> (param_1[3] & 7U);
  return;
}


