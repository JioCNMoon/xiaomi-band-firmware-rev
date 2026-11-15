// FUN_0c1deb1a @ 0xc1deb1a  (FUN_0c3a2658)

int * FUN_0c1deb1a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,byte param_6
           ,uint param_7)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar17 = iVar2 + 0x30;
  uVar3 = *(uint *)(iVar2 + ~((param_5 & *(uint *)(iVar2 + 0x18)) << 2 ^ 3));
  if (uVar3 != 0) {
    iVar2 = 0x1fffffff;
    do {
      iVar4 = uVar3 + iVar2;
      if (param_5 == *(uint *)(iVar17 + iVar4 * 8 + 4)) {
        iVar17 = 0xc1deb59;
        iVar4 = FUN_0c12bcb8();
      }
      uVar3 = *(uint *)(iVar17 + iVar4 * 8) & 0x3ffffff;
    } while (uVar3 != 0);
  }
  puVar5 = (uint *)func_0x0c1de954(param_1);
  if (puVar5 == (uint *)0x0) {
    return (int *)0xffffffff;
  }
  *param_1 = *param_1 + 1;
  *puVar5 = (uint)param_1;
  if (((uint)param_1 & 3) == 0) {
    *puVar5 = (uint)param_6 | (uint)param_1;
    puVar5[1] = param_7;
    return (int *)0x1;
  }
  uVar18 = func_0x0c124180(0x2cb3a3ec,0x2531,0);
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  iVar2 = (int)uVar18;
  iVar17 = func_0x0c1da9e8(iVar2,iVar4,0,0xc1def54);
  if (iVar17 != 0) {
    return (int *)0xffffffff;
  }
  uVar14 = *(uint *)(iVar4 + 0x28);
  piVar11 = (int *)0x0;
  piVar10 = piVar11;
  uVar3 = uVar14;
  if (*(uint *)(*(int *)(iVar4 + 0x10) + 0x1c) < *(int *)(*(int *)(iVar4 + 0x10) + 0x20) + uVar14)
  goto LAB_0c1dedc6;
LAB_0c1debd0:
  puVar15 = *(undefined4 **)(iVar4 + 0x24);
  if (uVar3 == 0) {
LAB_0c1dec3a:
    (**(code **)(*(int *)(iVar2 + 0x10) + 4))(*(int *)(iVar2 + 0x10) + 0x10,puVar15);
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    *(byte *)(iVar4 + 5) = *(byte *)(iVar4 + 5) & 0xf7;
    return piVar10;
  }
  uVar13 = 0;
  piVar11 = piVar10;
  do {
    piVar12 = *(int **)(iVar4 + 0x10);
    uVar14 = uVar13 | 0x80000000;
    if ((char)piVar12[4] == '\0') {
      iVar17 = *piVar12;
joined_r0x0c1dedb6:
      if (iVar17 != 1) break;
    }
    else {
      iVar17 = *(int *)(iVar2 + 0x10);
      uVar8 = (piVar12[5] + uVar14) * 0x3c6e0001 + 0x53810007;
      for (piVar11 = *(int **)(*(int *)(iVar17 + 0xd4) +
                              (uVar8 >> (0x20U - *(int *)(iVar17 + 200) & 0xff)) * 4);
          piVar11 != (int *)0x0; piVar11 = (int *)piVar11[10]) {
        if (((uVar8 == piVar11[5]) && (piVar11[0xb] == piVar12[0xb])) &&
           (iVar16 = piVar12[8], piVar11[8] == iVar16 + 1)) {
          if (iVar16 != 0) {
            iVar6 = 0;
            do {
              if ((piVar11[iVar6 * 2 + 0xd] != piVar12[iVar6 * 2 + 0xd]) ||
                 (*(byte *)((int)piVar12 + (iVar6 + 6) * 8 + 3) >> 2 !=
                  *(byte *)((int)piVar11 + (iVar6 + 6) * 8 + 3) >> 2)) goto LAB_0c1deca0;
              iVar6 = iVar6 + 1;
            } while (iVar16 != iVar6);
          }
          if ((uVar14 == piVar11[(iVar16 + 6) * 2 + 1]) &&
             (*(byte *)((int)piVar11 + (iVar16 + 6) * 8 + 3) >> 2 == 7)) {
            if (piVar11[7] != piVar12[7]) {
              iVar16 = piVar11[7] << 3;
              iVar17 = (**(code **)(iVar17 + 8))(iVar17 + 0x10,*(undefined4 *)(iVar4 + 0x14),iVar16)
              ;
              if (iVar17 == 0) {
                if (iVar16 != 0) {
                  func_0x0c1cfe3c(iVar2);
                }
                goto LAB_0c1dedf6;
              }
              *(int *)(iVar4 + 0x14) = iVar17;
            }
            *piVar11 = *piVar11 + 1;
            *(int **)(iVar4 + 0x10) = piVar11;
            iVar17 = *piVar12;
            uVar7 = *(undefined4 *)(iVar2 + 0x10);
            *piVar12 = iVar17 + -1;
            if (iVar17 + -1 < 1) {
              func_0x0c1b9394(uVar7,piVar12);
            }
            puVar9 = (undefined4 *)(*(int *)(iVar4 + 0x14) + (piVar11[8] + 0x1fffffff) * 8);
            goto LAB_0c1dec22;
          }
        }
LAB_0c1deca0:
      }
      if (*piVar12 != 1) {
        piVar12 = (int *)func_0x0c1da914(iVar2,piVar12);
        if (piVar12 == (int *)0x0) goto LAB_0c1dedf6;
        *(undefined1 *)(piVar12 + 4) = 1;
        iVar17 = *(int *)(iVar2 + 0x10);
        uVar8 = (uint)piVar12[5] >> (0x20U - *(int *)(iVar17 + 200) & 0xff);
        piVar12[10] = *(int *)(*(int *)(iVar17 + 0xd4) + uVar8 * 4);
        *(int **)(*(int *)(iVar17 + 0xd4) + uVar8 * 4) = piVar12;
        *(int *)(iVar17 + 0xd0) = *(int *)(iVar17 + 0xd0) + 1;
        uVar7 = *(undefined4 *)(iVar2 + 0x10);
        iVar17 = **(int **)(iVar4 + 0x10) + -1;
        **(int **)(iVar4 + 0x10) = iVar17;
        if (iVar17 < 1) {
          func_0x0c1b9394(uVar7);
        }
        *(int **)(iVar4 + 0x10) = piVar12;
        iVar17 = *piVar12;
        goto joined_r0x0c1dedb6;
      }
    }
    iVar17 = func_0x0c1de818(iVar2,iVar4 + 0x10,iVar4,uVar14,7);
    if (iVar17 != 0) {
LAB_0c1dedf6:
      uRam00000000 = 0;
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1dee00);
      (*pcVar1)();
    }
    puVar9 = (undefined4 *)
             (*(int *)(iVar4 + 0x14) + (*(int *)(*(int *)(iVar4 + 0x10) + 0x20) + 0x1fffffff) * 8);
LAB_0c1dec22:
    uVar7 = puVar15[1];
    *puVar9 = *puVar15;
    puVar9[1] = uVar7;
    uVar13 = uVar13 + 1;
    puVar15 = puVar15 + 2;
    if (uVar3 == uVar13) {
      puVar15 = *(undefined4 **)(iVar4 + 0x24);
      goto LAB_0c1dec3a;
    }
  } while( true );
  func_0x0c124180(0x2cb3a3ec,0x201f,0);
LAB_0c1dedc6:
  iVar17 = func_0x0c1de640(iVar2,iVar4 + 0x10,iVar4);
  piVar10 = piVar11;
  uVar3 = uVar14;
  if (iVar17 != 0) {
    return (int *)0xffffffff;
  }
  goto LAB_0c1debd0;
}


