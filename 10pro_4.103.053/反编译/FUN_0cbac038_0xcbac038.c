// FUN_0cbac038 @ 0xcbac038  (thumb)

void FUN_0cbac038(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  iVar8 = *(int *)(param_1 + 8);
  if ((*(uint *)(iVar8 + 0x20) & 0x40) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  iVar10 = *(int *)(iVar8 + 4);
  iVar2 = FUN_0cb5ffa4(7,0xc);
  uVar11 = (uint)*(ushort *)(iVar2 + 2);
  iVar2 = iVar2 + 4;
  *(undefined1 *)(iVar2 + uVar11) = uVar1;
  iVar9 = iVar2 + uVar11;
  if (*(int *)(iVar8 + 0x20) << 0x18 < 0) {
    *(undefined4 *)(iVar9 + 1) = 0;
    *(undefined2 *)(iVar9 + 5) = 0;
    *(byte *)(iVar9 + 3) = *(byte *)(param_1 + 0xd) & 0x20;
    if ((*(byte *)(param_1 + 0xc) & 0x22) == 0x22) goto LAB_0cbac192;
  }
  else {
    iVar3 = FUN_0cb72b98();
    *(char *)(iVar9 + 1) = (char)iVar3;
    *(bool *)(iVar9 + 2) = (*(byte *)(*(int *)(iVar8 + 0xc) + 0x13) & 0x30) != 0;
    bVar6 = *(byte *)(param_1 + 0xd);
    if ((int)((uint)bVar6 << 0x1c) < 0) {
      bVar12 = (*(byte *)(*(int *)(iVar8 + 0xc) + 0x13) & 0x30) == 0x10;
      if (bVar12) {
        bVar6 = bVar6 & 0xf7;
      }
      if (bVar12) {
        *(byte *)(param_1 + 0xd) = bVar6;
      }
    }
    *(byte *)(iVar9 + 3) = bVar6;
    uVar7 = (uint)*(byte *)(param_1 + 0xc);
    if ((((int)(uVar7 << 0x1f) < 0) && (iVar3 == 3)) && (*(char *)(iVar9 + 2) == '\0')) {
      *(byte *)(iVar9 + 3) = bVar6 & 0xfb;
      uVar7 = (uint)*(byte *)(param_1 + 0xc);
    }
    if ((uVar7 & 0x22) == 0x22) {
LAB_0cbac192:
      uVar1 = 0x10;
      goto LAB_0cbac0c0;
    }
  }
  uVar1 = *(undefined1 *)(*piRam2014fb2c + 0x14);
LAB_0cbac0c0:
  *(undefined1 *)(iVar9 + 4) = uVar1;
  if (((*(byte *)(param_1 + 0xd) & 1) != 0) || ((int)(*(uint *)(iVar8 + 0x20) << 0x18) < 0)) {
    if ((*(uint *)(iVar8 + 0x20) & 0x40) == 0) {
      uVar1 = FUN_0cbabc9c(iVar8,param_1,*(undefined1 *)(iVar10 + 0x15));
      *(undefined1 *)(iVar9 + 5) = uVar1;
      uVar1 = FUN_0cbabc9c(iVar8,param_1,*(undefined1 *)(iVar10 + 0x16),1);
      *(undefined1 *)(iVar9 + 6) = uVar1;
    }
    else {
      uVar1 = FUN_0cbabc9c(iVar8,param_1,0xf,1);
      *(undefined1 *)(iVar9 + 5) = uVar1;
      uVar1 = FUN_0cbabc9c(iVar8,param_1,0xf,0);
      *(undefined1 *)(iVar9 + 6) = uVar1;
    }
  }
  FUN_0cb9abd0(iVar10 + 0x1e,0x80);
  if ((*(uint *)(iVar8 + 0x20) & 0x40) == 0) {
    iVar3 = 7;
  }
  else {
    iVar3 = 0;
  }
  *(undefined4 *)(iVar10 + iVar3 + 0x10) = *(undefined4 *)(iVar2 + uVar11);
  iVar10 = iVar10 + iVar3 + 0x10;
  uVar1 = *(undefined1 *)(iVar9 + 6);
  *(undefined2 *)(iVar10 + 4) = *(undefined2 *)(iVar9 + 4);
  *(undefined1 *)(iVar10 + 6) = uVar1;
  puVar4 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar4 = *(undefined2 *)(iVar8 + 0x24);
  uVar5 = FUN_0cb60410(*(undefined4 *)(iVar8 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar4,
                       0x2cd74cd8,1);
  if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
    uVar11 = 6;
  }
  else {
    uVar11 = 7;
  }
  *(undefined4 *)(iVar8 + 8) = uVar5;
  uVar5 = uRam2014f524;
  *(uint *)(iVar9 + -0x10) = uVar11 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10;
  FUN_0cb609a0(uVar5,&UNK_0cb75e01,&UNK_0cb60d7d,iVar9 + -0x14,1);
  return;
}


