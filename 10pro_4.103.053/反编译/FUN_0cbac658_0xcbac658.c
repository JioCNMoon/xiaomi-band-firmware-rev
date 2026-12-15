// FUN_0cbac658 @ 0xcbac658  (thumb)

void FUN_0cbac658(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  
  *(uint *)(param_1 + 0x20) = param_2 & 0xfffffbff | 0x1000;
  if ((param_2 & 0x10) == 0) {
    FUN_0cb9be90();
    if ((*(uint *)(param_1 + 0x20) & 0x2040) != 0) {
      iVar2 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar2 + 2);
      *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 3;
      iVar5 = *(int *)(param_1 + 4);
      iVar2 = iVar2 + 4 + (uint)uVar1;
      uVar9 = *(undefined4 *)(iVar5 + 0x42);
      uVar4 = *(undefined4 *)(iVar5 + 0x46);
      uVar6 = *(undefined4 *)(iVar5 + 0x4a);
      *(undefined4 *)(iVar2 + 1) = *(undefined4 *)(iVar5 + 0x3e);
      *(undefined4 *)(iVar2 + 5) = uVar9;
      *(undefined4 *)(iVar2 + 9) = uVar4;
      *(undefined4 *)(iVar2 + 0xd) = uVar6;
      puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar3 = *(undefined2 *)(param_1 + 0x24);
      uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3);
      if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
        uVar8 = 6;
      }
      else {
        uVar8 = 7;
      }
      *(undefined4 *)(param_1 + 8) = uVar4;
      FUN_0cb79d5c(iVar2 + -0x14,uVar8 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
      if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
        uVar7 = 4;
      }
      else {
        uVar7 = 3;
      }
      *(undefined1 *)(param_1 + 0x26) = uVar7;
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(param_1 + 0x20) & 0x1800) != 0x1800) {
    return;
  }
  if (*(char *)(iVar2 + 0x60) == -0x7e) {
    *(undefined1 *)(iVar2 + 0x61) = 1;
    uVar8 = *(uint *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x26) = 3;
    if ((int)(uVar8 << 0x19) < 0) {
      iVar5 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar5 + 2);
      iVar10 = iVar2 + 0x1e;
      *(undefined1 *)(iVar5 + 4 + (uint)uVar1) = 3;
      iVar5 = iVar5 + 4 + (uint)uVar1;
      FUN_0cb9abd0(iVar10,0x80);
      if (*(char *)(iVar2 + 0x60) == -0x7e) {
        FUN_0cb9b6b4(iVar5 + 1,iVar2 + 0x82,iVar2 + 0xc2,iVar10,&stack0xffffffdf);
      }
      else {
        FUN_0cb9b6b4(iVar5 + 1,iVar2 + 0x82,iVar2 + 0xc2,iVar10,iVar2);
      }
      uVar4 = *(undefined4 *)(iVar5 + 5);
      uVar6 = *(undefined4 *)(iVar5 + 9);
      uVar9 = *(undefined4 *)(iVar5 + 0xd);
      *(undefined4 *)(iVar2 + 0x3e) = *(undefined4 *)(iVar5 + 1);
      *(undefined4 *)(iVar2 + 0x42) = uVar4;
      *(undefined4 *)(iVar2 + 0x46) = uVar6;
      *(undefined4 *)(iVar2 + 0x4a) = uVar9;
      puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar3 = *(undefined2 *)(param_1 + 0x24);
      uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3,
                           0x2cd74cd8,1);
      if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
        uVar8 = 6;
      }
      else {
        uVar8 = 7;
      }
      *(undefined4 *)(param_1 + 8) = uVar4;
      uVar4 = uRam2014f524;
      *(uint *)(iVar5 + -0x10) = uVar8 | (uint)*(ushort *)(param_1 + 0x24) << 0x10;
      FUN_0cb609a0(uVar4,&UNK_0cb75e01,&UNK_0cb60d7d);
      return;
    }
    if (-1 < (int)(uVar8 << 0x12)) {
      return;
    }
    *(uint *)(param_1 + 0x20) = uVar8 & 0xffffdfff;
    FUN_0cbac478();
    *(undefined1 *)(param_1 + 0x26) = 4;
    return;
  }
  if (*(char *)(iVar2 + 0x60) == -0x7d) {
    FUN_0cb9abd0(iVar2 + 0x1e,0x80);
    uVar8 = *(uint *)(param_1 + 0x20) & 0x40;
    if (*(char *)(iVar2 + (uint)(uVar8 == 0) * 7 + 0x12) == '\x01') {
      uVar4 = FUN_0cbb5f3c(0x28);
      func_0x0cbbb510(uVar4,0,0x28);
      FUN_0cb69c84(*(undefined4 *)(param_1 + 0xc),uVar4);
      if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
        (**(code **)(*piRam2014fb2c + 0x18))(8,uVar4);
      }
    }
    else {
      if (uVar8 == 0) goto LAB_0cbac5c2;
      FUN_0cbabf90(param_1,4);
    }
    if (*(int *)(param_1 + 0x20) << 0x19 < 0) {
      return;
    }
  }
  else {
    if ((int)(*(uint *)(param_1 + 0x20) << 0x19) < 0) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      return;
    }
    FUN_0cbac478();
  }
LAB_0cbac5c2:
  *(undefined1 *)(param_1 + 0x26) = 4;
  return;
}


