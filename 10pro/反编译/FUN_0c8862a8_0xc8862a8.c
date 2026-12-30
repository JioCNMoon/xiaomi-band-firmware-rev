// FUN_0c8862a8 @ 0xc8862a8  (thumb)

uint * FUN_0c8862a8(uint *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *unaff_r6;
  byte **ppbVar14;
  uint *unaff_r10;
  undefined1 *unaff_r11;
  uint uVar15;
  bool bVar16;
  char cVar17;
  byte *pbStack_48;
  uint uStack_44;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  ppbVar14 = (byte **)&stack0xffffffe8;
  uVar9 = (uint)*param_2;
  if (uRam2013d168 == 0) {
    piVar10 = (int *)0x0;
LAB_0c88630e:
    piVar6 = (int *)0x8;
  }
  else {
    uVar15 = uRam2013d168 - 1;
    if ((uRam2013d168 & uVar15) == 0) {
      uVar2 = uVar9 & uVar15;
    }
    else {
      uVar2 = uVar9;
      if (uRam2013d168 <= uVar9) {
        uVar2 = uVar9 - uRam2013d168 * (uVar9 / uRam2013d168);
      }
    }
    piVar10 = *(int **)(iRam2013d164 + uVar2 * 4);
    if ((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
    goto LAB_0c88630e;
    if ((uRam2013d168 & uVar15) == 0) {
      do {
        if (uVar9 == piVar10[1]) {
          piVar6 = piVar10 + 2;
          if (*(byte *)(piVar10 + 2) == uVar9) goto LAB_0c886310;
        }
        else if ((uVar15 & piVar10[1]) != uVar2) goto LAB_0c886350;
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
      goto LAB_0c88630e;
    }
    uVar15 = piVar10[1];
    if (uVar9 == uVar15) goto LAB_0c8862fe;
    while( true ) {
      if (uRam2013d168 <= uVar15) {
        unaff_r6 = (uint *)(uVar15 / uRam2013d168);
        uVar15 = uVar15 - uRam2013d168 * (int)unaff_r6;
      }
      if (uVar2 != uVar15) break;
      while( true ) {
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c88630e;
        uVar15 = piVar10[1];
        if (uVar9 != uVar15) break;
LAB_0c8862fe:
        piVar6 = piVar10 + 2;
        if (*(byte *)(piVar10 + 2) == uVar9) goto LAB_0c886310;
      }
    }
LAB_0c886350:
    piVar10 = (int *)0x0;
    piVar6 = (int *)0x8;
  }
LAB_0c886310:
  if (-1 < (int)((uint)*(byte *)(piVar6 + 1) << 0x1f)) {
    uVar9 = piVar10[4];
    uVar15 = piVar10[5];
    *param_1 = piVar10[3];
    param_1[1] = uVar9;
    param_1[2] = uVar15;
    return param_1;
  }
  puVar13 = (uint *)piVar6[2];
  uVar9 = piVar6[3];
  if (puVar13 < (uint *)0xb) {
    puVar3 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)((int)puVar13 << 1);
LAB_0c88637c:
    func_0x0c4c7d80(puVar3,uVar9,(int)puVar13 + 1);
    return param_1;
  }
  cVar17 = puVar13 == (uint *)0xffffffef;
  if (puVar13 < (uint *)0xfffffff0) {
    puVar3 = (undefined1 *)FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
    *param_1 = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
    param_1[1] = (uint)puVar13;
    param_1[2] = (uint)puVar3;
    goto LAB_0c88637c;
  }
  heapcheck();
  if (cVar17 == '\0') goto LAB_0c886464;
  uStack_2c = uVar9;
  piStack_30 = (int *)ppbVar14;
  puStack_34 = unaff_r6;
  puStack_38 = puVar13;
  puStack_3c = param_1;
  ppbVar14 = &pbStack_48;
  bVar16 = (bRam00000013 & 1) == 0;
  bVar1 = bRam00000013;
  if (bVar16) {
    bVar1 = bRam00000013 >> 1;
  }
  uVar9 = uRam00000017;
  pbStack_48 = pbRam0000001b;
  if (bVar16) {
    uVar9 = (uint)bVar1;
    pbStack_48 = (byte *)0x14;
  }
  pbVar4 = pbStack_48;
  uVar2 = uVar9;
  uVar15 = uVar9;
  if (3 < uVar9) {
    do {
      pbVar7 = pbVar4 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar7;
    } while (pbVar7 != pbStack_48 + (uVar9 - 4 & 0xfffffffc) + 4);
    pbVar4 = pbStack_48 + (uVar9 - 4 & 0xfffffffc) + 4;
    uVar2 = uVar9 & 3;
  }
  if (uVar2 == 2) {
LAB_0c8864a2:
    uVar15 = uVar15 ^ (uint)pbVar4[1] << 8;
  }
  else {
    if (uVar2 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c8864a2;
    }
    if (uVar2 != 1) goto joined_r0x0c8864b8;
  }
  uVar15 = (*pbVar4 ^ uVar15) * 0x5bd1e995;
joined_r0x0c8864b8:
  if (puRam2013d154 == (uint *)0x0) {
LAB_0c8864ba:
    puVar13 = (uint *)0x0;
  }
  else {
    uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    unaff_r11 = (undefined1 *)((int)puRam2013d154 + -1);
    param_1 = (uint *)(uVar15 ^ uVar15 >> 0xf);
    uStack_44 = (uint)puRam2013d154 & (uint)unaff_r11;
    if (((uint)puRam2013d154 & (uint)unaff_r11) == 0) {
      unaff_r10 = (uint *)((uint)param_1 & (uint)unaff_r11);
    }
    else {
      unaff_r10 = param_1;
      if (puRam2013d154 <= param_1) {
        unaff_r10 = (uint *)((int)param_1 -
                            (int)puRam2013d154 * ((uint)param_1 / (uint)puRam2013d154));
      }
    }
    puVar13 = *(uint **)(iRam2013d150 + (int)unaff_r10 * 4);
    if (puVar13 != (uint *)0x0) {
      puVar13 = (uint *)*puVar13;
      if (puVar13 != (uint *)0x0) {
        unaff_r6 = puRam2013d154;
        do {
          puVar11 = (uint *)puVar13[1];
          if (param_1 == puVar11) {
LAB_0c88646a:
            uVar15 = (uint)(byte)puVar13[2];
            puVar11 = puVar13 + 2;
            if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c886474;
LAB_0c8864e2:
            if (uVar9 == uVar15 >> 1) {
              if (uVar9 == 0) goto LAB_0c88650e;
              pcVar8 = (char *)((int)*ppbVar14 + -1);
              puVar12 = puVar11;
              while( true ) {
                puVar12 = (uint *)((int)puVar12 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)puVar12 != *pcVar8) break;
                if ((char *)((int)puVar11 + ((uVar15 >> 1) - (int)puVar12)) == (char *)0x0)
                goto LAB_0c88650e;
              }
            }
          }
          else {
            if (((int *)ppbVar14)[1] != 0) {
              do {
                if (unaff_r6 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6)
                                    );
                }
                if (unaff_r10 != puVar11) goto LAB_0c8864ba;
                puVar13 = (uint *)*puVar13;
                if (puVar13 == (uint *)0x0) {
                  return (uint *)0x0;
                }
LAB_0c886464:
                puVar11 = (uint *)puVar13[1];
              } while (param_1 != puVar11);
              goto LAB_0c88646a;
            }
            do {
              if ((unaff_r10 != (uint *)((uint)unaff_r11 & (uint)puVar11)) ||
                 (puVar13 = (uint *)*puVar13, puVar13 == (uint *)0x0)) goto LAB_0c8864ba;
              puVar11 = (uint *)puVar13[1];
            } while (param_1 != puVar11);
            uVar15 = (uint)(byte)puVar13[2];
            puVar11 = puVar13 + 2;
            if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c8864e2;
LAB_0c886474:
            if ((puVar11[1] == uVar9) &&
               (iVar5 = FUN_0c130b48(puVar11[2],*ppbVar14,uVar9), iVar5 == 0)) {
LAB_0c88650e:
              return (uint *)(uint)(byte)puVar11[3];
            }
          }
          puVar13 = (uint *)*puVar13;
        } while (puVar13 != (uint *)0x0);
      }
      return puVar13;
    }
  }
  return puVar13;
}


