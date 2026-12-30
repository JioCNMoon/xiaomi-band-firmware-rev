// FUN_0c1deb6c @ 0xc1deb6c  (thumb)

int * FUN_0c1deb6c(void)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *unaff_r4;
  int *piVar11;
  int *piVar12;
  uint unaff_r5;
  int *piVar13;
  int unaff_r7;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined8 uVar18;
  
  puVar2 = (uint *)FUN_0c1de954();
  if (puVar2 == (uint *)0x0) {
    return (int *)0xffffffff;
  }
  *unaff_r4 = *unaff_r4 + 1;
  *puVar2 = (uint)unaff_r4;
  if (((uint)unaff_r4 & 3) == 0) {
    uVar8 = *(uint *)(unaff_r7 + 0x20);
    *puVar2 = unaff_r5 | (uint)unaff_r4;
    puVar2[1] = uVar8;
    return (int *)0x1;
  }
  uVar18 = FUN_0c124180(0x2cb3a3ec,0x2531,0);
  iVar6 = (int)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  iVar4 = FUN_0c1da9e8(iVar3,iVar6,0,0xc1def54);
  if (iVar4 != 0) {
    return (int *)0xffffffff;
  }
  uVar15 = *(uint *)(iVar6 + 0x28);
  piVar12 = (int *)0x0;
  piVar11 = piVar12;
  uVar8 = uVar15;
  if (*(uint *)(*(int *)(iVar6 + 0x10) + 0x1c) < *(int *)(*(int *)(iVar6 + 0x10) + 0x20) + uVar15)
  goto LAB_0c1dedc6;
LAB_0c1debd0:
  puVar16 = *(undefined4 **)(iVar6 + 0x24);
  if (uVar8 == 0) {
LAB_0c1dec3a:
    (**(code **)(*(int *)(iVar3 + 0x10) + 4))(*(int *)(iVar3 + 0x10) + 0x10,puVar16);
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    *(byte *)(iVar6 + 5) = *(byte *)(iVar6 + 5) & 0xf7;
    return piVar11;
  }
  uVar14 = 0;
  piVar12 = piVar11;
  do {
    piVar13 = *(int **)(iVar6 + 0x10);
    uVar15 = uVar14 | 0x80000000;
    if ((char)piVar13[4] == '\0') {
      iVar4 = *piVar13;
joined_r0x0c1dedb6:
      if (iVar4 != 1) break;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x10);
      uVar9 = (piVar13[5] + uVar15) * 0x3c6e0001 + 0x53810007;
      for (piVar12 = *(int **)(*(int *)(iVar4 + 0xd4) +
                              (uVar9 >> (0x20U - *(int *)(iVar4 + 200) & 0xff)) * 4);
          piVar12 != (int *)0x0; piVar12 = (int *)piVar12[10]) {
        if (((uVar9 == piVar12[5]) && (piVar12[0xb] == piVar13[0xb])) &&
           (iVar17 = piVar13[8], piVar12[8] == iVar17 + 1)) {
          if (iVar17 != 0) {
            iVar5 = 0;
            do {
              if ((piVar12[iVar5 * 2 + 0xd] != piVar13[iVar5 * 2 + 0xd]) ||
                 (*(byte *)((int)piVar13 + (iVar5 + 6) * 8 + 3) >> 2 !=
                  *(byte *)((int)piVar12 + (iVar5 + 6) * 8 + 3) >> 2)) goto LAB_0c1deca0;
              iVar5 = iVar5 + 1;
            } while (iVar17 != iVar5);
          }
          if ((uVar15 == piVar12[(iVar17 + 6) * 2 + 1]) &&
             (*(byte *)((int)piVar12 + (iVar17 + 6) * 8 + 3) >> 2 == 7)) {
            if (piVar12[7] != piVar13[7]) {
              iVar17 = piVar12[7] << 3;
              iVar4 = (**(code **)(iVar4 + 8))(iVar4 + 0x10,*(undefined4 *)(iVar6 + 0x14),iVar17);
              if (iVar4 == 0) {
                if (iVar17 != 0) {
                  FUN_0c1cfe3c(iVar3);
                }
                goto LAB_0c1dedf6;
              }
              *(int *)(iVar6 + 0x14) = iVar4;
            }
            *piVar12 = *piVar12 + 1;
            *(int **)(iVar6 + 0x10) = piVar12;
            iVar4 = *piVar13;
            uVar7 = *(undefined4 *)(iVar3 + 0x10);
            *piVar13 = iVar4 + -1;
            if (iVar4 + -1 < 1) {
              FUN_0c1b9394(uVar7,piVar13);
            }
            puVar10 = (undefined4 *)(*(int *)(iVar6 + 0x14) + (piVar12[8] + 0x1fffffff) * 8);
            goto LAB_0c1dec22;
          }
        }
LAB_0c1deca0:
      }
      if (*piVar13 != 1) {
        piVar13 = (int *)FUN_0c1da914(iVar3,piVar13);
        if (piVar13 == (int *)0x0) goto LAB_0c1dedf6;
        *(undefined1 *)(piVar13 + 4) = 1;
        iVar4 = *(int *)(iVar3 + 0x10);
        uVar9 = (uint)piVar13[5] >> (0x20U - *(int *)(iVar4 + 200) & 0xff);
        piVar13[10] = *(int *)(*(int *)(iVar4 + 0xd4) + uVar9 * 4);
        *(int **)(*(int *)(iVar4 + 0xd4) + uVar9 * 4) = piVar13;
        *(int *)(iVar4 + 0xd0) = *(int *)(iVar4 + 0xd0) + 1;
        uVar7 = *(undefined4 *)(iVar3 + 0x10);
        iVar4 = **(int **)(iVar6 + 0x10) + -1;
        **(int **)(iVar6 + 0x10) = iVar4;
        if (iVar4 < 1) {
          FUN_0c1b9394(uVar7);
        }
        *(int **)(iVar6 + 0x10) = piVar13;
        iVar4 = *piVar13;
        goto joined_r0x0c1dedb6;
      }
    }
    iVar4 = FUN_0c1de818(iVar3,iVar6 + 0x10,iVar6,uVar15,7);
    if (iVar4 != 0) {
LAB_0c1dedf6:
      uRam00000000 = 0;
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1dee00);
      (*pcVar1)();
    }
    puVar10 = (undefined4 *)
              (*(int *)(iVar6 + 0x14) + (*(int *)(*(int *)(iVar6 + 0x10) + 0x20) + 0x1fffffff) * 8);
LAB_0c1dec22:
    uVar7 = puVar16[1];
    *puVar10 = *puVar16;
    puVar10[1] = uVar7;
    uVar14 = uVar14 + 1;
    puVar16 = puVar16 + 2;
    if (uVar8 == uVar14) {
      puVar16 = *(undefined4 **)(iVar6 + 0x24);
      goto LAB_0c1dec3a;
    }
  } while( true );
  FUN_0c124180(0x2cb3a3ec,0x201f,0);
LAB_0c1dedc6:
  iVar4 = FUN_0c1de640(iVar3,iVar6 + 0x10,iVar6);
  piVar11 = piVar12;
  uVar8 = uVar15;
  if (iVar4 != 0) {
    return (int *)0xffffffff;
  }
  goto LAB_0c1debd0;
}


