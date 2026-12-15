// FUN_0c26107c @ 0xc26107c  (thumb)

undefined4 FUN_0c26107c(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte bVar5;
  ushort uVar6;
  int extraout_r1;
  byte *pbVar7;
  undefined4 *puVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  int *piVar14;
  int unaff_r5;
  int *piVar15;
  uint unaff_r6;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar8 = &uStack_60;
  uVar11 = param_1[8];
  if ((int)uVar11 < 0) {
    FUN_0ca46938(&uStack_60,0x40,0x2cca9584,uVar11 & 0x7fffffff);
    goto LAB_0c26112c;
  }
  if (*(uint *)(*(int *)(*param_1 + 0x10) + 0x2c) <= uVar11) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c26117c;
  }
  if (uVar11 == 0) {
    uStack_60 = uRam2cbe17a8;
    uStack_5c = (undefined2)uRam2cbe17ac;
    uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
    puVar8 = &uStack_60;
    goto LAB_0c26112c;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
  if ((unaff_r6 & 1) != 0) {
    iVar9 = 0;
    FUN_0ca3dfe4(0x2cbe1774,0xc52);
    piVar4 = (int *)(unaff_r5 >> 0x1e);
    if (-1 < (int)((uint)*(byte *)(extraout_r1 + 0x6e) << 0x1f)) {
      if ((((*(int *)(extraout_r1 + 0x38) != 0) && (*(short *)(extraout_r1 + 0x6c) != 0x602)) &&
          (*(char *)(extraout_r1 + 0x6d) != '\x03')) && (*(char *)(extraout_r1 + 0x6d) != '\x06')) {
        return 0;
      }
      iVar9 = *(int *)(extraout_r1 + 0x88);
      if (iVar9 < 1) {
        return 0;
      }
      piVar15 = *(int **)(extraout_r1 + 0x80);
LAB_0c2611c2:
      iVar2 = *piVar15;
      if (iVar2 != 0) {
        iVar17 = 0;
        goto LAB_0c26124a;
      }
      iVar17 = 0;
      do {
        do {
          do {
            iVar16 = iVar17;
            iVar17 = iVar16 + 1;
            if (iVar9 == iVar17) {
              return 0;
            }
            iVar2 = piVar15[iVar17 * 4];
          } while (iVar2 == 0);
          iVar13 = 0;
          do {
            if (iVar2 == piVar15[iVar13 * 4]) goto LAB_0c2611f4;
            bVar18 = iVar16 != iVar13;
            iVar13 = iVar13 + 1;
          } while (bVar18);
LAB_0c26124a:
        } while (*(int *)(extraout_r1 + 0x7c) < 1);
        iVar16 = 0;
        piVar14 = *(int **)(extraout_r1 + 0x74);
        do {
          iVar16 = iVar16 + 1;
          if ((iVar2 == *piVar14) && (piVar14[1] == 0)) goto LAB_0c2611f4;
          piVar14 = piVar14 + 4;
        } while (iVar16 != *(int *)(extraout_r1 + 0x7c));
      } while( true );
    }
    if ((*(int *)(extraout_r1 + 0x38) == 0) && (*(int *)(extraout_r1 + 0x40) != 0)) {
      uVar3 = 0x2cbe33a0;
    }
    else {
      if ((iVar9 != 0x3c) && (iVar9 != 0x4f)) {
        iVar9 = *(int *)(extraout_r1 + 0x88);
        if (iVar9 < 1) {
          return 0;
        }
        iVar2 = 0;
        piVar15 = *(int **)(extraout_r1 + 0x80);
        do {
          iVar17 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          if ((piVar15[iVar17] == 0x3c) || (piVar15[iVar17] == 0x4f)) {
            uVar3 = 0x2cbe3418;
            goto code_r0x0c25ede8;
          }
        } while (iVar2 != iVar9);
        goto LAB_0c2611c2;
      }
      uVar3 = 0x2cbe33f0;
    }
code_r0x0c25ede8:
    iVar2 = *piVar4;
    FUN_0c23cb50(iVar2,3,uVar3,&stack0xffffff98,0);
    iVar9 = piVar4[0x10];
    if (iVar9 != 0) {
      iVar9 = *(int *)(iVar9 + 0x68);
      if (iVar9 != 0) {
        iVar9 = 1;
      }
      iVar9 = iVar9 << 1;
    }
    FUN_0c225c98(iVar2,iVar9,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x80),
                 *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x84),piVar4[3],piVar4[2],iVar9);
    return 0xffffffff;
  }
  puVar8 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar10 = *(char *)(unaff_r6 + 7);
    uVar11 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar10) {
      if (uVar11 != 0) {
        pbVar7 = (byte *)(unaff_r6 + 0xf);
        pbVar1 = pbVar7 + uVar11;
        bVar5 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          bVar5 = bVar5 | *pbVar7;
        } while (pbVar7 != pbVar1);
        if (0x7f < bVar5) goto LAB_0c2610d8;
      }
LAB_0c26117c:
      puVar8 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c26112c;
    }
    puVar8 = &uStack_60;
    if (uVar11 != 0) {
LAB_0c2610d8:
      iVar9 = 0;
      puVar8 = &uStack_60;
      while( true ) {
        if (cVar10 < '\0') {
          uVar6 = *(ushort *)(unaff_r6 + 0x10 + iVar9 * 2);
        }
        else {
          uVar6 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar9);
        }
        if (0x39 < (int)puVar8 - (int)&uStack_60) break;
        if (uVar6 < 0x80) {
          puVar12 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)uVar6;
          puVar8 = (undefined4 *)puVar12;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar9 + 1) break;
        }
        else {
          iVar2 = FUN_0c276f84(puVar8);
          puVar12 = (undefined1 *)((int)puVar8 + iVar2);
          puVar8 = (undefined4 *)puVar12;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar9 + 1) break;
        }
        iVar9 = iVar9 + 1;
        cVar10 = *(char *)(unaff_r6 + 7);
        puVar8 = (undefined4 *)puVar12;
      }
    }
  }
  *(undefined1 *)puVar8 = 0;
  puVar8 = &uStack_60;
LAB_0c26112c:
  uVar3 = FUN_0c25ede8(param_1,0x2cbe3380,puVar8);
  return uVar3;
LAB_0c2611f4:
  uVar3 = 0x2cbe3440;
  goto code_r0x0c25ede8;
}


