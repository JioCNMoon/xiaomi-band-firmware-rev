// FUN_0c858768 @ 0xc858768  (thumb)

uint * FUN_0c858768(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *unaff_r4;
  uint uVar12;
  uint unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  undefined8 uVar17;
  
  while( true ) {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x38);
    pbVar7 = (byte *)piVar1[3];
    if (pbVar7 == (byte *)piVar1[4]) break;
    piVar1[3] = (int)(pbVar7 + 1);
    uVar5 = (uint)*pbVar7;
joined_r0x0c85880a:
    if (unaff_r5 == uVar5) {
      uVar5 = 0;
      goto LAB_0c8587a4;
    }
    unaff_r8 = unaff_r8 + 1;
    FUN_0c15d6e0();
    if (((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) &&
       (*(int *)(unaff_r7 + 0x18) == -0x11)) {
      uVar5 = 4;
LAB_0c8587a4:
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x20;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | uVar5);
      do {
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
        puVar8 = (uint *)unaff_r6[1];
        if (puVar8 == (uint *)unaff_r6[2]) {
          uVar6 = (int)puVar8 - *unaff_r6;
          iVar2 = (int)uVar6 >> 2;
          uVar5 = iVar2 * -0x55555555 + 1;
          if (0x15555555 < uVar5) {
LAB_0c858a6e:
            uVar17 = heapcheck();
            puVar9 = (uint *)((ulonglong)uVar17 >> 0x20);
            puVar8 = (uint *)uVar17;
            if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
              uVar5 = puVar9[1];
              pbVar7 = (byte *)puVar9[2];
              if (uVar5 == 0) {
                *(undefined1 *)puVar8 = 0;
                *(byte *)((int)puVar8 + 1) = *pbVar7;
                return puVar8;
              }
            }
            else {
              uVar5 = (uint)(byte)((byte)*puVar9 >> 1);
              if (uVar5 == 0) goto LAB_0c858b08;
              pbVar7 = (byte *)((int)puVar9 + 1);
            }
            pbVar11 = pbVar7;
            goto LAB_0c858aa2;
          }
          if (uVar6 < 0x7fffffed) {
            if ((uint)(iVar2 * 0x55555556) < uVar5) {
              iVar2 = uVar6 + 0xc;
              goto LAB_0c858842;
            }
            if (iVar2 * 0x55555556 != 0) {
              iVar2 = iVar2 << 3;
              goto LAB_0c858842;
            }
            *(undefined4 *)(unaff_r7 + 0xc) = 0;
            iVar3 = 0;
          }
          else {
            iVar2 = -4;
LAB_0c858842:
            iVar3 = FUN_0c689664(iVar2);
            *(int *)(unaff_r7 + 0xc) = iVar3 + iVar2;
          }
          puVar8 = (uint *)(iVar3 + uVar6);
          if (puVar8 == (uint *)0x0) {
LAB_0c858864:
            puVar13 = (uint *)*unaff_r6;
            puVar9 = (uint *)unaff_r6[1];
            if (puVar9 != puVar13) goto LAB_0c858872;
LAB_0c8589fe:
            uVar5 = *(uint *)(unaff_r7 + 0xc);
            *unaff_r6 = (uint)puVar8;
            unaff_r6[1] = (uint)(puVar8 + 3);
            uVar6 = unaff_r6[2];
            unaff_r6[2] = uVar5;
          }
          else {
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) {
              uVar5 = unaff_r4[1];
              uVar6 = unaff_r4[2];
              *puVar8 = *unaff_r4;
              puVar8[1] = uVar5;
              puVar8[2] = uVar6;
              goto LAB_0c858864;
            }
            uVar5 = *(uint *)(unaff_r7 + 0x18);
            uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
            if (uVar5 < 0xb) {
              puVar4 = (undefined1 *)((int)puVar8 + 1);
              *(char *)puVar8 = (char)(uVar5 << 1);
            }
            else {
              if (0xffffffef < uVar5) goto LAB_0c858a6e;
              uVar6 = uVar5 + 0x10 & 0xfffffff0;
              puVar4 = (undefined1 *)FUN_0c689664(uVar6);
              *puVar8 = uVar6 | 1;
              puVar8[1] = uVar5;
              puVar8[2] = (uint)puVar4;
            }
            func_0x0c4c7d80(puVar4,uVar14,uVar5 + 1);
            puVar13 = (uint *)*unaff_r6;
            puVar9 = (uint *)unaff_r6[1];
            if (puVar9 == puVar13) goto LAB_0c8589fe;
LAB_0c858872:
            *(uint **)(unaff_r7 + 4) = puVar8 + 3;
            *(uint **)(unaff_r7 + 8) = puVar8;
            puVar16 = puVar9;
            do {
              puVar15 = puVar16 + -3;
              uVar5 = *puVar15;
              uVar6 = puVar16[-2];
              uVar12 = puVar16[-1];
              puVar16[-3] = 0;
              puVar8[-3] = uVar5;
              puVar8[-2] = uVar6;
              puVar8[-1] = uVar12;
              puVar16[-2] = 0;
              puVar16[-1] = 0;
              puVar8 = puVar8 + -3;
              puVar16 = puVar15;
            } while (puVar13 != puVar15);
            uVar12 = *(uint *)(unaff_r7 + 4);
            iVar2 = -0xc - (int)puVar13;
            puVar13 = (uint *)*unaff_r6;
            puVar8 = (uint *)unaff_r6[1];
            *unaff_r6 = *(int *)(unaff_r7 + 8) +
                        ((((uint)((int)puVar9 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
            uVar5 = *(uint *)(unaff_r7 + 0xc);
            uVar6 = unaff_r6[2];
            unaff_r6[1] = uVar12;
            unaff_r6[2] = uVar5;
            if (puVar13 != puVar8) {
              do {
                while (puVar9 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
                  puVar8 = puVar9;
                  if (puVar9 == puVar13) goto LAB_0c8588e6;
                }
                FUN_0c688864(puVar8[-1],*puVar9 & 0xfffffffe);
                puVar8 = puVar9;
              } while (puVar9 != puVar13);
              FUN_0c688864(puVar13,uVar6 - (int)puVar13);
              goto LAB_0c858740;
            }
          }
          if (puVar13 != (uint *)0x0) {
LAB_0c8588e6:
            FUN_0c688864(puVar13,uVar6 - (int)puVar13);
          }
        }
        else {
          if (puVar8 != (uint *)0x0) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
              uVar5 = *(uint *)(unaff_r7 + 0x18);
              uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
              if (uVar5 < 0xb) {
                puVar4 = (undefined1 *)((int)puVar8 + 1);
                *(char *)puVar8 = (char)(uVar5 << 1);
              }
              else {
                if (0xffffffef < uVar5) goto LAB_0c858a6e;
                uVar6 = uVar5 + 0x10 & 0xfffffff0;
                *(uint **)(unaff_r7 + 0xc) = puVar8;
                puVar4 = (undefined1 *)FUN_0c689664(uVar6);
                puVar9 = *(uint **)(unaff_r7 + 0xc);
                *puVar9 = uVar6 | 1;
                puVar9[1] = uVar5;
                puVar9[2] = (uint)puVar4;
              }
              func_0x0c4c7d80(puVar4,uVar14,uVar5 + 1);
            }
            else {
              uVar5 = unaff_r4[1];
              uVar6 = unaff_r4[2];
              *puVar8 = *unaff_r4;
              puVar8[1] = uVar5;
              puVar8[2] = uVar6;
            }
          }
          unaff_r6[1] = (uint)(puVar8 + 3);
        }
LAB_0c858740:
        FUN_0c14da6c(unaff_r7 + 0x10,unaff_r7 + 0x20,1);
      } while (*(char *)(unaff_r7 + 0x10) == '\0');
      if ((*(byte *)(unaff_r7 + 0x14) & 1) == 0) {
        *(ushort *)(unaff_r7 + 0x14) = *(byte *)(unaff_r7 + 0x14) & 1;
      }
      else {
        **(undefined1 **)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      unaff_r8 = 0;
    }
  }
  uVar5 = (**(code **)(*piVar1 + 0x28))();
  if (uVar5 != 0xffffffff) {
    uVar5 = uVar5 & 0xff;
    goto joined_r0x0c85880a;
  }
  if (unaff_r8 == 0) {
    uVar5 = 6;
  }
  else {
    uVar5 = 2;
  }
  goto LAB_0c8587a4;
  while (pbVar11 = pbVar10, pbVar7 + uVar5 != pbVar10) {
LAB_0c858aa2:
    pbVar10 = pbVar11 + 1;
    if (*pbVar11 != 0x20) {
      iVar2 = (int)pbVar11 - (int)pbVar7;
      goto LAB_0c858aae;
    }
  }
  iVar2 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar9,0,iVar2);
  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
    uVar5 = puVar9[1];
    pbVar7 = (byte *)puVar9[2];
  }
  else {
    pbVar7 = (byte *)((int)puVar9 + 1);
    uVar5 = (uint)(byte)((byte)*puVar9 >> 1);
  }
  pbVar11 = pbVar7 + uVar5;
  do {
    if (pbVar7 == pbVar11) {
      pbVar11 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar11 = pbVar11 + -1;
  } while (*pbVar11 == 0x20);
  pbVar11 = pbVar11 + (1 - (int)pbVar7);
LAB_0c858ad6:
  FUN_0c15d810(puVar9,pbVar11,0xffffffff);
  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
    uVar5 = puVar9[1];
    uVar6 = puVar9[2];
    if (uVar5 < 0xb) {
      puVar4 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) {
        puVar8 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar8;
      }
      uVar12 = uVar5 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c689664(uVar12);
      *puVar8 = uVar12 | 1;
      puVar8[1] = uVar5;
      puVar8[2] = (uint)puVar4;
    }
    func_0x0c4c7d80(puVar4,uVar6,uVar5 + 1);
    return puVar8;
  }
LAB_0c858b08:
  uVar5 = puVar9[1];
  uVar6 = puVar9[2];
  *puVar8 = *puVar9;
  puVar8[1] = uVar5;
  puVar8[2] = uVar6;
  return puVar8;
}


