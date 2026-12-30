// FUN_0c8587b0 @ 0xc8587b0  (thumb)

uint * FUN_0c8587b0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *unaff_r4;
  uint uVar11;
  uint unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  undefined8 uVar17;
  
  do {
    FUN_0c14bd94(param_1,*(uint *)(param_1 + 0x10) | param_4);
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
      puVar7 = (uint *)unaff_r6[1];
      if (puVar7 == (uint *)unaff_r6[2]) {
        uVar5 = (int)puVar7 - *unaff_r6;
        iVar12 = (int)uVar5 >> 2;
        uVar4 = iVar12 * -0x55555555 + 1;
        if (0x15555555 < uVar4) {
LAB_0c858a6e:
          uVar17 = heapcheck();
          puVar8 = (uint *)((ulonglong)uVar17 >> 0x20);
          puVar7 = (uint *)uVar17;
          if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
            uVar4 = puVar8[1];
            pbVar6 = (byte *)puVar8[2];
            if (uVar4 == 0) {
              *(undefined1 *)puVar7 = 0;
              *(byte *)((int)puVar7 + 1) = *pbVar6;
              return puVar7;
            }
          }
          else {
            uVar4 = (uint)(byte)((byte)*puVar8 >> 1);
            if (uVar4 == 0) goto LAB_0c858b08;
            pbVar6 = (byte *)((int)puVar8 + 1);
          }
          pbVar10 = pbVar6;
          goto LAB_0c858aa2;
        }
        if (uVar5 < 0x7fffffed) {
          if ((uint)(iVar12 * 0x55555556) < uVar4) {
            iVar12 = uVar5 + 0xc;
            goto LAB_0c858842;
          }
          if (iVar12 * 0x55555556 != 0) {
            iVar12 = iVar12 << 3;
            goto LAB_0c858842;
          }
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          iVar2 = 0;
        }
        else {
          iVar12 = -4;
LAB_0c858842:
          iVar2 = FUN_0c689664(iVar12);
          *(int *)(unaff_r7 + 0xc) = iVar2 + iVar12;
        }
        puVar7 = (uint *)(iVar2 + uVar5);
        if (puVar7 == (uint *)0x0) {
LAB_0c858864:
          puVar13 = (uint *)*unaff_r6;
          puVar8 = (uint *)unaff_r6[1];
          if (puVar8 != puVar13) goto LAB_0c858872;
LAB_0c8589fe:
          uVar4 = *(uint *)(unaff_r7 + 0xc);
          *unaff_r6 = (uint)puVar7;
          unaff_r6[1] = (uint)(puVar7 + 3);
          uVar5 = unaff_r6[2];
          unaff_r6[2] = uVar4;
        }
        else {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) {
            uVar4 = unaff_r4[1];
            uVar5 = unaff_r4[2];
            *puVar7 = *unaff_r4;
            puVar7[1] = uVar4;
            puVar7[2] = uVar5;
            goto LAB_0c858864;
          }
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
          if (uVar4 < 0xb) {
            puVar3 = (undefined1 *)((int)puVar7 + 1);
            *(char *)puVar7 = (char)(uVar4 << 1);
          }
          else {
            if (0xffffffef < uVar4) goto LAB_0c858a6e;
            uVar5 = uVar4 + 0x10 & 0xfffffff0;
            puVar3 = (undefined1 *)FUN_0c689664(uVar5);
            *puVar7 = uVar5 | 1;
            puVar7[1] = uVar4;
            puVar7[2] = (uint)puVar3;
          }
          func_0x0c4c7d80(puVar3,uVar14,uVar4 + 1);
          puVar13 = (uint *)*unaff_r6;
          puVar8 = (uint *)unaff_r6[1];
          if (puVar8 == puVar13) goto LAB_0c8589fe;
LAB_0c858872:
          *(uint **)(unaff_r7 + 4) = puVar7 + 3;
          *(uint **)(unaff_r7 + 8) = puVar7;
          puVar16 = puVar8;
          do {
            puVar15 = puVar16 + -3;
            uVar4 = *puVar15;
            uVar5 = puVar16[-2];
            uVar11 = puVar16[-1];
            puVar16[-3] = 0;
            puVar7[-3] = uVar4;
            puVar7[-2] = uVar5;
            puVar7[-1] = uVar11;
            puVar16[-2] = 0;
            puVar16[-1] = 0;
            puVar7 = puVar7 + -3;
            puVar16 = puVar15;
          } while (puVar13 != puVar15);
          uVar11 = *(uint *)(unaff_r7 + 4);
          iVar12 = -0xc - (int)puVar13;
          puVar13 = (uint *)*unaff_r6;
          puVar7 = (uint *)unaff_r6[1];
          *unaff_r6 = *(int *)(unaff_r7 + 8) +
                      ((((uint)((int)puVar8 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
          uVar4 = *(uint *)(unaff_r7 + 0xc);
          uVar5 = unaff_r6[2];
          unaff_r6[1] = uVar11;
          unaff_r6[2] = uVar4;
          if (puVar13 != puVar7) {
            do {
              while (puVar8 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
                puVar7 = puVar8;
                if (puVar8 == puVar13) goto LAB_0c8588e6;
              }
              FUN_0c688864(puVar7[-1],*puVar8 & 0xfffffffe);
              puVar7 = puVar8;
            } while (puVar8 != puVar13);
            FUN_0c688864(puVar13,uVar5 - (int)puVar13);
            goto LAB_0c858740;
          }
        }
        if (puVar13 != (uint *)0x0) {
LAB_0c8588e6:
          FUN_0c688864(puVar13,uVar5 - (int)puVar13);
        }
      }
      else {
        if (puVar7 != (uint *)0x0) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
            uVar4 = *(uint *)(unaff_r7 + 0x18);
            uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
            if (uVar4 < 0xb) {
              puVar3 = (undefined1 *)((int)puVar7 + 1);
              *(char *)puVar7 = (char)(uVar4 << 1);
            }
            else {
              if (0xffffffef < uVar4) goto LAB_0c858a6e;
              uVar5 = uVar4 + 0x10 & 0xfffffff0;
              *(uint **)(unaff_r7 + 0xc) = puVar7;
              puVar3 = (undefined1 *)FUN_0c689664(uVar5);
              puVar8 = *(uint **)(unaff_r7 + 0xc);
              *puVar8 = uVar5 | 1;
              puVar8[1] = uVar4;
              puVar8[2] = (uint)puVar3;
            }
            func_0x0c4c7d80(puVar3,uVar14,uVar4 + 1);
          }
          else {
            uVar4 = unaff_r4[1];
            uVar5 = unaff_r4[2];
            *puVar7 = *unaff_r4;
            puVar7[1] = uVar4;
            puVar7[2] = uVar5;
          }
        }
        unaff_r6[1] = (uint)(puVar7 + 3);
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
    iVar12 = 0;
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x38);
      pbVar6 = (byte *)piVar1[3];
      if (pbVar6 == (byte *)piVar1[4]) {
        uVar4 = (**(code **)(*piVar1 + 0x28))();
        if (uVar4 == 0xffffffff) {
          if (iVar12 == 0) {
            param_4 = 6;
          }
          else {
            param_4 = 2;
          }
          goto LAB_0c8587a4;
        }
        uVar4 = uVar4 & 0xff;
      }
      else {
        piVar1[3] = (int)(pbVar6 + 1);
        uVar4 = (uint)*pbVar6;
      }
      if (unaff_r5 == uVar4) {
        param_4 = 0;
        goto LAB_0c8587a4;
      }
      iVar12 = iVar12 + 1;
      FUN_0c15d6e0();
    } while ((-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) ||
            (*(int *)(unaff_r7 + 0x18) != -0x11));
    param_4 = 4;
LAB_0c8587a4:
    param_1 = *(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x20;
  } while( true );
  while (pbVar10 = pbVar9, pbVar6 + uVar4 != pbVar9) {
LAB_0c858aa2:
    pbVar9 = pbVar10 + 1;
    if (*pbVar10 != 0x20) {
      iVar12 = (int)pbVar10 - (int)pbVar6;
      goto LAB_0c858aae;
    }
  }
  iVar12 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar8,0,iVar12);
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    uVar4 = puVar8[1];
    pbVar6 = (byte *)puVar8[2];
  }
  else {
    pbVar6 = (byte *)((int)puVar8 + 1);
    uVar4 = (uint)(byte)((byte)*puVar8 >> 1);
  }
  pbVar10 = pbVar6 + uVar4;
  do {
    if (pbVar6 == pbVar10) {
      pbVar10 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar10 = pbVar10 + -1;
  } while (*pbVar10 == 0x20);
  pbVar10 = pbVar10 + (1 - (int)pbVar6);
LAB_0c858ad6:
  FUN_0c15d810(puVar8,pbVar10,0xffffffff);
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    if (uVar4 < 0xb) {
      puVar3 = (undefined1 *)((int)puVar7 + 1);
      *(char *)puVar7 = (char)(uVar4 << 1);
    }
    else {
      if (0xffffffef < uVar4) {
        puVar7 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar7;
      }
      uVar11 = uVar4 + 0x10 & 0xfffffff0;
      puVar3 = (undefined1 *)FUN_0c689664(uVar11);
      *puVar7 = uVar11 | 1;
      puVar7[1] = uVar4;
      puVar7[2] = (uint)puVar3;
    }
    func_0x0c4c7d80(puVar3,uVar5,uVar4 + 1);
    return puVar7;
  }
LAB_0c858b08:
  uVar4 = puVar8[1];
  uVar5 = puVar8[2];
  *puVar7 = *puVar8;
  puVar7[1] = uVar4;
  puVar7[2] = uVar5;
  return puVar7;
}


