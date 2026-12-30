// FUN_0c14e1cc @ 0xc14e1cc  (thumb)

undefined4 FUN_0c14e1cc(int param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *param_2;
  uVar7 = (*(int *)(iVar9 + 0x24) * 3) / 2;
  if ((int)uVar7 < (int)param_4) {
    uVar7 = param_4;
  }
  if (param_3 != 0) {
    iVar2 = FUN_0c14e1ae(param_1,*(undefined4 *)(param_3 + 0x1c),uVar7 << 3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_3 + 0x1c) = iVar2;
  }
  uVar6 = *(int *)(iVar9 + 0x20) + 1;
  for (uVar8 = uVar6; uVar8 < uVar7; uVar8 = uVar8 << 1) {
  }
  if (uVar8 == uVar6) {
    iVar4 = iVar9 + 8;
    FUN_0c14ac2e(iVar4,(uVar8 + uVar7 * 2 + 0xe) * 4);
    iVar2 = FUN_0c14e1ae(param_1,iVar9 + ~*(uint *)(iVar9 + 0x20) * 4,extraout_r1);
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar2 != 0) {
      iVar2 = iVar2 + uVar8 * 4;
      iVar9 = *(int *)(iVar3 + 0x50);
      *(int *)(iVar9 + 4) = iVar2 + 8;
      *(int *)(iVar2 + 8) = iVar9;
      *(int **)(iVar2 + 0xc) = (int *)(iVar3 + 0x50);
      *(int *)(iVar3 + 0x50) = iVar2 + 8;
      goto LAB_0c14e29c;
    }
    iVar2 = *(int *)(iVar3 + 0x50);
    *(int *)(iVar2 + 4) = iVar4;
    *(int *)(iVar9 + 8) = iVar2;
    *(int **)(iVar9 + 0xc) = (int *)(iVar3 + 0x50);
    *(int *)(iVar3 + 0x50) = iVar4;
  }
  else {
    iVar3 = FUN_0c14da68(param_1);
    if (iVar3 != 0) {
      iVar2 = iVar3 + uVar8 * 4;
      FUN_0c14ac2e(iVar9 + 8);
      func_0x0c4349f0(iVar2,iVar9,(*(int *)(iVar9 + 0x28) + 7) * 8);
      iVar4 = *(int *)(param_1 + 0x18);
      piVar1 = (int *)(iVar4 + 0x50);
      iVar10 = *piVar1;
      *(int *)(iVar10 + 4) = iVar2 + 8;
      *(int *)(iVar2 + 8) = iVar10;
      *(int **)(iVar2 + 0xc) = piVar1;
      *(int *)(iVar4 + 0x50) = iVar2 + 8;
      *(uint *)(iVar2 + 0x20) = uVar8 - 1;
      func_0x0c4349c0(iVar3,0,uVar8 << 2);
      uVar6 = 0;
      puVar5 = (uint *)(iVar2 + 0x38);
      while (uVar6 < *(uint *)(iVar2 + 0x28)) {
        uVar6 = uVar6 + 1;
        if (puVar5[1] != 0) {
          iVar3 = (puVar5[1] & uVar8 - 1) * -4 + -4;
          *puVar5 = *puVar5 & 0xfc000000 | *(uint *)(iVar2 + iVar3) & 0x3ffffff;
          *(uint *)(iVar2 + iVar3) = uVar6;
        }
        puVar5 = puVar5 + 2;
      }
      FUN_0c14ad84(param_1,iVar9 + ~*(uint *)(iVar9 + 0x20) * 4);
LAB_0c14e29c:
      *param_2 = iVar2;
      *(uint *)(iVar2 + 0x24) = uVar7;
      return 0;
    }
  }
  return 0xffffffff;
}


