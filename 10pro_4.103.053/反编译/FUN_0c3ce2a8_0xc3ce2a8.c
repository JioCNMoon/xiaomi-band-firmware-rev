// FUN_0c3ce2a8 @ 0xc3ce2a8  (thumb)

int * FUN_0c3ce2a8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar8 = *param_1;
  if (iVar8 == 0) {
    return param_1;
  }
  if (param_2 == -0x7d) {
    FUN_0c3cdde8(3,0x2cc13bfc,0x2cc13be0,0x169,0x2cc13c3c,0x2cc13be0);
    iVar1 = *(int *)(iVar8 + 0x58);
    goto joined_r0x0c3ce420;
  }
  uVar10 = *(undefined4 *)(iVar8 + 0x58);
  iVar1 = FUN_0c3a11b8(uVar10);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      if (*(char *)(iVar8 + 0x40) == '\0') {
        uVar4 = *(undefined4 *)(iVar8 + 0x44);
        FUN_0c3cdde8(3,0x2cc13c54,0x2cc13be0,0x176,uVar4);
        uVar11 = *(undefined4 *)(iVar8 + 0x50);
        uVar2 = FUN_0c27b2fc(0);
        uVar6 = 300;
LAB_0c3ce304:
        iVar1 = FUN_0c3a0bd0(uVar10,uVar11,uVar2,uVar6);
        if (iVar1 == 0) goto LAB_0c3ce3b6;
      }
      else {
        iVar1 = FUN_0c3a0bd0(uVar10,*(undefined4 *)(iVar8 + 0x4c));
        if (iVar1 == 0) {
          FUN_0c3cdde8(3,0x2cc11118,0x2cc13be0,0x174);
        }
      }
LAB_0c3ce310:
      iVar1 = FUN_0c3a0bd0(uVar10,*(undefined4 *)(iVar8 + 0x54));
    }
    else {
      uVar4 = *(undefined4 *)(iVar8 + 0x44);
      FUN_0c3cdde8(3,0x2cc13c54,0x2cc13be0,0x176,uVar4);
      uVar11 = *(undefined4 *)(iVar8 + 0x50);
      uVar2 = FUN_0c27b2fc(param_2);
      if (param_2 != -0x16) {
        uVar6 = 0x12d;
        if (param_2 != -2) {
          uVar6 = 300;
        }
        goto LAB_0c3ce304;
      }
      iVar1 = FUN_0c3a0bd0(uVar10,uVar11,uVar2,0xca);
      if (iVar1 != 0) goto LAB_0c3ce310;
LAB_0c3ce3b6:
      FUN_0c3cdde8(3,0x2cc112d8,0x2cc13be0,0x177,uVar4);
      iVar1 = FUN_0c3a0bd0(uVar10,*(undefined4 *)(iVar8 + 0x54));
    }
    if (iVar1 == 0) {
      FUN_0c3cdde8(3,0x2cc123a8,0x2cc13be0,0x179);
    }
    FUN_0c3a0c34(uVar10,*(undefined4 *)(iVar8 + 0x4c));
    FUN_0c3a0c34(uVar10,*(undefined4 *)(iVar8 + 0x50));
    FUN_0c3a0c34(uVar10,*(undefined4 *)(iVar8 + 0x54));
    iVar1 = FUN_0c3a09a0(uVar10);
    if (iVar1 == 0) {
      FUN_0ca3dfe4(0x2cc13c80,0x69,0);
      return (int *)0xa;
    }
    iVar5 = *(int *)(iVar1 + 8);
    iVar9 = *(int *)(iVar1 + 0xc);
    if (iVar9 != iVar5) {
      uVar7 = 0;
      do {
        while (iVar8 == *(int *)(iVar5 + uVar7 * 4)) {
          *(undefined4 *)(iVar5 + uVar7 * 4) = 0;
          iVar5 = *(int *)(iVar1 + 8);
          iVar9 = *(int *)(iVar1 + 0xc);
          uVar7 = uVar7 + 1;
          if ((uint)(iVar9 - iVar5 >> 2) <= uVar7) {
            iVar1 = *(int *)(iVar8 + 0x58);
            goto joined_r0x0c3ce420;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(iVar9 - iVar5 >> 2));
    }
  }
  iVar1 = *(int *)(iVar8 + 0x58);
joined_r0x0c3ce420:
  if (iVar1 != 0) {
    FUN_0c3a1188();
  }
  if (*(int *)(iVar8 + 0x44) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(iVar8 + 0x48) != 0) {
    FUN_0ca57f88();
  }
  piVar3 = (int *)FUN_0c9c1e9c(iVar8,0x5c);
  return piVar3;
}


