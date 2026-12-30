// FUN_0c1deb78 @ 0xc1deb78  (thumb)

int * FUN_0c1deb78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r4;
  int *piVar10;
  int *piVar11;
  uint unaff_r5;
  int *piVar12;
  int unaff_r7;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined8 uVar17;
  
  *unaff_r4 = param_3;
  *param_1 = unaff_r4;
  if (((uint)unaff_r4 & 3) == 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x20);
    *param_4 = unaff_r5 | (uint)unaff_r4;
    param_4[1] = uVar7;
    return (int *)0x1;
  }
  uVar17 = FUN_0c124180(0x2cb3a3ec,0x2531,0);
  iVar5 = (int)((ulonglong)uVar17 >> 0x20);
  iVar2 = (int)uVar17;
  iVar3 = FUN_0c1da9e8(iVar2,iVar5,0,0xc1def54);
  if (iVar3 != 0) {
    return (int *)0xffffffff;
  }
  uVar14 = *(uint *)(iVar5 + 0x28);
  piVar11 = (int *)0x0;
  piVar10 = piVar11;
  uVar7 = uVar14;
  if (*(uint *)(*(int *)(iVar5 + 0x10) + 0x1c) < *(int *)(*(int *)(iVar5 + 0x10) + 0x20) + uVar14)
  goto LAB_0c1dedc6;
LAB_0c1debd0:
  puVar15 = *(undefined4 **)(iVar5 + 0x24);
  if (uVar7 == 0) {
LAB_0c1dec3a:
    (**(code **)(*(int *)(iVar2 + 0x10) + 4))(*(int *)(iVar2 + 0x10) + 0x10,puVar15);
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xf7;
    return piVar10;
  }
  uVar13 = 0;
  piVar11 = piVar10;
  do {
    piVar12 = *(int **)(iVar5 + 0x10);
    uVar14 = uVar13 | 0x80000000;
    if ((char)piVar12[4] == '\0') {
      iVar3 = *piVar12;
joined_r0x0c1dedb6:
      if (iVar3 != 1) break;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x10);
      uVar8 = (piVar12[5] + uVar14) * 0x3c6e0001 + 0x53810007;
      for (piVar11 = *(int **)(*(int *)(iVar3 + 0xd4) +
                              (uVar8 >> (0x20U - *(int *)(iVar3 + 200) & 0xff)) * 4);
          piVar11 != (int *)0x0; piVar11 = (int *)piVar11[10]) {
        if (((uVar8 == piVar11[5]) && (piVar11[0xb] == piVar12[0xb])) &&
           (iVar16 = piVar12[8], piVar11[8] == iVar16 + 1)) {
          if (iVar16 != 0) {
            iVar4 = 0;
            do {
              if ((piVar11[iVar4 * 2 + 0xd] != piVar12[iVar4 * 2 + 0xd]) ||
                 (*(byte *)((int)piVar12 + (iVar4 + 6) * 8 + 3) >> 2 !=
                  *(byte *)((int)piVar11 + (iVar4 + 6) * 8 + 3) >> 2)) goto LAB_0c1deca0;
              iVar4 = iVar4 + 1;
            } while (iVar16 != iVar4);
          }
          if ((uVar14 == piVar11[(iVar16 + 6) * 2 + 1]) &&
             (*(byte *)((int)piVar11 + (iVar16 + 6) * 8 + 3) >> 2 == 7)) {
            if (piVar11[7] != piVar12[7]) {
              iVar16 = piVar11[7] << 3;
              iVar3 = (**(code **)(iVar3 + 8))(iVar3 + 0x10,*(undefined4 *)(iVar5 + 0x14),iVar16);
              if (iVar3 == 0) {
                if (iVar16 != 0) {
                  FUN_0c1cfe3c(iVar2);
                }
                goto LAB_0c1dedf6;
              }
              *(int *)(iVar5 + 0x14) = iVar3;
            }
            *piVar11 = *piVar11 + 1;
            *(int **)(iVar5 + 0x10) = piVar11;
            iVar3 = *piVar12;
            uVar6 = *(undefined4 *)(iVar2 + 0x10);
            *piVar12 = iVar3 + -1;
            if (iVar3 + -1 < 1) {
              FUN_0c1b9394(uVar6,piVar12);
            }
            puVar9 = (undefined4 *)(*(int *)(iVar5 + 0x14) + (piVar11[8] + 0x1fffffff) * 8);
            goto LAB_0c1dec22;
          }
        }
LAB_0c1deca0:
      }
      if (*piVar12 != 1) {
        piVar12 = (int *)FUN_0c1da914(iVar2,piVar12);
        if (piVar12 == (int *)0x0) goto LAB_0c1dedf6;
        *(undefined1 *)(piVar12 + 4) = 1;
        iVar3 = *(int *)(iVar2 + 0x10);
        uVar8 = (uint)piVar12[5] >> (0x20U - *(int *)(iVar3 + 200) & 0xff);
        piVar12[10] = *(int *)(*(int *)(iVar3 + 0xd4) + uVar8 * 4);
        *(int **)(*(int *)(iVar3 + 0xd4) + uVar8 * 4) = piVar12;
        *(int *)(iVar3 + 0xd0) = *(int *)(iVar3 + 0xd0) + 1;
        uVar6 = *(undefined4 *)(iVar2 + 0x10);
        iVar3 = **(int **)(iVar5 + 0x10) + -1;
        **(int **)(iVar5 + 0x10) = iVar3;
        if (iVar3 < 1) {
          FUN_0c1b9394(uVar6);
        }
        *(int **)(iVar5 + 0x10) = piVar12;
        iVar3 = *piVar12;
        goto joined_r0x0c1dedb6;
      }
    }
    iVar3 = FUN_0c1de818(iVar2,iVar5 + 0x10,iVar5,uVar14,7);
    if (iVar3 != 0) {
LAB_0c1dedf6:
      uRam00000000 = 0;
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1dee00);
      (*pcVar1)();
    }
    puVar9 = (undefined4 *)
             (*(int *)(iVar5 + 0x14) + (*(int *)(*(int *)(iVar5 + 0x10) + 0x20) + 0x1fffffff) * 8);
LAB_0c1dec22:
    uVar6 = puVar15[1];
    *puVar9 = *puVar15;
    puVar9[1] = uVar6;
    uVar13 = uVar13 + 1;
    puVar15 = puVar15 + 2;
    if (uVar7 == uVar13) {
      puVar15 = *(undefined4 **)(iVar5 + 0x24);
      goto LAB_0c1dec3a;
    }
  } while( true );
  FUN_0c124180(0x2cb3a3ec,0x201f,0);
LAB_0c1dedc6:
  iVar3 = FUN_0c1de640(iVar2,iVar5 + 0x10,iVar5);
  piVar10 = piVar11;
  uVar7 = uVar14;
  if (iVar3 != 0) {
    return (int *)0xffffffff;
  }
  goto LAB_0c1debd0;
}


