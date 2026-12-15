// FUN_0c229f00 @ 0xc229f00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c22a01c) */
/* WARNING: Removing unreachable block (ram,0x0c22a02a) */
/* WARNING: Removing unreachable block (ram,0x0c22a1a4) */
/* WARNING: Removing unreachable block (ram,0x0c22a038) */
/* WARNING: Removing unreachable block (ram,0x0c22a03e) */
/* WARNING: Removing unreachable block (ram,0x0c22a08e) */
/* WARNING: Removing unreachable block (ram,0x0c22a048) */
/* WARNING: Removing unreachable block (ram,0x0c22a160) */
/* WARNING: Removing unreachable block (ram,0x0c22a164) */
/* WARNING: Removing unreachable block (ram,0x0c22a168) */
/* WARNING: Removing unreachable block (ram,0x0c22a17a) */
/* WARNING: Removing unreachable block (ram,0x0c22a180) */
/* WARNING: Removing unreachable block (ram,0x0c22a184) */
/* WARNING: Removing unreachable block (ram,0x0c22a094) */
/* WARNING: Removing unreachable block (ram,0x0c22a052) */
/* WARNING: Removing unreachable block (ram,0x0c22a19e) */
/* WARNING: Removing unreachable block (ram,0x0c22a070) */
/* WARNING: Removing unreachable block (ram,0x0c22a080) */
/* WARNING: Removing unreachable block (ram,0x0c22a144) */
/* WARNING: Removing unreachable block (ram,0x0c22a154) */
/* WARNING: Removing unreachable block (ram,0x0c22a098) */
/* WARNING: Removing unreachable block (ram,0x0c22a084) */
/* WARNING: Removing unreachable block (ram,0x0c22a09c) */
/* WARNING: Removing unreachable block (ram,0x0c22a0a0) */
/* WARNING: Removing unreachable block (ram,0x0c22a0a2) */
/* WARNING: Removing unreachable block (ram,0x0c22a18a) */
/* WARNING: Removing unreachable block (ram,0x0c22a0a4) */
/* WARNING: Removing unreachable block (ram,0x0c22a0bc) */
/* WARNING: Removing unreachable block (ram,0x0c22a0c4) */
/* WARNING: Removing unreachable block (ram,0x0c22a0cc) */
/* WARNING: Removing unreachable block (ram,0x0c22a0dc) */
/* WARNING: Removing unreachable block (ram,0x0c22a186) */
/* WARNING: Removing unreachable block (ram,0x0c22a0de) */
/* WARNING: Removing unreachable block (ram,0x0c22a0ea) */
/* WARNING: Removing unreachable block (ram,0x0c22a0ec) */
/* WARNING: Removing unreachable block (ram,0x0c22a0f0) */
/* WARNING: Removing unreachable block (ram,0x0c22687c) */
/* WARNING: Removing unreachable block (ram,0x0c22a0fc) */
/* WARNING: Removing unreachable block (ram,0x0c22a11a) */

undefined8 FUN_0c229f00(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  
  if ((param_4 == -1) && (*(ushort *)((int)param_3 + 6) - 0x15 < 9)) {
    if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) == '\0') {
      iVar11 = param_3[10];
      if (-1 < iVar11) {
        if (iVar11 != 0) {
          switch(*(undefined1 *)(*(ushort *)((int)param_3 + 6) + 0x2cd8ae23)) {
          case 0:
            puVar9 = (undefined1 *)param_3[9];
            puVar18 = puVar9 + iVar11 + -1;
            if (puVar9 < puVar9 + iVar11 + -1) {
              do {
                uVar1 = *puVar9;
                puVar10 = puVar9 + 1;
                *puVar9 = *puVar18;
                puVar19 = puVar18 + -1;
                *puVar18 = uVar1;
                puVar9 = puVar10;
                puVar18 = puVar19;
              } while (puVar10 < puVar19);
            }
            break;
          case 1:
            puVar4 = (undefined2 *)param_3[9];
            puVar12 = puVar4 + iVar11 + 0x7fffffff;
            if (puVar4 < puVar4 + iVar11 + 0x7fffffff) {
              do {
                uVar2 = *puVar4;
                puVar5 = puVar4 + 1;
                *puVar4 = *puVar12;
                puVar13 = puVar12 + -1;
                *puVar12 = uVar2;
                puVar4 = puVar5;
                puVar12 = puVar13;
              } while (puVar5 < puVar13);
            }
            break;
          case 2:
            puVar7 = (undefined4 *)param_3[9];
            puVar16 = puVar7 + iVar11 + 0x3fffffff;
            if (puVar7 < puVar7 + iVar11 + 0x3fffffff) {
              do {
                uVar3 = *puVar7;
                puVar8 = puVar7 + 1;
                *puVar7 = *puVar16;
                puVar17 = puVar16 + -1;
                *puVar16 = uVar3;
                puVar7 = puVar8;
                puVar16 = puVar17;
              } while (puVar8 < puVar17);
            }
            break;
          case 3:
            puVar6 = (undefined8 *)param_3[9];
            puVar14 = puVar6 + iVar11 + 0x1fffffff;
            if (puVar6 < puVar6 + iVar11 + 0x1fffffff) {
              do {
                uVar20 = *puVar6;
                *puVar6 = *puVar14;
                puVar6 = puVar6 + 1;
                puVar15 = puVar14 + -1;
                *puVar14 = uVar20;
                puVar14 = puVar15;
              } while (puVar6 < puVar15);
            }
            break;
          default:
            uVar3 = FUN_0ca47fd4();
            FUN_0c22687c(uVar3,0x2cbe23e0,0x2cbe26c4);
            return 0x600000000;
          }
        }
        *param_3 = *param_3 + 1;
        return CONCAT44(0xffffffff,param_3);
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe23f8);
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
  }
  return 0x600000000;
}


