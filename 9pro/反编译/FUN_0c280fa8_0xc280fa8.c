// FUN_0c280fa8 @ 0xc280fa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c280fa8(undefined4 param_1,undefined1 *param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar9 + 0x56);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (param_2[0x48] == '\0') {
    FUN_0c06b0e8(6,0x2c6bf621,0x2c6bf31a,_FUN_0c2810a4,*(undefined4 *)(iVar9 + 100),
                 *(undefined4 *)(iVar9 + 0x60));
    uVar6 = *(undefined4 *)(iVar9 + 100);
    *(undefined4 *)(param_2 + 0x1c) = uVar6;
    uVar7 = *(undefined4 *)(iVar9 + 0x60);
    *(undefined4 *)(param_2 + 0x20) = uVar7;
    *(short *)(param_2 + 0x30) = (short)uVar6;
    *(short *)(param_2 + 0x32) = (short)uVar7;
    uVar6 = FUN_0c271910(*(undefined2 *)(param_2 + 0x68),iVar9 + 0x4c);
    param_2[0x24] = 1;
    uVar8 = 0x7fffffff;
    *(undefined4 *)(param_2 + 0x18) = uVar6;
    uVar1 = *(ushort *)(param_2 + 0x4c);
    iVar10 = *(int *)(param_2 + 0x50);
    uRam200a9d8c = 0x7fffffff;
    bVar2 = false;
    for (bVar5 = 0; (uint)bVar5 < (uint)uVar1; bVar5 = bVar5 + 1) {
      iVar3 = iVar10 + (uint)bVar5 * 2;
      if ((*(short *)(iVar3 + 2) == 0) || (*(short *)(iVar3 + 2) == 0x7fff)) {
        *(short *)(iVar3 + 2) = (short)*(undefined4 *)(iVar9 + 100);
      }
      uVar4 = (uint)*(short *)(iVar3 + 2);
      if ((int)uVar4 < (int)uVar8) {
        bVar2 = true;
        uVar8 = uVar4;
      }
      if (uVar4 != 0) {
        param_2[0x24] = 0;
      }
    }
    if (bVar2) {
      uRam200a9d8c = uVar8;
    }
    uVar8 = *(uint *)(iVar9 + 0x60);
    if (uRam200a9d8c <= *(uint *)(iVar9 + 0x60)) {
      uVar8 = uRam200a9d8c;
    }
    *(short *)(param_2 + 0x32) = (short)uVar8;
  }
  uVar6 = FUN_0c279774(param_1,*param_2);
  FUN_0c2807c4(uVar6,param_2);
  FUN_0c46fa4c(uVar6,param_2);
  uVar7 = FUN_0c0645e0(0x2c6bf9b3);
  FUN_0c280984(uVar6,param_2,uVar7);
  return;
}


