// FUN_0c341888 @ 0xc341888  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c341888(int param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar6 = param_1 + 0x5e1;
  FUN_0c12a83c(iVar6,0x2cb698dc,_FUN_0c3419dc);
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac,iVar6);
  }
  bRam20107031 = bRam20107031 + 1;
  FUN_0c141fe0(1,param_1 + 0x88);
  uVar7 = *(uint *)(param_1 + 0x88);
  iVar3 = *(int *)(param_1 + 0x8c);
  uVar2 = *(int *)(param_1 + 0x80) / 1000;
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x78) * 0xfff0bdc0;
  uVar4 = (uint)lVar1;
  iVar9 = iVar3 + ((((iVar3 << 5 | uVar7 >> 0x1b) - iVar3) - (uint)(uVar7 * 0x20 < uVar7)) * 0x200 |
                  uVar7 * 0x1f >> 0x17) + (uint)CARRY4(uVar7 * 0x3e00,uVar7);
  uVar5 = *(int *)(param_1 + 0x90) / 1000;
  uVar8 = uVar7 * 1000000 + uVar5;
  iVar3 = iVar3 + (((iVar9 * 0x40 | uVar7 * 0x3e01 >> 0x1a) - iVar9) -
                  (uint)(uVar7 * 0xf8040 < uVar7 * 0x3e01)) + (uint)CARRY4(uVar7 * 999999,uVar7) +
          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar7 * 1000000,uVar5);
  uVar5 = uVar4 + uVar8;
  uVar10 = FUN_0c67e758(uVar5 - uVar2,
                        (((*(int *)(param_1 + 0x7c) * -1000000 - *(int *)(param_1 + 0x78)) +
                          (int)((ulonglong)lVar1 >> 0x20) + iVar3 + (uint)CARRY4(uVar4,uVar8)) -
                        ((int)uVar2 >> 0x1f)) - (uint)(uVar5 < uVar2),1000,0);
  FUN_0c12a83c(iVar6,0x2cb698e8,_FUN_0c3419dc);
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac,iVar6,*(char *)(param_1 + 0x5e0),uVar8,iVar3,uVar10);
  }
  if ((*(uint *)(param_1 + 0xe8) < *(uint *)(param_1 + 0xf4)) ||
     (**(byte **)(*(int *)(param_1 + 0x5b8) +
                 (*(uint *)(param_1 + 0xe8) - *(uint *)(param_1 + 0xf4)) * 4) <= bRam20107031)) {
    *(undefined1 *)(param_1 + 0x3fc) = 0;
  }
  FUN_0c14a59c(0,param_1 + 0x4f0,&UNK_0c401149,param_1,0,0);
  return;
}


