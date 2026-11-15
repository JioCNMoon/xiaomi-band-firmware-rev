// FUN_0c1b59f4 @ 0xc1b59f4  (FUN_0c3a2658)

int FUN_0c1b59f4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  ushort *puVar11;
  short *psVar12;
  byte *pbVar13;
  uint uVar14;
  ushort *puVar15;
  short *psVar16;
  undefined4 uVar17;
  uint uVar18;
  int unaff_r4;
  uint uVar19;
  int *piVar20;
  char *unaff_r5;
  char *unaff_r6;
  int iVar21;
  undefined4 *puVar22;
  byte bVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  uint uStack_48;
  int iStack_44;
  
  if (param_2 < 0) goto LAB_0c1b5ab2;
  if (*(int *)(param_1 + 300) <= param_2) goto LAB_0c1b5ab2;
  unaff_r4 = *(int *)(param_1 + 0x124);
  iVar6 = *(int *)(unaff_r4 + param_2 * 0x14) + -1;
  *(int *)(unaff_r4 + param_2 * 0x14) = iVar6;
  if (-1 < iVar6) {
    iVar6 = 10;
    if (param_4 != (undefined4 *)0x0) goto LAB_0c1b5a28;
    unaff_r5 = *(char **)(param_1 + 300);
LAB_0c1b5ad8:
    if (param_2 < (int)unaff_r5) {
      param_4 = (undefined4 *)(*(int *)(param_1 + 0x124) + param_2 * 0x14);
      unaff_r4 = param_4[2];
      unaff_r6 = *(char **)(param_1 + 0x100);
      do {
        bVar23 = unaff_r6[unaff_r4];
        uVar7 = (uint)bVar23;
        uVar25 = (ulonglong)CONCAT14(bVar23,param_2);
        if (uVar7 != 0xb4) {
          if (uVar7 < 0xb5) goto code_r0x0c1b5af6;
          if (uVar7 != 0xc0) goto LAB_0c1b5a74;
        }
        param_4 = (undefined4 *)(uint)*(byte *)(uVar7 * 4 + 0x2cce9038);
        unaff_r4 = unaff_r4 + (int)param_4;
      } while( true );
    }
    goto LAB_0c1b5a64;
  }
  goto LAB_0c1b5b1e;
code_r0x0c1b5af6:
  if (uVar7 == 0xe) goto LAB_0c1b5abe;
  uVar25 = (ulonglong)CONCAT14(bVar23,param_2);
  if (uVar7 != 0x6b) goto LAB_0c1b5a74;
  unaff_r6 = unaff_r6 + unaff_r4;
  iVar6 = iVar6 + -1;
  param_2 = *(int *)(unaff_r6 + 1);
  if (iVar6 == 0) goto LAB_0c1b5aaa;
  if (param_2 < 0) goto LAB_0c1b5a64;
  goto LAB_0c1b5ad8;
LAB_0c1b5aaa:
  *param_3 = 0x6b;
  if (param_2 < 0) goto LAB_0c1b5ab2;
  goto LAB_0c1b5a76;
LAB_0c1b5a64:
  param_3 = (undefined4 *)0x0;
  iVar6 = 0xc1b5a71;
  uVar25 = func_0x0c124180(0x2cb3a3ec,0x7b79);
LAB_0c1b5a70:
  param_2 = (int)uVar25;
  if ((int)(uVar25 >> 0x20) == 0xc0) {
    *param_4 = *(undefined4 *)(unaff_r5 + unaff_r4 + 1);
    unaff_r6 = *(char **)(param_1 + 0x100);
    uVar7 = 0xc0;
    do {
      unaff_r4 = unaff_r4 + (uint)*(byte *)(uVar7 * 4 + 0x2cce9038);
      while( true ) {
        uVar7 = (uint)(byte)unaff_r6[unaff_r4];
        uVar25 = (ulonglong)CONCAT14(unaff_r6[unaff_r4],param_2);
        if (uVar7 == 0xb4) break;
        unaff_r5 = unaff_r6;
        if (0xb4 < uVar7) goto LAB_0c1b5a70;
        if (uVar7 == 0xe) goto LAB_0c1b5abe;
        if (uVar7 != 0x6b) goto LAB_0c1b5a74;
        unaff_r5 = unaff_r6 + unaff_r4;
        iVar6 = iVar6 + -1;
        param_2 = *(int *)(unaff_r5 + 1);
        if (iVar6 == 0) goto LAB_0c1b5aaa;
        if (param_2 < 0) goto LAB_0c1b5a64;
LAB_0c1b5a28:
        if (*(int *)(param_1 + 300) <= param_2) goto LAB_0c1b5a64;
        unaff_r4 = *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14 + 8);
        unaff_r6 = *(char **)(param_1 + 0x100);
      }
    } while( true );
  }
LAB_0c1b5a74:
  param_2 = (int)uVar25;
  *param_3 = (int)(uVar25 >> 0x20);
LAB_0c1b5a76:
  while (*(int *)(param_1 + 300) <= param_2) {
LAB_0c1b5ab2:
    param_3 = (undefined4 *)0x0;
    param_2 = func_0x0c124180(0x2cb3a3ec,0x5569);
LAB_0c1b5abe:
    unaff_r6 = unaff_r6 + unaff_r4;
    do {
      unaff_r6 = unaff_r6 + 1;
    } while (*unaff_r6 == '\x0e');
    if (*unaff_r6 == ')') {
      uVar17 = 0x29;
    }
    else {
      uVar17 = 0xe;
    }
    *param_3 = uVar17;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) + 1;
  *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) = iVar6;
  if (-1 < iVar6) {
    return param_2;
  }
LAB_0c1b5b1e:
  uVar7 = 0;
  uVar26 = func_0x0c124180(0x2cb3a3ec,0x556c);
  piVar8 = (int *)((ulonglong)uVar26 >> 0x20);
  puVar2 = (undefined4 *)uVar26;
  if ((int)uVar7 < 3) {
    bVar23 = *(byte *)((int)piVar8 + 0xb);
    if (uVar7 == bVar23 >> 6) {
      iVar6 = func_0x0c1b41bc();
      if (iVar6 < 0xd4) {
        *piVar8 = *piVar8 + -1;
        return iVar6;
      }
      return iVar6;
    }
    uVar24 = piVar8[1] & 0x7fffffff;
    cVar1 = *(char *)((int)piVar8 + 7);
    uVar19 = uVar7;
    if (cVar1 < '\0') {
      if (uVar24 != 0) {
        puVar15 = (ushort *)((int)piVar8 + 0xe);
        puVar11 = puVar15 + uVar24;
        do {
          puVar15 = puVar15 + 1;
          uVar19 = uVar19 * 0x107 + (uint)*puVar15;
        } while (puVar11 != puVar15);
        goto LAB_0c1b5b86;
      }
    }
    else if (uVar24 != 0) {
      pbVar13 = (byte *)((int)piVar8 + 0xf);
      pbVar9 = pbVar13 + uVar24;
      do {
        pbVar13 = pbVar13 + 1;
        uVar19 = uVar19 * 0x107 + (uint)*pbVar13;
      } while (pbVar9 != pbVar13);
LAB_0c1b5b86:
      uVar19 = uVar19 & 0x3fffffff;
    }
    uVar14 = puVar2[9] - 1 & uVar19;
    iVar6 = *(int *)(puVar2[0xd] + uVar14 * 4);
    iStack_44 = uVar14 << 2;
    if (iVar6 == 0) {
      if (puVar2[0xf] == 0) goto LAB_0c1b5c96;
    }
    else {
      iVar21 = puVar2[0xe];
      do {
        piVar20 = *(int **)(iVar21 + iVar6 * 4);
        if ((((piVar20[2] & 0x3fffffffU) != uVar19) || (uVar7 != *(byte *)((int)piVar20 + 0xb) >> 6)
            ) || (uVar24 != (piVar20[1] & 0x7fffffffU))) goto LAB_0c1b5bb4;
        if (*(char *)((int)piVar20 + 7) < '\0') {
          if (cVar1 < '\0') {
            if (uVar24 == 0) goto LAB_0c1b5c04;
            psVar16 = (short *)((int)piVar20 + 0xe);
            psVar12 = (short *)((int)piVar8 + 0xe);
            while( true ) {
              psVar16 = psVar16 + 1;
              psVar12 = psVar12 + 1;
              if (*psVar16 != *psVar12) break;
              if ((short *)((int)piVar20 + uVar24 * 2 + 0xe) == psVar16) goto LAB_0c1b5c04;
            }
          }
          else {
            if (uVar24 == 0) goto LAB_0c1b5c04;
            puVar15 = (ushort *)((int)piVar20 + 0xe);
            pbVar13 = (byte *)((int)piVar8 + 0xf);
            while( true ) {
              puVar15 = puVar15 + 1;
              pbVar13 = pbVar13 + 1;
              if (*puVar15 != (ushort)*pbVar13) break;
              if ((ushort *)((int)piVar20 + uVar24 * 2 + 0xe) == puVar15) goto LAB_0c1b5c04;
            }
          }
        }
        else if (cVar1 < '\0') {
          if (uVar24 == 0) goto LAB_0c1b5c04;
          puVar15 = (ushort *)((int)piVar8 + 0xe);
          pbVar13 = (byte *)((int)piVar20 + 0xf);
          puVar11 = puVar15 + uVar24;
          while( true ) {
            puVar15 = puVar15 + 1;
            pbVar13 = pbVar13 + 1;
            if ((ushort)*pbVar13 != *puVar15) break;
            if (puVar15 == puVar11) goto LAB_0c1b5c04;
          }
        }
        else {
          iVar3 = func_0x0c130b48(piVar20 + 4,piVar8 + 4,uVar24);
          if (iVar3 == 0) {
LAB_0c1b5c04:
            if (0xd3 < iVar6) {
              *piVar20 = *piVar20 + 1;
            }
            goto LAB_0c1b5e5a;
          }
        }
LAB_0c1b5bb4:
        iVar6 = piVar20[3];
      } while (iVar6 != 0);
      if (puVar2[0xf] == 0) {
        iVar6 = puVar2[0xb] * 3;
        if (0x1a5 < iVar6) goto LAB_0c1b5ca6;
LAB_0c1b5d56:
        iVar6 = 0x34c;
        uStack_48 = 0xd3;
        goto LAB_0c1b5cae;
      }
    }
  }
  else {
    uVar19 = uVar7 - 3;
    if (uVar19 != 0) {
      uVar19 = 1;
    }
    if (puVar2[0xf] == 0) {
      uVar7 = 3;
      iStack_44 = 0;
LAB_0c1b5c96:
      iVar21 = puVar2[0xe];
      iVar6 = puVar2[0xb] * 3;
      if (iVar6 < 0x1a6) goto LAB_0c1b5d56;
LAB_0c1b5ca6:
      uStack_48 = iVar6 >> 1;
      iVar6 = uStack_48 << 2;
LAB_0c1b5cae:
      puVar22 = puVar2 + 4;
      puVar4 = (undefined4 *)(*(code *)puVar2[2])(puVar22,iVar21,iVar6);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c1b5e56:
        if (piVar8 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c1b5e58;
      }
      uVar24 = puVar2[0xb];
      if (uVar24 == 0) {
        puVar5 = (undefined4 *)(*(code *)*puVar2)(puVar22,0x10);
        if (puVar5 == (undefined4 *)0x0) {
          (*(code *)puVar2[1])(puVar22,puVar4);
          goto LAB_0c1b5e56;
        }
        uVar24 = 1;
        puVar5[2] = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        *puVar5 = 1;
        *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0xc0;
        *puVar4 = puVar5;
        puVar2[0xe] = puVar4;
        puVar2[0xf] = 1;
        puVar2[0xb] = uStack_48;
        puVar2[10] = puVar2[10] + 1;
      }
      else {
        puVar2[0xe] = puVar4;
        puVar2[0xf] = uVar24;
        puVar2[0xb] = uStack_48;
        if (uStack_48 <= uVar24) goto joined_r0x0c1b5c2e;
      }
      uVar10 = (uVar24 + 1) * 2;
      uVar14 = uVar24 + 1;
      while( true ) {
        uVar18 = uVar14;
        if (uVar24 == uStack_48 - 1) {
          puVar4[uVar24] = 1;
        }
        else {
          puVar4[uVar24] = uVar10 | 1;
        }
        if (uStack_48 <= uVar18) break;
        uVar10 = uVar10 + 2;
        puVar4 = (undefined4 *)puVar2[0xe];
        uVar14 = uVar18 + 1;
        uVar24 = uVar18;
      }
    }
    else {
      uVar7 = 3;
      iStack_44 = 0;
    }
joined_r0x0c1b5c2e:
    if (piVar8 == (int *)0x0) {
      piVar20 = (int *)(*(code *)*puVar2)(puVar2 + 4,0x10);
      if (piVar20 == (int *)0x0) {
        return 0;
      }
      *piVar20 = 1;
      piVar20[1] = -0x80000000;
      uVar24 = uVar7 & 3;
      goto LAB_0c1b5c48;
    }
    bVar23 = *(byte *)((int)piVar8 + 0xb);
  }
  if (bVar23 < 0x40) {
    uVar24 = uVar7 & 3;
    *(byte *)((int)piVar8 + 0xb) = bVar23 & 0x3f | (byte)(uVar24 << 6);
    piVar20 = piVar8;
  }
  else {
    uVar24 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    piVar20 = (int *)(*(code *)*puVar2)(puVar2 + 4,
                                        ((piVar8[1] & 0x7fffffffU) << uVar24) + (0x11 - uVar24));
    if (piVar20 == (int *)0x0) {
LAB_0c1b5e58:
      iVar6 = 0;
LAB_0c1b5e5a:
      iVar21 = *piVar8;
      *piVar8 = iVar21 + -1;
      if (0 < iVar21 + -1) {
        return iVar6;
      }
      if (0x3f < *(byte *)((int)piVar8 + 0xb)) {
        FUN_0c1b3ab0(puVar2,piVar8);
        return iVar6;
      }
      (*(code *)puVar2[1])(puVar2 + 4);
      return iVar6;
    }
    *piVar20 = 1;
    *(byte *)((int)piVar20 + 7) =
         *(byte *)((int)piVar20 + 7) & 0x7f | *(byte *)((int)piVar8 + 7) & 0x80;
    piVar20[1] = piVar20[1] & 0x80000000U | piVar8[1] & 0x7fffffffU;
    uVar24 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    func_0x0c4c8db0(piVar20 + 4,piVar8 + 4,(((piVar8[1] & 0x7fffffffU) << uVar24) + 1) - uVar24);
    iVar6 = *piVar8;
    *piVar8 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
        (*(code *)puVar2[1])(puVar2 + 4);
      }
      else {
        FUN_0c1b3ab0(puVar2,piVar8);
      }
    }
    uVar24 = uVar7 & 3;
  }
LAB_0c1b5c48:
  iVar6 = puVar2[0xf];
  puVar2[0xf] = *(uint *)(puVar2[0xe] + iVar6 * 4) >> 1;
  *(int **)(puVar2[0xe] + iVar6 * 4) = piVar20;
  piVar20[2] = uVar19 | uVar24 << 0x1e;
  piVar20[3] = iVar6;
  puVar2[10] = puVar2[10] + 1;
  if (uVar7 != 3) {
    piVar20[3] = *(int *)(puVar2[0xd] + iStack_44);
    *(int *)(puVar2[0xd] + iStack_44) = iVar6;
    if ((int)puVar2[0xc] <= (int)puVar2[10]) {
      func_0x0c1b56d0(puVar2,puVar2[9] << 1);
    }
  }
  return iVar6;
}


