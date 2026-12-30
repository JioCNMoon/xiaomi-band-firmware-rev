// FUN_0c858848 @ 0xc858848  (thumb)

uint * FUN_0c858848(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int iVar10;
  uint unaff_r8;
  uint *puVar11;
  int unaff_r9;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  
code_r0x0c858848:
  *(int *)(unaff_r7 + 0xc) = param_1 + unaff_r9;
LAB_0c85884e:
  puVar11 = (uint *)(param_1 + unaff_r8);
  if (puVar11 == (uint *)0x0) {
LAB_0c858864:
    puVar12 = (uint *)*unaff_r6;
    puVar7 = (uint *)unaff_r6[1];
    if (puVar7 == puVar12) {
LAB_0c8589fe:
      uVar3 = *(uint *)(unaff_r7 + 0xc);
      *unaff_r6 = (uint)puVar11;
      unaff_r6[1] = (uint)(puVar11 + 3);
      uVar4 = unaff_r6[2];
      unaff_r6[2] = uVar3;
    }
    else {
LAB_0c858872:
      *(uint **)(unaff_r7 + 4) = puVar11 + 3;
      *(uint **)(unaff_r7 + 8) = puVar11;
      puVar15 = puVar7;
      do {
        puVar14 = puVar15 + -3;
        uVar3 = *puVar14;
        uVar4 = puVar15[-2];
        uVar5 = puVar15[-1];
        puVar15[-3] = 0;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar4;
        puVar11[-1] = uVar5;
        puVar15[-2] = 0;
        puVar15[-1] = 0;
        puVar11 = puVar11 + -3;
        puVar15 = puVar14;
      } while (puVar12 != puVar14);
      uVar5 = *(uint *)(unaff_r7 + 4);
      iVar10 = -0xc - (int)puVar12;
      puVar12 = (uint *)*unaff_r6;
      puVar11 = (uint *)unaff_r6[1];
      *unaff_r6 = *(int *)(unaff_r7 + 8) +
                  ((((uint)((int)puVar7 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
      uVar3 = *(uint *)(unaff_r7 + 0xc);
      uVar4 = unaff_r6[2];
      unaff_r6[1] = uVar5;
      unaff_r6[2] = uVar3;
      if (puVar12 != puVar11) {
        do {
          while (puVar7 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar7 << 0x1f)) {
            puVar11 = puVar7;
            if (puVar7 == puVar12) goto LAB_0c8588e6;
          }
          FUN_0c688864(puVar11[-1],*puVar7 & 0xfffffffe);
          puVar11 = puVar7;
        } while (puVar7 != puVar12);
        FUN_0c688864(puVar12,uVar4 - (int)puVar12);
        goto LAB_0c858740;
      }
    }
    if (puVar12 != (uint *)0x0) {
LAB_0c8588e6:
      FUN_0c688864(puVar12,uVar4 - (int)puVar12);
    }
LAB_0c858740:
    do {
      FUN_0c14da6c(unaff_r7 + 0x10,unaff_r7 + 0x20,1);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        if ((*(byte *)(unaff_r7 + 0x14) & 1) == 0) {
          *(ushort *)(unaff_r7 + 0x14) = *(byte *)(unaff_r7 + 0x14) & 1;
        }
        else {
          **(undefined1 **)(unaff_r7 + 0x1c) = 0;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        iVar10 = 0;
        do {
          piVar1 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x38);
          pbVar6 = (byte *)piVar1[3];
          if (pbVar6 == (byte *)piVar1[4]) {
            uVar3 = (**(code **)(*piVar1 + 0x28))();
            if (uVar3 == 0xffffffff) {
              if (iVar10 == 0) {
                uVar3 = 6;
              }
              else {
                uVar3 = 2;
              }
              goto LAB_0c8587a4;
            }
            uVar3 = uVar3 & 0xff;
          }
          else {
            piVar1[3] = (int)(pbVar6 + 1);
            uVar3 = (uint)*pbVar6;
          }
          if (unaff_r5 == uVar3) {
            uVar3 = 0;
            goto LAB_0c8587a4;
          }
          iVar10 = iVar10 + 1;
          FUN_0c15d6e0();
        } while ((-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) ||
                (*(int *)(unaff_r7 + 0x18) != -0x11));
        uVar3 = 4;
LAB_0c8587a4:
        iVar10 = *(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x20;
        FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | uVar3);
      }
      if ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x30) & 5) != 0) {
        *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccca688;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0x2ccca69c;
        *(undefined4 *)(unaff_r7 + 0x28) = 0x2ccca4bc;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
        }
        clearGlobalTimeout(unaff_r7 + 0x28);
        FUN_0c14d990(unaff_r7 + 0x20,0x2ccca670);
        iIK(unaff_r7 + 0x5c);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
          return unaff_r6;
        }
        return unaff_r6;
      }
      puVar11 = (uint *)unaff_r6[1];
      if (puVar11 == (uint *)unaff_r6[2]) goto LAB_0c858810;
      if (puVar11 != (uint *)0x0) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
          uVar3 = *(uint *)(unaff_r7 + 0x18);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
          if (uVar3 < 0xb) {
            puVar2 = (undefined1 *)((int)puVar11 + 1);
            *(char *)puVar11 = (char)(uVar3 << 1);
          }
          else {
            if (0xffffffef < uVar3) goto LAB_0c858a6e;
            uVar4 = uVar3 + 0x10 & 0xfffffff0;
            *(uint **)(unaff_r7 + 0xc) = puVar11;
            puVar2 = (undefined1 *)FUN_0c689664(uVar4);
            puVar7 = *(uint **)(unaff_r7 + 0xc);
            *puVar7 = uVar4 | 1;
            puVar7[1] = uVar3;
            puVar7[2] = (uint)puVar2;
          }
          func_0x0c4c7d80(puVar2,uVar13,uVar3 + 1);
        }
        else {
          uVar3 = unaff_r4[1];
          uVar4 = unaff_r4[2];
          *puVar11 = *unaff_r4;
          puVar11[1] = uVar3;
          puVar11[2] = uVar4;
        }
      }
      unaff_r6[1] = (uint)(puVar11 + 3);
    } while( true );
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) {
    uVar3 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    *puVar11 = *unaff_r4;
    puVar11[1] = uVar3;
    puVar11[2] = uVar4;
    goto LAB_0c858864;
  }
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
  if (uVar3 < 0xb) {
    puVar2 = (undefined1 *)((int)puVar11 + 1);
    *(char *)puVar11 = (char)(uVar3 << 1);
LAB_0c8589e6:
    func_0x0c4c7d80(puVar2,uVar13,uVar3 + 1);
    puVar12 = (uint *)*unaff_r6;
    puVar7 = (uint *)unaff_r6[1];
    if (puVar7 == puVar12) goto LAB_0c8589fe;
    goto LAB_0c858872;
  }
  if (uVar3 < 0xfffffff0) {
    uVar4 = uVar3 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c689664(uVar4);
    *puVar11 = uVar4 | 1;
    puVar11[1] = uVar3;
    puVar11[2] = (uint)puVar2;
    goto LAB_0c8589e6;
  }
  goto LAB_0c858a6e;
LAB_0c858810:
  unaff_r8 = (int)puVar11 - *unaff_r6;
  iVar10 = (int)unaff_r8 >> 2;
  uVar3 = iVar10 * -0x55555555 + 1;
  if (0x15555555 < uVar3) {
LAB_0c858a6e:
    uVar16 = heapcheck();
    puVar7 = (uint *)((ulonglong)uVar16 >> 0x20);
    puVar11 = (uint *)uVar16;
    if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
      uVar3 = puVar7[1];
      pbVar6 = (byte *)puVar7[2];
      if (uVar3 == 0) {
        *(undefined1 *)puVar11 = 0;
        *(byte *)((int)puVar11 + 1) = *pbVar6;
        return puVar11;
      }
    }
    else {
      uVar3 = (uint)(byte)((byte)*puVar7 >> 1);
      if (uVar3 == 0) goto LAB_0c858b08;
      pbVar6 = (byte *)((int)puVar7 + 1);
    }
    pbVar9 = pbVar6;
    goto LAB_0c858aa2;
  }
  if (0x7fffffec < unaff_r8) {
    unaff_r9 = -4;
    goto LAB_0c858842;
  }
  if ((uint)(iVar10 * 0x55555556) < uVar3) {
    unaff_r9 = unaff_r8 + 0xc;
    goto LAB_0c858842;
  }
  if (iVar10 * 0x55555556 != 0) goto LAB_0c858a64;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  param_1 = 0;
  goto LAB_0c85884e;
LAB_0c858a64:
  unaff_r9 = iVar10 << 3;
LAB_0c858842:
  param_1 = FUN_0c689664(unaff_r9);
  goto code_r0x0c858848;
  while (pbVar9 = pbVar8, pbVar6 + uVar3 != pbVar8) {
LAB_0c858aa2:
    pbVar8 = pbVar9 + 1;
    if (*pbVar9 != 0x20) {
      iVar10 = (int)pbVar9 - (int)pbVar6;
      goto LAB_0c858aae;
    }
  }
  iVar10 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar7,0,iVar10);
  if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
    uVar3 = puVar7[1];
    pbVar6 = (byte *)puVar7[2];
  }
  else {
    pbVar6 = (byte *)((int)puVar7 + 1);
    uVar3 = (uint)(byte)((byte)*puVar7 >> 1);
  }
  pbVar9 = pbVar6 + uVar3;
  do {
    if (pbVar6 == pbVar9) {
      pbVar9 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar9 = pbVar9 + -1;
  } while (*pbVar9 == 0x20);
  pbVar9 = pbVar9 + (1 - (int)pbVar6);
LAB_0c858ad6:
  FUN_0c15d810(puVar7,pbVar9,0xffffffff);
  if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    if (uVar3 < 0xb) {
      puVar2 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)(uVar3 << 1);
    }
    else {
      if (0xffffffef < uVar3) {
        puVar11 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar11;
      }
      uVar5 = uVar3 + 0x10 & 0xfffffff0;
      puVar2 = (undefined1 *)FUN_0c689664(uVar5);
      *puVar11 = uVar5 | 1;
      puVar11[1] = uVar3;
      puVar11[2] = (uint)puVar2;
    }
    func_0x0c4c7d80(puVar2,uVar4,uVar3 + 1);
    return puVar11;
  }
LAB_0c858b08:
  uVar3 = puVar7[1];
  uVar4 = puVar7[2];
  *puVar11 = *puVar7;
  puVar11[1] = uVar3;
  puVar11[2] = uVar4;
  return puVar11;
}


