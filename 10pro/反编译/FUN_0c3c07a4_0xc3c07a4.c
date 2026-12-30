// FUN_0c3c07a4 @ 0xc3c07a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c07a4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  iVar5 = *(int *)(param_1 + 0x58);
  uVar10 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xfc));
  FUN_0c130d20(6,___add_subs_info_global,0x2cb794c0,*(undefined2 *)(iVar5 + 0x10c),
               *(undefined4 *)(iVar5 + 0x104),*(undefined2 *)(iVar5 + 0x114),uVar10);
  FUN_0c229650(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc0));
  FUN_0c229650(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc4));
  FUN_0c229650(*(undefined4 *)(*(int *)(param_1 + 0x58) + 200));
  demostrate(param_1,0x2cd112b4,0);
  hh_mode_state(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xbc));
  FUN_0c69c902(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc));
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0x1c4);
    *(undefined4 *)(iVar5 + 0x1b8) = 0x2cd13910;
    iVar6 = *(int *)(iVar5 + 0x1c0);
    uVar2 = *(uint *)(iVar5 + 0x1c8);
    if (uVar1 == 0xffffffff) {
      while (uVar2 != 0) {
        uVar2 = uVar2 + 1;
        *(uint *)(iVar5 + 0x1c8) = uVar2;
      }
    }
    else {
      uVar8 = (uVar1 + 1) - iVar6;
      if (iVar6 == 0) {
        while (uVar1 < uVar2) {
          bVar9 = uVar1 + 1 == uVar2;
          uVar2 = uVar2 + 1;
          if (bVar9) goto LAB_0c3c0870;
          *(uint *)(iVar5 + 0x1c8) = uVar2;
        }
        *(uint *)(iVar5 + 0x1c8) = uVar8;
      }
      else {
        while ((uVar3 = uVar8, iVar6 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
          uVar2 = uVar3 + 1;
          *(uint *)(iVar5 + 0x1c8) = uVar2;
        }
      }
    }
LAB_0c3c0870:
    FUN_0c688860(*(undefined4 *)(iVar5 + 0x1bc));
    if (*(int *)(iVar5 + 0x2c) != 0) {
      piVar7 = *(int **)(iVar5 + 0x28);
      piVar4 = *(int **)(*(int *)(iVar5 + 0x24) + 4);
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar4 = *piVar7;
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      while (piVar7 != (int *)(iVar5 + 0x24)) {
        piVar4 = (int *)piVar7[1];
        FUN_0c688864(piVar7,0x28);
        piVar7 = piVar4;
      }
    }
    if (*(int *)(iVar5 + 0x1c) != 0) {
      piVar7 = *(int **)(iVar5 + 0x18);
      piVar4 = *(int **)(*(int *)(iVar5 + 0x14) + 4);
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar4 = *piVar7;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      while (piVar7 != (int *)(iVar5 + 0x14)) {
        piVar4 = (int *)piVar7[1];
        FUN_0c688864(piVar7,0x20);
        piVar7 = piVar4;
      }
    }
    if (*(int *)(iVar5 + 0xc) != 0) {
      piVar7 = *(int **)(iVar5 + 8);
      piVar4 = *(int **)(*(int *)(iVar5 + 4) + 4);
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar4 = *piVar7;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      while (piVar7 != (int *)(iVar5 + 4)) {
        piVar4 = (int *)piVar7[1];
        FUN_0c688864(piVar7,0x20);
        piVar7 = piVar4;
      }
    }
    FUN_0c688864(iVar5,0x1d0);
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}


