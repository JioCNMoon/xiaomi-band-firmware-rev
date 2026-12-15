// FUN_0c16d388 @ 0xc16d388  (thumb)

uint FUN_0c16d388(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  int iStack_38;
  byte *pbStack_34;
  uint uStack_30;
  uint auStack_2c [4];
  
  iVar16 = *(int *)(param_1 + 0x48);
  if (iVar16 == 0) {
    iVar16 = FUN_0c17a2e4(0x44);
    if (iVar16 == 0) {
      FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0);
      return 0;
    }
    *(int *)(param_1 + 0x48) = iVar16;
  }
  uVar6 = FUN_0c16c994(param_1);
  if (uVar6 != 1) {
    return uVar6;
  }
  if ((*(char *)(param_1 + 0x10) == '\0') && (*(int *)(*(int *)(param_1 + 0xc) + 0x10) == 0)) {
    return 0;
  }
  if (3 < *(byte *)(param_1 + 0x21) - 7) {
    if (3 < *(byte *)(param_1 + 0x21) - 0xb) {
      uVar20 = *(undefined4 *)(iVar16 + 0x20);
      *(undefined4 *)(param_1 + 0x2c) = uVar20;
      *(undefined4 *)(iVar16 + 0x1c) = uVar20;
      *(undefined4 *)(iVar16 + 0x20) = 0;
      return 1;
    }
    puVar17 = *(undefined4 **)(param_1 + 0x48);
    uVar6 = FUN_0c174ca4(*(undefined1 *)(param_1 + 0x21));
    uVar5 = (uint)*(ushort *)(param_1 + 0x26);
    iVar8 = (int)(((ulonglong)*(ushort *)(param_1 + 0x28) << 3) / (ulonglong)uVar6);
    uVar21 = uVar5 * *(ushort *)(param_1 + 0x28);
    iVar16 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),uVar5,0xe,iVar8);
    if (iVar16 == 0) {
      FUN_0c175ce8(3,0x2cbdec60,0x3b0,0x2cd85d04,0x2cbded08);
LAB_0c16c936:
      uVar6 = 0;
    }
    else {
      uVar15 = *(ushort *)(param_1 + 0x22) & 8;
      puVar11 = *(undefined1 **)(iVar16 + 0x10);
      if ((*(ushort *)(param_1 + 0x22) & 8) == 0) {
        if (*(char *)(param_1 + 0x10) == '\x01') {
          uVar3 = *puVar17;
          uVar20 = FUN_0c14b154(param_1 + 0x20);
          uVar10 = *(uint *)(iVar16 + 0xc);
          auStack_2c[0] = uVar15;
          if ((uVar10 == 0) || (uVar21 <= uVar10)) {
            iVar4 = FUN_0c1751cc(uVar3,uVar20,0);
            if ((iVar4 == 0) &&
               ((iVar4 = FUN_0c174f6c(uVar3,puVar11,uVar21,auStack_2c), iVar4 == 0 &&
                (uVar21 == auStack_2c[0])))) goto LAB_0c16c840;
          }
          else {
            FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar21,uVar10);
            iVar4 = 0xb;
          }
          FUN_0c175ce8(2,0x2cbdec60,0x3be,0x2cd85d04,0x2cbded48,iVar4);
          FUN_0c146b58(iVar16);
          goto LAB_0c16c936;
        }
        if (*(char *)(param_1 + 0x10) == '\0') {
          FUN_0c17a1e8(puVar11,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),uVar21);
        }
      }
      else {
        FUN_0c17a1e8(puVar11,*(undefined4 *)(puVar17[8] + 0x10),uVar21);
      }
LAB_0c16c840:
      if (*(char *)(param_1 + 0x21) != '\x0e') {
        iVar8 = uVar5 * iVar8;
        pbVar23 = puVar11 + (uVar21 - 1);
        if (iVar8 != 0) {
          uVar21 = 0;
          puVar12 = puVar11 + iVar8;
          do {
            uVar10 = (1 << (uVar6 & 0xff)) - 1U & 0xff & (int)(uint)*pbVar23 >> uVar21;
            uVar5 = uVar10;
            uVar15 = uVar6;
            if (uVar10 != 0) {
              for (; uVar15 < 8; uVar15 = uVar15 + uVar6 & 0xff) {
                uVar5 = uVar10 << (8 - uVar15 & 0xff) & 0xff | uVar5;
              }
            }
            uVar21 = uVar21 + uVar6 & 0xff;
            puVar12 = puVar12 + -1;
            *puVar12 = (char)uVar5;
            if (7 < uVar21) {
              uVar21 = 0;
              pbVar23 = pbVar23 + -1;
            }
          } while (puVar12 != puVar11);
        }
      }
      uVar6 = 1;
      puVar17[7] = iVar16;
      *(int *)(param_1 + 0x2c) = iVar16;
    }
    return uVar6;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    cVar1 = *(char *)(param_1 + 0x21);
    puVar17 = *(undefined4 **)(param_1 + 0x48);
    uVar6 = (uint)(byte)(cVar1 - 7);
    uVar20 = *puVar17;
    if (uVar6 < 4) {
      uVar21 = *(uint *)(uVar6 * 4 + 0x2cd85cac);
    }
    else {
      uVar21 = 0;
    }
    uVar5 = *(ushort *)(param_1 + 0x22) & 8;
    if ((*(ushort *)(param_1 + 0x22) & 8) == 0) {
      if (*(char *)(param_1 + 0x10) == '\x01') {
        iVar16 = FUN_0c17a2c4(uVar21);
        if (iVar16 == 0) {
          FUN_0c175ce8(3,0x2cbdec60,0x298,0x2cd85d18,0x2cbded08);
          return 0;
        }
        iVar4 = param_1 + 0x20;
        uVar3 = FUN_0c14b154(iVar4);
        uStack_30 = uVar5;
        iVar8 = FUN_0c1751cc(uVar20,uVar3,uVar5);
        if (((iVar8 != 0) || (iVar8 = FUN_0c174f6c(uVar20,iVar16,uVar21,&uStack_30), iVar8 != 0)) ||
           (uVar21 != uStack_30)) {
          FUN_0c175ce8(2,0x2cbdec60,0x29f,0x2cd85d18,0x2cbdef18,iVar8);
          FUN_0c17a334(iVar16);
          return 0;
        }
        puVar17[1] = iVar16;
        uVar15 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),
                              *(undefined2 *)(param_1 + 0x26),cVar1,*(undefined2 *)(param_1 + 0x28))
        ;
        if (uVar15 == 0) {
          FUN_0c175ce8(3,0x2cbdec60,0x2aa,0x2cd85d18,0x2cbdeefc);
          if (*(char *)(param_1 + 0x10) != '\x01') {
            return 0;
          }
          FUN_0c17a334(iVar16);
          puVar17[1] = 0;
          return 0;
        }
        pbStack_34 = *(byte **)(uVar15 + 0x10);
        auStack_2c[0] = uVar5;
        iVar8 = FUN_0c1751cc(uVar20,uVar5,2);
        if (((iVar8 == 0) && (iVar8 = FUN_0c175258(uVar20,auStack_2c), iVar8 == 0)) &&
           (*(uint *)(uVar15 + 0xc) <= auStack_2c[0])) {
          iVar8 = FUN_0c14b154(iVar4);
          uStack_30 = 0;
          uVar19 = auStack_2c[0] - (uVar21 + iVar8);
          uVar10 = *(uint *)(uVar15 + 0xc);
          auStack_2c[0] = uVar19;
          if ((uVar10 == 0) || (uVar19 <= uVar10)) {
            iVar8 = FUN_0c1751cc(uVar20,uVar21 + iVar8,0);
            if ((iVar8 == 0) &&
               ((iVar8 = FUN_0c174f6c(uVar20,pbStack_34,uVar19,&uStack_30), iVar8 == 0 &&
                (uStack_30 == auStack_2c[0])))) goto LAB_0c16d00a;
          }
          else {
            FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar19,uVar10);
            iVar8 = 0xb;
          }
          FUN_0c175ce8(2,0x2cbdec60,0x2c3,0x2cd85d18,0x2cbdef4c,iVar8);
          cVar1 = *(char *)(param_1 + 0x10);
        }
        else {
          FUN_0c175ce8(2,0x2cbdec60,0x2b4,0x2cd85d18,0x2cbdef30);
          cVar1 = *(char *)(param_1 + 0x10);
        }
        if (cVar1 == '\x01') {
          FUN_0c17a334(iVar16);
          puVar17[1] = 0;
        }
        goto LAB_0c16d1c6;
      }
      if (*(char *)(param_1 + 0x10) != '\0') {
        return 0;
      }
      iVar16 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
      pbStack_34 = (byte *)(iVar16 + uVar21);
      uVar15 = uVar5;
    }
    else {
      iVar16 = *(int *)(puVar17[8] + 0x10);
      pbStack_34 = (byte *)(iVar16 + uVar21);
      uVar15 = 0;
    }
LAB_0c16d00a:
    if (uVar6 < 4) {
      uVar20 = *(undefined4 *)(uVar6 * 4 + 0x2cd85c9c);
    }
    else {
      uVar20 = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar20;
    *(int *)(param_1 + 0x30) = iVar16;
    iVar8 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x26),
                         0x10,0);
    if (iVar8 == 0) {
      FUN_0c175ce8(3,0x2cbdec60,0x2da,0x2cd85d18,0x2cbdef84);
      if ((*(char *)(param_1 + 0x10) == '\x01') && (uVar5 == 0)) {
        FUN_0c17a334(iVar16);
        puVar17[1] = uVar5;
      }
      if (uVar15 == 0) {
        return 0;
      }
LAB_0c16d1c6:
      FUN_0c146b58(uVar15);
      return 0;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0x26);
    uVar2 = *(ushort *)(iVar8 + 8);
    iVar4 = *(int *)(iVar8 + 0x10);
    if (uVar6 != 0) {
      uVar21 = 0;
      do {
        uVar10 = (uint)*(ushort *)(param_1 + 0x24);
        switch(cVar1) {
        case '\0':
                    /* WARNING: This code block may not be properly labeled as switch case */
          if (uVar10 == 0) goto code_r0x0c16d172;
          uVar6 = 1;
          uVar19 = 7;
          iVar22 = 1;
          break;
        case '\x01':
                    /* WARNING: This code block may not be properly labeled as switch case */
          if (uVar10 != 0) {
            uVar6 = 3;
            uVar19 = 6;
            iVar22 = 2;
            break;
          }
          goto LAB_0c16d0ae;
        case '\x02':
                    /* WARNING: This code block may not be properly labeled as switch case */
          if (uVar10 == 0) goto code_r0x0c16d19e;
          uVar19 = 4;
          uVar6 = 0xf;
          iVar22 = 4;
          break;
        case '\x03':
                    /* WARNING: This code block may not be properly labeled as switch case */
          if (uVar10 == 0) goto code_r0x0c16d188;
          uVar6 = 0xffffffff;
          uVar19 = 0;
          iVar22 = 8;
          break;
        default:
          goto LAB_0c16d0ae;
        }
        uVar7 = 0;
        iVar18 = *(int *)(param_1 + 0x30);
        pbVar23 = pbStack_34;
        do {
          uVar9 = (uint)(char)((char)uVar19 - (char)iVar22);
          *(undefined4 *)(iVar4 + uVar7 * 4) =
               *(undefined4 *)(iVar18 + (uVar6 & (int)(uint)*pbVar23 >> (uVar19 & 0xff) & 0xff) * 4)
          ;
          uVar7 = uVar7 + 1;
          uVar19 = uVar9;
          if ((int)uVar9 < 0) {
            pbVar23 = pbVar23 + 1;
            uVar19 = 8 - iVar22;
          }
        } while (uVar10 != uVar7);
        uVar6 = (uint)*(ushort *)(param_1 + 0x26);
LAB_0c16d0ae:
        uVar21 = uVar21 + 1;
        iVar4 = iVar4 + (uint)uVar2;
        pbStack_34 = pbStack_34 + *(ushort *)(param_1 + 0x28);
      } while (uVar21 < uVar6);
    }
    goto LAB_0c16d0cc;
  }
  uVar6 = *(ushort *)(param_1 + 0x22) & 8;
  puVar17 = *(undefined4 **)(param_1 + 0x48);
  if ((*(ushort *)(param_1 + 0x22) & 8) != 0) {
    uVar20 = puVar17[8];
    *(undefined4 *)(param_1 + 0x2c) = uVar20;
    puVar17[7] = uVar20;
    puVar17[8] = 0;
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\0') {
    puVar13 = *(undefined4 **)(param_1 + 0xc);
    puVar14 = puVar13;
    if (-1 < (int)((uint)*(ushort *)((int)puVar13 + 2) << 0x1b)) {
      uVar6 = (uint)*(ushort *)(puVar13 + 2);
      puVar14 = puVar17 + 9;
      if (uVar6 == 0) {
        uVar2 = *(ushort *)(puVar13 + 1);
        iVar16 = FUN_0c174ca4(*(undefined1 *)((int)puVar13 + 1));
        uVar6 = (int)(iVar16 * (uint)uVar2 + 7) >> 3;
      }
      uVar6 = FUN_0c146714(puVar14,*(undefined2 *)(puVar13 + 1),*(undefined2 *)((int)puVar13 + 6),
                           *(undefined1 *)((int)puVar13 + 1),uVar6,puVar13[4],puVar13[3]);
      if (uVar6 != 1) {
        return uVar6;
      }
      *(undefined2 *)((int)puVar17 + 0x26) = *(undefined2 *)((int)puVar13 + 2);
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar14;
    if (*(short *)(puVar14 + 2) == 0) {
      *(undefined2 *)(puVar14 + 2) = *(undefined2 *)(param_1 + 0x28);
      return 1;
    }
    return 1;
  }
  if (cVar1 != '\x01') {
    FUN_0c175ce8(3,0x2cbdec60,0x363,0x2cd85d28,0x2cbdef6c,cVar1);
    return uVar6;
  }
  cVar1 = *(char *)(param_1 + 0x21);
  uVar20 = *puVar17;
  iVar16 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x26),
                        cVar1,*(undefined2 *)(param_1 + 0x28));
  if (iVar16 == 0) {
    FUN_0c175ce8(3,0x2cbdec60,0x33a,0x2cd85d28,0x2cbdeefc);
    return 0;
  }
  iVar8 = *(int *)(iVar16 + 0x10);
  uVar21 = (uint)(byte)(cVar1 - 7);
  uStack_30 = uVar6;
  if (uVar21 < 4) {
    uVar6 = *(uint *)(uVar21 * 4 + 0x2cd85cac);
    uVar3 = FUN_0c14b154(param_1 + 0x20);
    uVar21 = *(uint *)(iVar16 + 0xc);
    if ((uVar21 == 0) || (uVar6 <= uVar21)) goto LAB_0c16ce7c;
    FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar6,uVar21);
    uVar21 = 0xb;
  }
  else {
    uVar3 = FUN_0c14b154(param_1 + 0x20);
LAB_0c16ce7c:
    iStack_38 = param_1 + 0x20;
    uVar21 = FUN_0c1751cc(uVar20,uVar3,0);
    if ((uVar21 == 0) &&
       ((uVar21 = FUN_0c174f6c(uVar20,iVar8,uVar6,&uStack_30), uVar21 == 0 && (uVar6 == uStack_30)))
       ) {
      auStack_2c[0] = uVar21;
      iVar4 = FUN_0c1751cc(uVar20,0,2);
      if ((iVar4 != 0) ||
         ((uVar21 = FUN_0c175258(uVar20,auStack_2c), uVar21 != 0 ||
          (auStack_2c[0] < *(uint *)(iVar16 + 0xc))))) {
        FUN_0c175ce8(2,0x2cbdec60,0x34b,0x2cd85d28,0x2cbdef30);
        FUN_0c146b58(iVar16);
        return 0;
      }
      iVar4 = FUN_0c14b154(iStack_38);
      uVar15 = auStack_2c[0] - (uVar6 + iVar4);
      uVar5 = *(int *)(iVar16 + 0xc) - uVar6;
      uStack_30 = uVar21;
      auStack_2c[0] = uVar15;
      if ((uVar5 == 0) || (uVar15 <= uVar5)) {
        uVar21 = FUN_0c1751cc(uVar20,uVar6 + iVar4,0);
        if ((uVar21 == 0) &&
           ((uVar21 = FUN_0c174f6c(uVar20,iVar8 + uVar6,uVar15,&uStack_30), uVar21 == 0 &&
            (uStack_30 == auStack_2c[0])))) {
          puVar17[7] = iVar16;
          *(int *)(param_1 + 0x2c) = iVar16;
          return 1;
        }
      }
      else {
        FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar15,uVar5);
        uVar21 = 0xb;
      }
      uVar20 = 0x359;
      uVar3 = 0x2cbdef4c;
      goto LAB_0c16ce8e;
    }
  }
  uVar20 = 0x342;
  uVar3 = 0x2cbdef18;
LAB_0c16ce8e:
  FUN_0c175ce8(2,0x2cbdec60,uVar20,0x2cd85d28,uVar3,uVar21);
  FUN_0c146b58(iVar16);
  return 0;
code_r0x0c16d188:
  do {
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar6);
  goto LAB_0c16d0cc;
code_r0x0c16d19e:
  do {
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar6);
  goto LAB_0c16d0cc;
code_r0x0c16d172:
  do {
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar6);
LAB_0c16d0cc:
  *(int *)(param_1 + 0x2c) = iVar8;
  puVar17[7] = iVar8;
  if ((*(char *)(param_1 + 0x10) == '\x01') && (uVar5 == 0)) {
    puVar17[1] = iVar16;
    FUN_0c146b58(uVar15);
  }
  return 1;
}


