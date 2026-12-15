// FUN_0c8d09f0 @ 0xc8d09f0  (thumb)

int * FUN_0c8d09f0(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puStack_2c;
  
  piVar1 = (int *)FUN_0c8fd198(8);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccaf04,0x2cc66bd0,0x2cdff6c4);
  }
  else {
    iVar2 = FUN_0ca4e7f8(*param_1);
    iVar3 = FUN_0ca4e7f8(param_1[1]);
    iVar2 = iVar2 + iVar3;
    if (iVar2 < 1) {
      return piVar1;
    }
    uVar5 = *param_1;
    uVar7 = param_1[1];
    iVar3 = FUN_0c8fd198(iVar2 * 8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cccaf2c,0x2cc66bd0,0x2cdff6c4);
    }
    else {
      uVar6 = 0;
      puStack_2c = param_1 + iVar2 + 2;
      iVar9 = 0;
      piVar1[1] = iVar3;
      while (-1 < (int)((uVar5 >> (uVar6 & 0xff) | uVar7 << (0x20 - uVar6 & 0xff) |
                        uVar7 >> (uVar6 - 0x20 & 0xff)) << 0x1f)) {
LAB_0c8d0a78:
        uVar6 = uVar6 + 1;
        if (uVar6 == 0x23) {
          *piVar1 = iVar2;
          return piVar1;
        }
      }
      *(char *)(iVar3 + iVar9 * 8) = (char)uVar6;
      uVar8 = param_1[iVar9 + 2];
      iVar4 = FUN_0c8fd198(uVar8 + 1);
      if (iVar4 != 0) {
        func_0x0c595e30(iVar4,puStack_2c,uVar8);
        *(undefined1 *)(iVar4 + uVar8) = 0;
        puStack_2c = (uint *)((int)puStack_2c + uVar8);
        *(int *)(iVar3 + iVar9 * 8 + 4) = iVar4;
        iVar9 = iVar9 + 1;
        goto LAB_0c8d0a78;
      }
      FUN_0ca4ef40(3,0,0x2cccaf5c,0x2cc66bd0,0x2cdff6c4);
      iVar9 = iVar3;
      do {
        if (*(int *)(iVar9 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar9 + 4) = 0;
        }
        iVar9 = iVar9 + 8;
      } while (iVar2 * 8 + iVar3 != iVar9);
      FUN_0ca57f88(iVar3);
    }
    FUN_0ca57f88(piVar1);
  }
  return (int *)0x0;
}


