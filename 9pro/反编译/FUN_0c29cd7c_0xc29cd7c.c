// FUN_0c29cd7c @ 0xc29cd7c  (thumb)

void FUN_0c29cd7c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_20;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(4,0x2c6cc50e,0x2c6cd062,0x2c6cf79b);
    return;
  }
  iVar5 = (uint)*(byte *)(param_1 + 0xd9) + (uint)*(byte *)(param_1 + 0xd8) * 0x3c;
  iVar7 = (uint)*(byte *)(param_1 + 0xd7) + (uint)*(byte *)(param_1 + 0xd6) * 0x3c;
  uVar9 = iVar5 - iVar7 & 0xffff;
  uStack_20 = num_connects(0);
  iVar1 = FUN_0c0712b4(&uStack_20);
  uVar8 = (iVar7 + 0x5a0) - iVar5 & 0xffff;
  uVar4 = uVar8 / 3;
  uVar6 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 0x3c & 0xffff;
  uVar3 = uVar8 >> 1;
  if ((uVar4 <= uVar6) && (uVar6 < uVar3)) {
    uRam200a9fae = 0;
    return;
  }
  uVar2 = uVar9 / 0xc + uVar3;
  if ((uVar3 <= uVar6) && (uVar6 < uVar2)) {
    uRam200a9fae = 1;
    return;
  }
  uVar10 = uVar3 + (uVar9 >> 1);
  if ((uVar2 <= uVar6) && (uVar6 < uVar10)) {
    uRam200a9fae = 2;
    return;
  }
  uVar2 = (uVar9 * 5) / 6 + uVar3;
  if ((uVar10 <= uVar6) && (uVar6 < uVar2)) {
    uRam200a9fae = 3;
    return;
  }
  if ((uVar2 <= uVar6) && (uVar6 < uVar3 + uVar9)) {
    uRam200a9fae = 4;
    return;
  }
  uVar2 = (uVar8 * 0x13) / 0x24 + uVar9;
  if ((uVar3 + uVar9 <= uVar6) && (uVar6 < uVar2)) {
    uRam200a9fae = 5;
    return;
  }
  uVar3 = (uVar8 * 7) / 0xc + uVar9;
  if (uVar6 < uVar2) {
    if (uVar6 < uVar3) goto LAB_0c29ce68;
  }
  else if (uVar6 < uVar3) {
    uRam200a9fae = 6;
    return;
  }
  if (uVar6 <= uVar9 + uVar8) {
    uRam200a9fae = 7;
    return;
  }
LAB_0c29ce68:
  uVar3 = uVar6;
  if (uVar6 < uVar4) {
    uVar3 = 7;
  }
  uRam200a9fae = (undefined2)uVar3;
  if (uVar4 <= uVar6) {
    uRam200a9fae = 0;
  }
  return;
}


