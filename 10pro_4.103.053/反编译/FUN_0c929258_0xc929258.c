// FUN_0c929258 @ 0xc929258  (thumb)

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

int * FUN_0c929258(uint param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  code *pcVar15;
  int iVar16;
  int unaff_r8;
  byte *pbVar17;
  undefined2 *unaff_r9;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iStack_c4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [16];
  undefined2 uStack_ac;
  undefined4 uStack_5c;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  
  piVar5 = (int *)(param_1 >> 0x1a);
  iVar8 = *piVar5;
  cVar1 = *(char *)(iVar8 + 0x1b);
  uVar19 = (uint)*(ushort *)(iVar8 + 10);
  uVar21 = (uint)*(ushort *)(iVar8 + 0xc);
  iStack_50 = param_3;
  if (cVar1 == '\x18') {
    iVar18 = *(int *)(iVar8 + 4);
    uVar12 = (uint)*(ushort *)(piVar5 + 2);
    puVar10 = (undefined1 *)piVar5[1];
    piVar6 = (int *)(uint)*(ushort *)((int)piVar5 + 10);
    iVar8 = *(ushort *)(piVar5 + 3) - uVar12;
    if (param_2 == 0) {
      if ((piVar6 < (int *)(uint)*(ushort *)((int)piVar5 + 0xe)) && (iVar20 = iVar8 * 4, iVar8 != 0)
         ) {
        puVar13 = puVar10 + iVar20;
        iVar8 = uVar19 * (int)piVar6;
        puVar14 = puVar13;
        while( true ) {
          iVar16 = (uVar12 + iVar8) * 3 + 3 + iVar18;
          do {
            puVar11 = puVar10 + 4;
            *(undefined1 *)(iVar16 + -3) = *puVar10;
            *(undefined1 *)(iVar16 + -2) = puVar10[1];
            *(undefined1 *)(iVar16 + -1) = puVar10[2];
            iVar16 = iVar16 + 3;
            puVar10 = puVar11;
          } while (puVar13 != puVar11);
          piVar6 = (int *)((int)piVar6 + 1U & 0xffff);
          iVar8 = iVar8 + uVar19;
          puVar13 = puVar13 + iVar20;
          if ((int *)(uint)*(ushort *)((int)piVar5 + 0xe) <= piVar6) break;
          uVar12 = (uint)*(ushort *)(piVar5 + 2);
          puVar10 = puVar14;
          puVar14 = puVar14 + iVar20;
        }
      }
    }
    else {
      piVar6 = (int *)(uVar21 - (int)piVar6 & 0xffff);
      if (((int)(uVar21 - (int)(uint)*(ushort *)((int)piVar5 + 0xe)) < (int)piVar6) &&
         (iVar20 = iVar8 * 4, iVar8 != 0)) {
        puVar13 = puVar10 + iVar20;
        puVar14 = puVar13;
        while( true ) {
          iVar8 = (((int)piVar6 * uVar19 + uVar19) - uVar12) * 3 + -6 + iVar18;
          do {
            puVar11 = puVar10 + 4;
            *(undefined1 *)(iVar8 + 3) = *puVar10;
            *(undefined1 *)(iVar8 + 4) = puVar10[1];
            *(undefined1 *)(iVar8 + 5) = puVar10[2];
            iVar8 = iVar8 + -3;
            puVar10 = puVar11;
          } while (puVar11 != puVar13);
          piVar6 = (int *)((int)piVar6 - 1U & 0xffff);
          puVar13 = puVar13 + iVar20;
          if ((int)piVar6 <= (int)(uVar21 - *(ushort *)((int)piVar5 + 0xe))) break;
          uVar12 = (uint)*(ushort *)(piVar5 + 2);
          puVar10 = puVar14;
          puVar14 = puVar14 + iVar20;
        }
      }
    }
  }
  else if (cVar1 == ' ') {
    uVar12 = (uint)*(ushort *)((int)piVar5 + 10);
    uVar21 = (uint)*(ushort *)(piVar5 + 2);
    pbVar17 = (byte *)piVar5[1];
    iVar18 = *(ushort *)(piVar5 + 3) - uVar21;
    piVar6 = piVar5;
    if (uVar12 < *(ushort *)((int)piVar5 + 0xe)) {
      iVar20 = iVar18 * 4;
      iVar16 = uVar19 * uVar12;
      iStack_4c = *(int *)(iVar8 + 4);
      uStack_48 = uVar19;
      while( true ) {
        pbVar7 = (byte *)(iStack_4c + (uVar21 + iVar16) * 4);
        if ((uVar21 != 0x18) && (iVar18 != 0)) {
          iVar8 = 0;
          pbVar3 = pbVar7;
          pbVar4 = pbVar17;
          do {
            bVar2 = pbVar4[3];
            iVar22 = 0x100 - (uint)bVar2;
            *pbVar4 = (byte)(iVar22 * (uint)*pbVar3 +
                             (int)(short)(ushort)*pbVar4 * (int)(short)(ushort)bVar2 >> 8);
            pbVar4[1] = (byte)(iVar22 * (uint)pbVar3[1] +
                               (int)(short)(ushort)pbVar4[1] * (int)(short)(ushort)bVar2 >> 8);
            iVar8 = iVar8 + 1;
            pbVar4[2] = (byte)(iVar22 * (uint)pbVar3[2] +
                               (int)(short)(ushort)pbVar4[2] * (int)(short)(ushort)bVar2 >> 8);
            pbVar3 = pbVar3 + 4;
            iStack_54 = iVar20;
            pbVar4 = pbVar4 + 4;
          } while (iVar18 != iVar8);
        }
        piVar6 = (int *)func_0x0c595e30(pbVar7,pbVar17,iVar20);
        uVar12 = uVar12 + 1 & 0xffff;
        pbVar17 = pbVar17 + iVar20;
        iVar16 = iVar16 + uStack_48;
        if (*(ushort *)((int)piVar5 + 0xe) <= uVar12) break;
        uVar21 = (uint)*(ushort *)(piVar5 + 2);
      }
    }
  }
  else if (cVar1 == '\x10') {
    piVar6 = (int *)(uint)*(ushort *)(piVar5 + 2);
    uVar21 = (uint)*(ushort *)((int)piVar5 + 10);
    iVar20 = piVar5[1];
    iVar18 = *(int *)(iVar8 + 4);
    iVar8 = ((uint)*(ushort *)(piVar5 + 3) - (int)piVar6) * 2;
    if (uVar21 < *(ushort *)((int)piVar5 + 0xe)) {
      iVar16 = uVar19 * uVar21;
      while( true ) {
        piVar6 = (int *)func_0x0c595e30(iVar18 + ((int)piVar6 + iVar16) * 2,iVar20,iVar8);
        uVar21 = uVar21 + 1 & 0xffff;
        iVar20 = iVar20 + iVar8;
        iVar16 = iVar16 + uVar19;
        if (*(ushort *)((int)piVar5 + 0xe) <= uVar21) break;
        piVar6 = (int *)(uint)*(ushort *)(piVar5 + 2);
      }
    }
  }
  else {
    uStack_5c = _FUN_0c9294b0;
    piVar6 = (int *)FUN_0ca4ef40(3,0,0x2ccdea8c,0x2cbf0e80);
  }
  if (iStack_50 == 0) {
    return piVar6;
  }
  *(undefined4 *)(*piVar5 + 0x28) = 0;
  puVar9 = (undefined4 *)*piVar5;
  piVar5 = (int *)FUN_0ca0f2e0(*puVar9,&iStack_c4,auStack_c0);
  if ((int)piVar5 < 0) goto LAB_0ca27d60;
  if (iStack_c4 == 0) {
    iVar8 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
    if (iVar8 != -0x19) {
LAB_0ca27c4a:
      FUN_0ca0f3b8(iStack_c4);
      if (-1 < (int)piVar5) {
        return piVar5;
      }
      goto LAB_0ca27d60;
    }
    if ((*(int *)(unaff_r8 + 0x14) != 0) &&
       (pcVar15 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x14), pcVar15 != (code *)0x0)) {
      piVar5 = (int *)(*pcVar15)(0,0x50c,auStack_bc);
      if (-1 < (int)piVar5) {
        *unaff_r9 = uStack_ac;
        FUN_0ca0f3b8(iStack_c4);
        return piVar5;
      }
      FUN_0ca0f3b8(iStack_c4);
      goto LAB_0ca27d60;
    }
    FUN_0ca0f3b8(iStack_c4);
  }
  else {
    if (*(int *)(iStack_c4 + 0x10) == 0) {
      FUN_0ca0f3b8(iStack_c4);
      piVar5 = (int *)0xfffffff7;
      goto LAB_0ca27d60;
    }
    iVar8 = *(int *)(*(int *)(iStack_c4 + 0x10) + 0x14);
    if ((iVar8 != 0) && (pcVar15 = *(code **)(iVar8 + 0x14), pcVar15 != (code *)0x0)) {
      piVar5 = (int *)(*pcVar15)(iStack_c4,0x2818,puVar9 + 4);
      goto LAB_0ca27c4a;
    }
    FUN_0ca0f3b8(iStack_c4);
  }
  piVar5 = (int *)0xffffffe7;
LAB_0ca27d60:
  piVar6 = (int *)FUN_0ca40254();
  *piVar6 = -(int)piVar5;
  return (int *)0xffffffff;
}


