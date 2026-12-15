// FUN_0c2eb732 @ 0xc2eb732  (thumb)

void FUN_0c2eb732(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r7;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r10;
  undefined4 uVar12;
  undefined8 uVar13;
  
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 4);
  uVar1 = FUN_0c2e2be0();
  uVar2 = FUN_0c2e2be0();
  *(undefined4 *)(unaff_r7 + 0x58) = uVar2;
  uVar2 = FUN_0c2e4288();
  *(undefined4 *)(unaff_r7 + 0x54) = uVar2;
  FUN_0c2e4288();
  uVar13 = FUN_0c2e4288();
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  *(int *)(unaff_r7 + 0x48) = (int)uVar13;
  if ((*(int *)(unaff_r7 + 0x14) == 0) && (*(char *)(*(int *)(unaff_r7 + 0x4c) + 0x2f) == '\0')) {
    iVar7 = *(int *)(*(int *)(iVar7 + 0x80) + 0x34);
    if (*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x244) == 0) {
      if (iVar7 == 0) goto LAB_0c2e9c3e;
      iVar8 = **(int **)(*(int *)(unaff_r7 + 0x4c) + 0x20) + iVar8;
    }
    else {
      iVar8 = **(int **)(*(int *)(unaff_r7 + 0x4c) + 0x20) + iVar8;
      if (iVar7 == 0) {
        uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
        uVar2 = FUN_0c2e39a8(uVar12,*(undefined4 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x58) = uVar2;
        uVar1 = FUN_0c2e39a8(uVar12,uVar1);
      }
    }
    if (-1 < (int)(*(uint *)(unaff_r7 + 0x58) | uVar1)) {
      if (*(char *)(*(int *)(unaff_r7 + 0x4c) + 0x2e) == '\0') {
        iVar8 = *(int *)(unaff_r7 + 0x4c);
        FUN_0c2db3a0(*(undefined4 *)(iVar8 + 0xc));
        uVar2 = *(undefined4 *)(iVar8 + 4);
        *(int *)(unaff_r7 + 0x4c) = iVar8;
        iVar7 = FUN_0c2e4d04(uVar2,*(undefined4 *)(unaff_r7 + 0x58),unaff_r7 + 0x184);
        if (iVar7 == 0) {
          puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x20);
          puVar5 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
          uVar2 = *puVar9;
          uVar12 = puVar9[1];
          *(undefined4 *)(unaff_r7 + 0x44) = *puVar5;
          *(undefined4 *)(unaff_r7 + 0x58) = puVar5[1];
          FUN_0c2e842c(*(undefined4 *)(unaff_r7 + 0x5c),unaff_r7 + 0x184,
                       *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x1c));
          iVar8 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 4);
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x188);
          *(int *)(unaff_r7 + 0xac) = *(int *)(unaff_r7 + 0x18c) - *(int *)(unaff_r7 + 0x188);
          piVar6 = *(int **)(*(int *)(iVar8 + 0x80) + 0x34);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))(piVar6[1],unaff_r7 + 0xa8);
          }
          puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x20);
          if (*(char *)(unaff_r7 + 99) == '\0') {
            uVar2 = *puVar9;
            uVar12 = puVar9[1];
            puVar5 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
            uVar3 = puVar5[1];
            *(undefined4 *)(unaff_r7 + 0x44) = *puVar5;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
          }
          iVar8 = *(int *)(unaff_r7 + 0x4c);
          *puVar9 = 0;
          *(undefined4 *)(*(int *)(iVar8 + 0x20) + 4) = 0;
          iVar7 = FUN_0c2e4d04(*(undefined4 *)(iVar8 + 4),uVar1,unaff_r7 + 0x184);
          if (iVar7 == 0) {
            FUN_0c2e842c(*(undefined4 *)(unaff_r7 + 0x5c),unaff_r7 + 0x184,
                         *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x1c));
            iVar8 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 4);
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x188);
            *(int *)(unaff_r7 + 0xac) = *(int *)(unaff_r7 + 0x18c) - *(int *)(unaff_r7 + 0x188);
            piVar6 = *(int **)(*(int *)(iVar8 + 0x80) + 0x34);
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))(piVar6[1],unaff_r7 + 0xa8);
            }
            iVar8 = *(int *)(unaff_r7 + 0x4c);
            puVar9 = *(undefined4 **)(iVar8 + 0x20);
            *puVar9 = uVar2;
            puVar9[1] = uVar12;
            puVar9 = *(undefined4 **)(iVar8 + 0x24);
            *puVar9 = *(undefined4 *)(unaff_r7 + 0x44);
            puVar9[1] = *(undefined4 *)(unaff_r7 + 0x58);
          }
        }
      }
      else {
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 8);
        iVar10 = **(int **)(iVar11 + 0x9c);
        iVar7 = FUN_0c2db2e8(iVar10,2);
        if (iVar7 == 0) {
          iVar4 = *(int *)(unaff_r7 + 0x48);
          puVar9 = *(undefined4 **)(iVar10 + 0x58);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined2 *)(puVar9 + 1) = 0x202;
          *puVar9 = uVar2;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[8] = uVar1;
          *(undefined2 *)(puVar9 + 9) = 2;
          iVar8 = FUN_0c2da9e8(iVar8 - iVar4);
          puVar9[10] = iVar8 >> 0x10;
          iVar8 = FUN_0c2da9e8(*(undefined4 *)(unaff_r7 + 0x54));
          puVar9[0xb] = iVar8 >> 0x10;
          *(undefined4 *)(iVar11 + 0x80) = 2;
          *(undefined4 *)(iVar11 + 0x84) = *(undefined4 *)(iVar10 + 0x34);
          *(undefined4 *)(iVar11 + 0x48) = 0x636f6d70;
          *(undefined4 *)(iVar10 + 0x54) = 2;
        }
      }
      goto LAB_0c2e9c40;
    }
  }
LAB_0c2e9c3e:
  iVar7 = 0x12;
LAB_0c2e9c40:
  if (*(int *)(*(int *)(unaff_r7 + 0x5c) + 4) == 0) {
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 4) = iVar7;
  }
  *(undefined4 *)(unaff_r7 + 0x3e08) = 0;
  *(undefined4 *)(unaff_r7 + 0x3e10) = 0;
  *(undefined4 *)(unaff_r7 + 0x3e14) = 0;
  FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0x3dfc),*(undefined4 *)(unaff_r7 + 0x3e18));
  *(undefined4 *)(unaff_r7 + 0x3e18) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined4 *)(unaff_r7 + 0xfc) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xe4),*(undefined4 *)(unaff_r7 + 0x100));
  *(undefined4 *)(unaff_r7 + 0xd8) = 0;
  *(undefined4 *)(unaff_r7 + 0xdc) = 0;
  *(undefined4 *)(unaff_r7 + 0x100) = 0;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0;
  FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xc4),*(undefined4 *)(unaff_r7 + 0xe0));
  *(undefined4 *)(unaff_r7 + 0xe0) = 0;
  FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x24));
  if (unaff_r10 != (undefined4 *)0x0) {
    uVar2 = *unaff_r10;
    FUN_0c2de558(uVar2,unaff_r10[2]);
    unaff_r10[2] = 0;
    FUN_0c2de558(uVar2);
  }
  return;
}


