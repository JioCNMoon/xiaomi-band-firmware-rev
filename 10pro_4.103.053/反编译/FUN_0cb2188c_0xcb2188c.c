// FUN_0cb2188c @ 0xcb2188c  (thumb)

void FUN_0cb2188c(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar12 = *param_1;
  uVar11 = param_1[1];
  uVar9 = param_1[2];
  uVar3 = param_1[3];
  uVar2 = uVar12;
  uVar4 = uVar11;
  uVar8 = uVar3;
  uVar10 = uVar9;
  for (uVar6 = 0; uVar7 = uVar4, uVar6 < 0x40; uVar6 = uVar6 + 1) {
    uVar4 = uVar6 >> 4;
    if (uVar4 == 1) {
      uVar5 = (uVar7 ^ uVar10) & uVar8 ^ uVar10;
      uVar4 = uVar6 * 5 + 1 & 0xf;
    }
    else if (uVar4 == 2) {
      uVar5 = uVar7 ^ uVar10 ^ uVar8;
      uVar4 = uVar6 * 3 + 5 & 0xf;
    }
    else if (uVar4 == 0) {
      uVar5 = (uVar10 ^ uVar8) & uVar7 ^ uVar8;
      uVar4 = uVar6;
    }
    else {
      uVar5 = (uVar7 | ~uVar8) ^ uVar10;
      uVar4 = uVar6 * 7 & 0xf;
    }
    iVar1 = FUN_0cb21858(*(int *)(param_2 + uVar4 * 4) +
                         uVar5 + uVar2 + *(int *)(uVar6 * 4 + 0x2ce92df4),
                         *(undefined4 *)(uVar6 * 4 + 0x2ce92ef4));
    uVar2 = uVar8;
    uVar4 = uVar7 + iVar1;
    uVar8 = uVar10;
    uVar10 = uVar7;
  }
  *param_1 = uVar2 + uVar12;
  param_1[1] = uVar7 + uVar11;
  param_1[2] = uVar10 + uVar9;
  param_1[3] = uVar8 + uVar3;
  return;
}


