// FUN_0c23a8e8 @ 0xc23a8e8  (thumb)

int * FUN_0c23a8e8(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  
  iVar2 = FUN_0c236d60(param_1,param_2,0);
  if (iVar2 != 0) {
    return (int *)0xffffffff;
  }
  uVar11 = *(uint *)(param_2 + 0x28);
  piVar8 = (int *)0x0;
  piVar7 = piVar8;
  uVar12 = uVar11;
  if (*(uint *)(*(int *)(param_2 + 0x10) + 0x1c) <
      *(int *)(*(int *)(param_2 + 0x10) + 0x20) + uVar11) goto LAB_0c23ab0a;
LAB_0c23a914:
  puVar13 = *(undefined4 **)(param_2 + 0x24);
  if (uVar12 == 0) {
LAB_0c23a97e:
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar13);
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf7;
    return piVar7;
  }
  uVar10 = 0;
  piVar8 = piVar7;
  do {
    piVar9 = *(int **)(param_2 + 0x10);
    uVar11 = uVar10 | 0x80000000;
    if ((char)piVar9[4] == '\0') {
      iVar2 = *piVar9;
joined_r0x0c23aafa:
      if (iVar2 != 1) break;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x10);
      uVar5 = (piVar9[5] + uVar11) * 0x3c6e0001 + 0x53810007;
      for (piVar8 = *(int **)(*(int *)(iVar2 + 0xd4) +
                             (uVar5 >> (0x20U - *(int *)(iVar2 + 200) & 0xff)) * 4);
          piVar8 != (int *)0x0; piVar8 = (int *)piVar8[10]) {
        if (((uVar5 == piVar8[5]) && (piVar8[0xb] == piVar9[0xb])) &&
           (iVar14 = piVar9[8], piVar8[8] == iVar14 + 1)) {
          if (iVar14 != 0) {
            iVar3 = 0;
            do {
              if ((piVar8[iVar3 * 2 + 0xd] != piVar9[iVar3 * 2 + 0xd]) ||
                 (*(byte *)((int)piVar9 + (iVar3 + 6) * 8 + 3) >> 2 !=
                  *(byte *)((int)piVar8 + (iVar3 + 6) * 8 + 3) >> 2)) goto LAB_0c23a9e4;
              iVar3 = iVar3 + 1;
            } while (iVar14 != iVar3);
          }
          if ((uVar11 == piVar8[(iVar14 + 6) * 2 + 1]) &&
             (*(byte *)((int)piVar8 + (iVar14 + 6) * 8 + 3) >> 2 == 7)) {
            if (piVar8[7] != piVar9[7]) {
              iVar14 = piVar8[7] << 3;
              iVar2 = (**(code **)(iVar2 + 8))(iVar2 + 0x10,*(undefined4 *)(param_2 + 0x14),iVar14);
              if (iVar2 == 0) {
                if (iVar14 != 0) {
                  FUN_0c22c470(param_1);
                }
                goto LAB_0c23ab3a;
              }
              *(int *)(param_2 + 0x14) = iVar2;
            }
            *piVar8 = *piVar8 + 1;
            *(int **)(param_2 + 0x10) = piVar8;
            iVar2 = *piVar9;
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            *piVar9 = iVar2 + -1;
            if (iVar2 + -1 < 1) {
              FUN_0c215bc4(uVar4,piVar9);
            }
            puVar6 = (undefined4 *)(*(int *)(param_2 + 0x14) + (piVar8[8] + 0x1fffffff) * 8);
            goto LAB_0c23a966;
          }
        }
LAB_0c23a9e4:
      }
      if (*piVar9 != 1) {
        piVar9 = (int *)FUN_0c236c8c(param_1,piVar9);
        if (piVar9 == (int *)0x0) goto LAB_0c23ab3a;
        *(undefined1 *)(piVar9 + 4) = 1;
        iVar2 = *(int *)(param_1 + 0x10);
        uVar5 = (uint)piVar9[5] >> (0x20U - *(int *)(iVar2 + 200) & 0xff);
        piVar9[10] = *(int *)(*(int *)(iVar2 + 0xd4) + uVar5 * 4);
        *(int **)(*(int *)(iVar2 + 0xd4) + uVar5 * 4) = piVar9;
        *(int *)(iVar2 + 0xd0) = *(int *)(iVar2 + 0xd0) + 1;
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        iVar2 = **(int **)(param_2 + 0x10) + -1;
        **(int **)(param_2 + 0x10) = iVar2;
        if (iVar2 < 1) {
          FUN_0c215bc4(uVar4);
        }
        *(int **)(param_2 + 0x10) = piVar9;
        iVar2 = *piVar9;
        goto joined_r0x0c23aafa;
      }
    }
    iVar2 = FUN_0c23a55c(param_1,param_2 + 0x10,param_2,uVar11,7);
    if (iVar2 != 0) {
LAB_0c23ab3a:
      uRam00000000 = 0;
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc23ab44);
      (*pcVar1)();
    }
    puVar6 = (undefined4 *)
             (*(int *)(param_2 + 0x14) +
             (*(int *)(*(int *)(param_2 + 0x10) + 0x20) + 0x1fffffff) * 8);
LAB_0c23a966:
    uVar4 = puVar13[1];
    *puVar6 = *puVar13;
    puVar6[1] = uVar4;
    uVar10 = uVar10 + 1;
    puVar13 = puVar13 + 2;
    if (uVar12 == uVar10) {
      puVar13 = *(undefined4 **)(param_2 + 0x24);
      goto LAB_0c23a97e;
    }
  } while( true );
  FUN_0ca3dfe4(0x2cbe1774,0x2003,0);
LAB_0c23ab0a:
  iVar2 = FUN_0c23a38c(param_1,param_2 + 0x10,param_2);
  piVar7 = piVar8;
  uVar12 = uVar11;
  if (iVar2 != 0) {
    return (int *)0xffffffff;
  }
  goto LAB_0c23a914;
}


