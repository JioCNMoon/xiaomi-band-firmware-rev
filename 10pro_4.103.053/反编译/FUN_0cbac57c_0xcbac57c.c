// FUN_0cbac57c @ 0xcbac57c  (thumb)

void FUN_0cbac57c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  char acStack_21 [9];
  undefined4 uStack_18;
  
  if ((*(uint *)(param_1 + 0x20) & 0x1800) != 0x1800) {
    return;
  }
  if (*(char *)(param_2 + 0x60) == -0x7e) {
    *(undefined1 *)(param_2 + 0x61) = 1;
    uVar7 = *(uint *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x26) = 3;
    if ((int)(uVar7 << 0x19) < 0) {
      iVar2 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar2 + 2);
      iVar9 = param_2 + 0x1e;
      *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 3;
      iVar2 = iVar2 + 4 + (uint)uVar1;
      FUN_0cb9abd0(iVar9,0x80);
      if (*(char *)(param_2 + 0x60) == -0x7e) {
        iVar6 = *(byte *)(param_2 + 0x61) - 1;
        uVar7 = (uint)(iVar6 * 0x1000000) >> 0x1b;
        acStack_21[0] =
             ((byte)((int)(uint)*(byte *)(param_2 + uVar7) >> (iVar6 + uVar7 * -8 & 0xff)) & 1) +
             0x80;
        FUN_0cb9b6b4(iVar2 + 1,param_2 + 0x82,param_2 + 0xc2,iVar9,acStack_21);
      }
      else {
        FUN_0cb9b6b4(iVar2 + 1,param_2 + 0x82,param_2 + 0xc2,iVar9,param_2);
      }
      uVar4 = *(undefined4 *)(iVar2 + 5);
      uVar5 = *(undefined4 *)(iVar2 + 9);
      uVar8 = *(undefined4 *)(iVar2 + 0xd);
      *(undefined4 *)(param_2 + 0x3e) = *(undefined4 *)(iVar2 + 1);
      *(undefined4 *)(param_2 + 0x42) = uVar4;
      *(undefined4 *)(param_2 + 0x46) = uVar5;
      *(undefined4 *)(param_2 + 0x4a) = uVar8;
      puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar3 = *(undefined2 *)(param_1 + 0x24);
      uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3,
                           0x2cd74cd8,1);
      if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
        uVar7 = 6;
      }
      else {
        uVar7 = 7;
      }
      *(undefined4 *)(param_1 + 8) = uVar4;
      uVar4 = uRam2014f524;
      uStack_18 = 1;
      *(uint *)(iVar2 + -0x10) = uVar7 | (uint)*(ushort *)(param_1 + 0x24) << 0x10;
      FUN_0cb609a0(uVar4,&UNK_0cb75e01,&UNK_0cb60d7d);
      return;
    }
    if (-1 < (int)(uVar7 << 0x12)) {
      return;
    }
    *(uint *)(param_1 + 0x20) = uVar7 & 0xffffdfff;
    FUN_0cbac478();
    *(undefined1 *)(param_1 + 0x26) = 4;
    return;
  }
  if (*(char *)(param_2 + 0x60) == -0x7d) {
    FUN_0cb9abd0(param_2 + 0x1e,0x80);
    uVar7 = *(uint *)(param_1 + 0x20) & 0x40;
    if (*(char *)(param_2 + (uint)(uVar7 == 0) * 7 + 0x12) == '\x01') {
      uVar4 = FUN_0cbb5f3c(0x28);
      func_0x0cbbb510(uVar4,0,0x28);
      FUN_0cb69c84(*(undefined4 *)(param_1 + 0xc),uVar4);
      if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
        (**(code **)(*piRam2014fb2c + 0x18))(8,uVar4);
      }
    }
    else {
      if (uVar7 == 0) goto LAB_0cbac5c2;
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


