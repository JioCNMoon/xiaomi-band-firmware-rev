// FUN_0c0b3be8 @ 0xc0b3be8  (thumb)

void FUN_0c0b3be8(int param_1,int *param_2)

{
  bool bVar1;
  uint *puVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iStack_68;
  int iStack_64;
  int iStack_50;
  uint uStack_4c;
  int iStack_40;
  
  *(undefined4 *)(param_1 + 0x44) = 1;
  pcVar4 = (char *)*param_2;
  if (pcVar4 == (char *)0x0) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    piVar13 = param_2;
    do {
      while( true ) {
        if (*pcVar4 == '\0') goto LAB_0c0b3c20;
        iVar5 = FUN_0c0ada6c(pcVar4,0x2cb32300);
        if (iVar5 == 0) break;
        piVar13 = piVar13 + 1;
        pcVar4 = (char *)*piVar13;
        iVar15 = iVar15 + 1;
        if (pcVar4 == (char *)0x0) goto LAB_0c0b3c20;
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      piVar13 = piVar13 + 1;
      pcVar4 = (char *)*piVar13;
    } while (pcVar4 != (char *)0x0);
  }
LAB_0c0b3c20:
  if (*(int *)(param_1 + 0x40) != iVar15) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c0adae4();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0c0adae4();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    uVar6 = FUN_0c0adaa8(iVar15 << 4);
    iVar5 = iVar15 << 2;
    *(undefined4 *)(param_1 + 0x38) = uVar6;
    iVar7 = FUN_0c0adaa8(iVar5);
    *(int *)(param_1 + 0x3c) = iVar7;
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar5 = 0;
      iVar15 = 0;
    }
    else if (iVar7 == 0) {
      iVar5 = 0;
      iVar15 = 0;
    }
    FUN_0c0ada24(iVar7,0,iVar5);
    *(int *)(param_1 + 0x40) = iVar15;
  }
  *(int **)(param_1 + 0x34) = param_2;
  cVar3 = func_0x0c0c7f18(param_1,0,0x27);
  iStack_68 = func_0x0c0c7f18(param_1,0,0x12);
  iVar15 = func_0x0c0c7f18(param_1,0,0x30);
  iVar5 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar5 << 0x1d < 0) {
    iStack_68 = iStack_68 + iVar15;
  }
  iStack_40 = func_0x0c0c7f18(param_1,0,0x10);
  iVar15 = func_0x0c0c7f18(param_1,0,0x30);
  iVar5 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar5 << 0x1e < 0) {
    iStack_40 = iStack_40 + iVar15;
  }
  iVar15 = func_0x0c0c7f18(param_1,0,0x14);
  iVar5 = func_0x0c0c7f18(param_1,0,0x15);
  iVar7 = FUN_0c077ba8(param_1);
  iVar8 = FUN_0c077c28(param_1);
  uVar10 = *(uint *)(param_1 + 0x44);
  iVar8 = iVar8 - iVar15 * (uVar10 - 1);
  if (uVar10 != 0) {
    uVar18 = 0;
    iStack_50 = 0;
    uStack_4c = 1;
    do {
      iVar9 = *param_2;
      if (iVar9 == 0) {
LAB_0c0b3dac:
        param_2 = param_2 + 1;
      }
      else {
        iVar14 = 0;
        uVar20 = 0;
        iVar16 = iStack_50 << 2;
        piVar13 = param_2;
        do {
          iVar9 = FUN_0c0ada6c(iVar9,0x2cb32300);
          if ((iVar9 == 0) || (*(char *)*piVar13 == '\0')) {
            uVar10 = *(uint *)(param_1 + 0x44);
            if (iVar14 == 0) goto LAB_0c0b3dac;
            iStack_64 = *(int *)(param_1 + 0x3c);
            goto LAB_0c0b3df6;
          }
          iStack_64 = *(int *)(param_1 + 0x3c);
          iVar14 = iVar14 + 1;
          puVar2 = (uint *)((int)piVar13 + iStack_64 + (iStack_50 * 4 - (int)param_2));
          piVar13 = piVar13 + 1;
          iVar9 = *piVar13;
          uVar10 = *puVar2 & 0xf;
          if (uVar10 == 0) {
            uVar20 = uVar20 + 1;
          }
          else {
            uVar20 = uVar20 + uVar10;
          }
        } while (iVar9 != 0);
        uVar10 = *(uint *)(param_1 + 0x44);
LAB_0c0b3df6:
        uVar21 = iVar7 - iVar5 * (iVar14 + -1);
        uVar21 = uVar21 & ~((int)uVar21 >> 0x1f);
        iVar9 = (iVar8 + uVar18) / uVar10 + iStack_40 + -1;
        iVar12 = uVar18 / uVar10 + iStack_40;
        if (cVar3 == '\x01') {
          iVar17 = 0;
          iVar19 = 0;
          uVar10 = 0;
          while( true ) {
            uVar11 = *(uint *)(iStack_64 + iVar16) & 0xf;
            if (uVar11 == 0) {
              iVar19 = iVar19 + 1;
            }
            else {
              iVar19 = iVar19 + uVar11;
            }
            uVar11 = uVar10 / uVar20;
            uVar10 = uVar21 * iVar19;
            FUN_0c0a7770(*(int *)(param_1 + 0x38) + iVar16 * 4,
                         (iVar7 - (uVar10 / uVar20 + iVar17 + -1)) + iStack_68,iVar12,
                         (iVar7 - (uVar11 + iVar17)) + iStack_68,iVar9);
            iVar16 = iVar16 + 4;
            iVar17 = iVar17 + iVar5;
            if (iVar16 == (iStack_50 + iVar14) * 4) break;
            iStack_64 = *(int *)(param_1 + 0x3c);
          }
        }
        else {
          iVar17 = 0;
          iVar19 = 0;
          uVar10 = 0;
          while( true ) {
            uVar11 = uVar10 / uVar20;
            uVar10 = *(uint *)(iStack_64 + iVar16) & 0xf;
            if (uVar10 == 0) {
              iVar19 = iVar19 + 1;
            }
            else {
              iVar19 = iVar19 + uVar10;
            }
            uVar10 = uVar21 * iVar19;
            FUN_0c0a7770(*(int *)(param_1 + 0x38) + iVar16 * 4,uVar11 + iVar17 + iStack_68,iVar12,
                         uVar10 / uVar20 + iVar17 + -1 + iStack_68,iVar9);
            iVar16 = iVar16 + 4;
            iVar17 = iVar17 + iVar5;
            if ((iStack_50 + iVar14) * 4 == iVar16) break;
            iStack_64 = *(int *)(param_1 + 0x3c);
          }
        }
        iStack_50 = iStack_50 + iVar14;
        uVar10 = *(uint *)(param_1 + 0x44);
        param_2 = param_2 + iVar14 + 1;
      }
      uVar18 = iVar8 + uVar18;
      iStack_40 = iStack_40 + iVar15;
      bVar1 = uStack_4c < uVar10;
      uStack_4c = uStack_4c + 1;
    } while (bVar1);
  }
  FUN_0c0772fc(param_1);
  FUN_0c078744(param_1);
  return;
}


