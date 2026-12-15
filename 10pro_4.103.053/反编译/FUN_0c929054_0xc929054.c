// FUN_0c929054 @ 0xc929054  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca27cea) */
/* WARNING: Removing unreachable block (ram,0x0ca27cf2) */
/* WARNING: Removing unreachable block (ram,0x0ca27cfa) */
/* WARNING: Removing unreachable block (ram,0x0ca27c32) */
/* WARNING: Removing unreachable block (ram,0x0ca27bf2) */
/* WARNING: Removing unreachable block (ram,0x0ca27bfa) */
/* WARNING: Removing unreachable block (ram,0x0ca27c02) */
/* WARNING: Removing unreachable block (ram,0x0ca27c16) */
/* WARNING: Removing unreachable block (ram,0x0ca27c18) */
/* WARNING: Removing unreachable block (ram,0x0ca27db6) */
/* WARNING: Removing unreachable block (ram,0x0ca27dbe) */
/* WARNING: Removing unreachable block (ram,0x0ca27d82) */
/* WARNING: Removing unreachable block (ram,0x0ca27d86) */
/* WARNING: Removing unreachable block (ram,0x0ca27d96) */
/* WARNING: Removing unreachable block (ram,0x0ca27c56) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c929054(int *param_1,int param_2,int param_3)

{
  char cVar1;
  byte *pbVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int unaff_r8;
  int iVar14;
  undefined2 *unaff_r9;
  uint uVar15;
  int iVar16;
  ushort *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [16];
  undefined2 uStack_90;
  undefined4 uStack_38;
  int iStack_2c;
  
  iVar12 = *param_1;
  uVar9 = (uint)*(ushort *)((int)param_1 + 10);
  cVar1 = *(char *)(iVar12 + 0x1b);
  iVar20 = *(int *)(iVar12 + 4);
  uVar18 = (uint)*(ushort *)(param_1 + 2);
  uVar3 = *(ushort *)(iVar12 + 10);
  uVar15 = (uint)*(ushort *)(iVar12 + 0xc);
  iVar12 = uVar9 * *(ushort *)(iVar12 + 0x18) + iVar20;
  iVar10 = *(ushort *)(param_1 + 3) - uVar18;
  iVar13 = *(ushort *)((int)param_1 + 0xe) - uVar9;
  if (cVar1 == '\x18') {
    if (param_2 == 0) {
      if ((0 < iVar13) && (0 < iVar10)) {
        iVar20 = 0;
        iVar14 = 0;
        iVar16 = iVar10;
        do {
          iVar7 = iVar12 + uVar18 * 3 + 3;
          iVar19 = iVar14;
          do {
            iVar8 = param_1[4] + (uint)*(byte *)(param_1[5] + iVar19) * 4;
            *(undefined1 *)(iVar7 + -3) =
                 *(undefined1 *)(param_1[4] + (uint)*(byte *)(param_1[5] + iVar19) * 4);
            iVar19 = iVar19 + 1;
            *(undefined1 *)(iVar7 + -2) = *(undefined1 *)(iVar8 + 1);
            *(undefined1 *)(iVar7 + -1) = *(undefined1 *)(iVar8 + 2);
            iVar7 = iVar7 + 3;
          } while (iVar19 != iVar16);
          iVar20 = iVar20 + 1;
          iVar14 = iVar14 + iVar10;
          iVar16 = iVar16 + iVar10;
          iVar12 = iVar12 + (uint)*(ushort *)(*param_1 + 0x18);
          iStack_2c = iVar10;
        } while (iVar13 != iVar20);
      }
    }
    else {
      uVar9 = uVar15 - uVar9 & 0xffff;
      if (((int)(uVar15 - *(ushort *)((int)param_1 + 0xe)) < (int)uVar9) &&
         (iVar12 = iVar10, 0 < iVar10)) {
        while( true ) {
          iVar14 = iVar12 - iVar10;
          iVar13 = ((uVar9 * uVar3 + (uint)uVar3) - uVar18) * 3 + -6 + iVar20;
          do {
            iVar16 = param_1[4] + (uint)*(byte *)(param_1[5] + iVar14) * 4;
            *(undefined1 *)(iVar13 + 3) =
                 *(undefined1 *)(param_1[4] + (uint)*(byte *)(param_1[5] + iVar14) * 4);
            iVar14 = iVar14 + 1;
            *(undefined1 *)(iVar13 + 4) = *(undefined1 *)(iVar16 + 1);
            *(undefined1 *)(iVar13 + 5) = *(undefined1 *)(iVar16 + 2);
            iVar13 = iVar13 + -3;
          } while (iVar14 != iVar12);
          uVar9 = uVar9 - 1 & 0xffff;
          if ((int)uVar9 <= (int)(uVar15 - *(ushort *)((int)param_1 + 0xe))) break;
          uVar18 = (uint)*(ushort *)(param_1 + 2);
          iVar12 = iVar12 + iVar10;
        }
      }
    }
  }
  else if (cVar1 == ' ') {
    if ((0 < iVar13) && (0 < iVar10)) {
      iVar14 = 0;
      iVar16 = 0;
      iVar20 = iVar10;
      do {
        iStack_2c = iVar12;
        puVar6 = (undefined4 *)(iStack_2c + uVar18 * 4);
        iVar12 = iVar16;
        do {
          pbVar2 = (byte *)(param_1[5] + iVar12);
          iVar12 = iVar12 + 1;
          *puVar6 = *(undefined4 *)(param_1[4] + (uint)*pbVar2 * 4);
          puVar6 = puVar6 + 1;
        } while (iVar12 != iVar20);
        iVar14 = iVar14 + 1;
        iVar16 = iVar16 + iVar10;
        iVar20 = iVar20 + iVar10;
        iVar12 = iStack_2c + (uint)*(ushort *)(*param_1 + 0x18);
      } while (iVar13 != iVar14);
    }
  }
  else {
    if (cVar1 != '\x10') {
      uStack_38 = _FUN_0c929258;
      piVar4 = (int *)FUN_0ca4ef40(3,0,0x2ccdea8c,0x2cbf0e80);
      return piVar4;
    }
    if ((0 < iVar13) && (0 < iVar10)) {
      iVar14 = 0;
      iVar16 = 0;
      iVar20 = iVar10;
      do {
        iVar7 = iVar16;
        puVar17 = (ushort *)(iVar12 + uVar18 * 2);
        do {
          pbVar2 = (byte *)(param_1[5] + iVar7);
          iVar7 = iVar7 + 1;
          iVar19 = param_1[4] + (uint)*pbVar2 * 4;
          *puVar17 = (ushort)(*(byte *)(iVar19 + 1) >> 2) << 5 |
                     (ushort)(*(byte *)(iVar19 + 2) >> 3) << 0xb |
                     (ushort)(*(byte *)(param_1[4] + (uint)*pbVar2 * 4) >> 3);
          puVar17 = puVar17 + 1;
        } while (iVar7 != iVar20);
        iVar14 = iVar14 + 1;
        iVar16 = iVar16 + iVar10;
        iVar12 = iVar12 + (uint)*(ushort *)(*param_1 + 0x18);
        iVar20 = iVar20 + iVar10;
        iStack_2c = uVar18 * 2;
      } while (iVar13 != iVar14);
    }
  }
  if (param_3 == 0) {
    return param_1;
  }
  *(undefined4 *)(*param_1 + 0x28) = 0;
  puVar6 = (undefined4 *)*param_1;
  piVar4 = (int *)FUN_0ca0f2e0(*puVar6,&iStack_a8,auStack_a4);
  if ((int)piVar4 < 0) goto LAB_0ca27d60;
  if (iStack_a8 == 0) {
    iVar12 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
    if (iVar12 != -0x19) {
LAB_0ca27c4a:
      FUN_0ca0f3b8(iStack_a8);
      if (-1 < (int)piVar4) {
        return piVar4;
      }
      goto LAB_0ca27d60;
    }
    if ((*(int *)(unaff_r8 + 0x14) != 0) &&
       (pcVar11 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x14), pcVar11 != (code *)0x0)) {
      piVar4 = (int *)(*pcVar11)(0,0x50c,auStack_a0);
      if (-1 < (int)piVar4) {
        *unaff_r9 = uStack_90;
        FUN_0ca0f3b8(iStack_a8);
        return piVar4;
      }
      FUN_0ca0f3b8(iStack_a8);
      goto LAB_0ca27d60;
    }
    FUN_0ca0f3b8(iStack_a8);
  }
  else {
    if (*(int *)(iStack_a8 + 0x10) == 0) {
      FUN_0ca0f3b8(iStack_a8);
      piVar4 = (int *)0xfffffff7;
      goto LAB_0ca27d60;
    }
    iVar12 = *(int *)(*(int *)(iStack_a8 + 0x10) + 0x14);
    if ((iVar12 != 0) && (pcVar11 = *(code **)(iVar12 + 0x14), pcVar11 != (code *)0x0)) {
      piVar4 = (int *)(*pcVar11)(iStack_a8,0x2818,puVar6 + 4);
      goto LAB_0ca27c4a;
    }
    FUN_0ca0f3b8(iStack_a8);
  }
  piVar4 = (int *)0xffffffe7;
LAB_0ca27d60:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = -(int)piVar4;
  return (int *)0xffffffff;
}


