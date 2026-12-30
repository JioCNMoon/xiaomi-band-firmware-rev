// FUN_0c28e2a8 @ 0xc28e2a8  (thumb)

void FUN_0c28e2a8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint unaff_r4;
  int unaff_r5;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r7;
  int iVar9;
  int iVar10;
  undefined4 *unaff_r10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  FUN_0c286e00();
  uVar12 = FUN_0c286e00();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  *(int *)(unaff_r7 + 0x48) = (int)uVar12;
  if ((*(int *)(unaff_r7 + 0x14) == 0) && (*(char *)(*(int *)(unaff_r7 + 0x4c) + 0x2f) == '\0')) {
    iVar3 = *(int *)(*(int *)(unaff_r5 + 0x80) + 0x34);
    if (*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x244) == 0) {
      if (iVar3 == 0) goto LAB_0c28c77a;
      iVar7 = **(int **)(*(int *)(unaff_r7 + 0x4c) + 0x20) + iVar7;
    }
    else {
      iVar7 = **(int **)(*(int *)(unaff_r7 + 0x4c) + 0x20) + iVar7;
      if (iVar3 == 0) {
        uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
        uVar1 = FUN_0c2864e4(uVar11,*(undefined4 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x58) = uVar1;
        unaff_r4 = FUN_0c2864e4(uVar11);
      }
    }
    if (-1 < (int)(*(uint *)(unaff_r7 + 0x58) | unaff_r4)) {
      if (*(char *)(*(int *)(unaff_r7 + 0x4c) + 0x2e) == '\0') {
        iVar7 = *(int *)(unaff_r7 + 0x4c);
        FUN_0c27dff0(*(undefined4 *)(iVar7 + 0xc));
        uVar1 = *(undefined4 *)(iVar7 + 4);
        *(int *)(unaff_r7 + 0x4c) = iVar7;
        iVar3 = FUN_0c28787c(uVar1,*(undefined4 *)(unaff_r7 + 0x58),unaff_r7 + 0x184);
        if (iVar3 == 0) {
          puVar8 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x20);
          puVar5 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
          uVar1 = *puVar8;
          uVar11 = puVar8[1];
          *(undefined4 *)(unaff_r7 + 0x44) = *puVar5;
          *(undefined4 *)(unaff_r7 + 0x58) = puVar5[1];
          FUN_0c28af84(*(undefined4 *)(unaff_r7 + 0x5c),unaff_r7 + 0x184,
                       *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x1c));
          iVar7 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 4);
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x188);
          *(int *)(unaff_r7 + 0xac) = *(int *)(unaff_r7 + 0x18c) - *(int *)(unaff_r7 + 0x188);
          piVar6 = *(int **)(*(int *)(iVar7 + 0x80) + 0x34);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))(piVar6[1],unaff_r7 + 0xa8);
          }
          puVar8 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x20);
          if (*(char *)(unaff_r7 + 99) == '\0') {
            uVar1 = *puVar8;
            uVar11 = puVar8[1];
            puVar5 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
            uVar2 = puVar5[1];
            *(undefined4 *)(unaff_r7 + 0x44) = *puVar5;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar2;
          }
          iVar7 = *(int *)(unaff_r7 + 0x4c);
          *puVar8 = 0;
          *(undefined4 *)(*(int *)(iVar7 + 0x20) + 4) = 0;
          iVar3 = FUN_0c28787c(*(undefined4 *)(iVar7 + 4),unaff_r4,unaff_r7 + 0x184);
          if (iVar3 == 0) {
            FUN_0c28af84(*(undefined4 *)(unaff_r7 + 0x5c),unaff_r7 + 0x184,
                         *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x1c));
            iVar7 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 4);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x188);
            *(int *)(unaff_r7 + 0xac) = *(int *)(unaff_r7 + 0x18c) - *(int *)(unaff_r7 + 0x188);
            piVar6 = *(int **)(*(int *)(iVar7 + 0x80) + 0x34);
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))(piVar6[1],unaff_r7 + 0xa8);
            }
            iVar7 = *(int *)(unaff_r7 + 0x4c);
            puVar8 = *(undefined4 **)(iVar7 + 0x20);
            *puVar8 = uVar1;
            puVar8[1] = uVar11;
            puVar8 = *(undefined4 **)(iVar7 + 0x24);
            *puVar8 = *(undefined4 *)(unaff_r7 + 0x44);
            puVar8[1] = *(undefined4 *)(unaff_r7 + 0x58);
          }
        }
      }
      else {
        iVar10 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 8);
        iVar9 = **(int **)(iVar10 + 0x9c);
        iVar3 = FUN_0c27df3c(iVar9,2);
        if (iVar3 == 0) {
          iVar4 = *(int *)(unaff_r7 + 0x48);
          puVar8 = *(undefined4 **)(iVar9 + 0x58);
          uVar1 = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined2 *)(puVar8 + 1) = 0x202;
          *puVar8 = uVar1;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[8] = unaff_r4;
          *(undefined2 *)(puVar8 + 9) = 2;
          iVar7 = FUN_0c27d63c(iVar7 - iVar4);
          puVar8[10] = iVar7 >> 0x10;
          iVar7 = FUN_0c27d63c(*(undefined4 *)(unaff_r7 + 0x54));
          puVar8[0xb] = iVar7 >> 0x10;
          *(undefined4 *)(iVar10 + 0x80) = 2;
          *(undefined4 *)(iVar10 + 0x84) = *(undefined4 *)(iVar9 + 0x34);
          *(undefined4 *)(iVar10 + 0x48) = 0x636f6d70;
          *(undefined4 *)(iVar9 + 0x54) = 2;
        }
      }
      goto LAB_0c28c77c;
    }
  }
LAB_0c28c77a:
  iVar3 = 0x12;
LAB_0c28c77c:
  if (*(int *)(*(int *)(unaff_r7 + 0x5c) + 4) == 0) {
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 4) = iVar3;
  }
  *(undefined4 *)(unaff_r7 + 0x3e08) = 0;
  *(undefined4 *)(unaff_r7 + 0x3e10) = 0;
  *(undefined4 *)(unaff_r7 + 0x3e14) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0x3dfc),*(undefined4 *)(unaff_r7 + 0x3e18));
  *(undefined4 *)(unaff_r7 + 0x3e18) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined4 *)(unaff_r7 + 0xfc) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xe4),*(undefined4 *)(unaff_r7 + 0x100));
  *(undefined4 *)(unaff_r7 + 0xd8) = 0;
  *(undefined4 *)(unaff_r7 + 0xdc) = 0;
  *(undefined4 *)(unaff_r7 + 0x100) = 0;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xc4),*(undefined4 *)(unaff_r7 + 0xe0));
  *(undefined4 *)(unaff_r7 + 0xe0) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x24));
  if (unaff_r10 != (undefined4 *)0x0) {
    uVar1 = *unaff_r10;
    FUN_0c2812cc(uVar1,unaff_r10[2]);
    unaff_r10[2] = 0;
    FUN_0c2812cc(uVar1);
  }
  return;
}


