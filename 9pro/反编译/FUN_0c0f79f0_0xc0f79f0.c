// FUN_0c0f79f0 @ 0xc0f79f0  (thumb)

undefined4 FUN_0c0f79f0(int param_1,undefined4 param_2,int param_3)

{
  sbyte sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_0c0f79c2(param_2);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uVar10 = 0;
  sVar1 = *(sbyte *)(iVar5 + 7);
  for (iVar7 = 0; iVar7 != (int)uVar11; iVar7 = iVar7 + 1) {
    if (((int)((uint)*(byte *)(*(int *)(iVar5 + 0xc) + iVar7 * 0x10 + 8) << 0x19) < 0) &&
       ((*(byte *)(*(int *)(*(int *)(iVar5 + 0xc) + iVar7 * 0x10) + 5) & 0x18) != 0)) {
      FUN_0c0f7210(param_1);
      uVar10 = 1;
    }
  }
  bVar2 = false;
  iVar7 = 0x18 << sVar1;
  bVar3 = false;
  for (iVar9 = 0; iVar7 = iVar7 + -0x18, iVar9 != 1 << sVar1; iVar9 = iVar9 + 1) {
    iVar4 = iVar7;
    if (param_3 == 0) {
      iVar4 = iVar9 * 0x18;
    }
    piVar8 = (int *)(*(int *)(iVar5 + 0x10) + iVar4);
    if ((*(byte *)(piVar8 + 2) & 0xf) == 0) {
      FUN_0c0f71d4(piVar8);
    }
    else {
      uVar6 = *(byte *)((int)piVar8 + 9) & 0x40;
      if ((*(byte *)((int)piVar8 + 9) & 0x40) != 0) {
        uVar6 = piVar8[4];
      }
      iVar4 = FUN_0c0f729e(param_1,uVar6);
      if (iVar4 == 0) {
        if (((int)((uint)*(byte *)(piVar8 + 2) << 0x19) < 0) &&
           ((*(byte *)(*piVar8 + 5) & 0x18) != 0)) {
          FUN_0c0f7210(param_1);
          uVar10 = 1;
        }
      }
      else {
        if (((int)((uint)*(byte *)(piVar8 + 2) << 0x19) < 0) &&
           ((*(byte *)(*piVar8 + 5) & 0x18) != 0)) {
          bVar3 = true;
        }
        bVar2 = true;
      }
    }
  }
  if (*(char *)(param_1 + 0x4d) != '\0') {
    if (bVar3) {
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x70);
      *(int *)(param_1 + 0x70) = iVar5;
      return uVar10;
    }
    if (bVar2) {
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x74);
      *(int *)(param_1 + 0x74) = iVar5;
      return uVar10;
    }
    if (*(char *)(param_1 + 0x4e) != '\x01') {
      *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 0x20;
      return uVar10;
    }
  }
  *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(param_1 + 0x68) = iVar5;
  return uVar10;
}


