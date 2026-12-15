// FUN_0c16cfc4 @ 0xc16cfc4  (thumb)

undefined4 FUN_0c16cfc4(int param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte *pbStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  cVar2 = *(char *)(param_1 + 0x21);
  puVar13 = *(undefined4 **)(param_1 + 0x48);
  uVar12 = (uint)(byte)(cVar2 - 7);
  uVar8 = *puVar13;
  if (uVar12 < 4) {
    uVar15 = *(uint *)(uVar12 * 4 + 0x2cd85cac);
  }
  else {
    uVar15 = 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x22);
  uVar9 = uVar1 & 8;
  if ((uVar1 & 8) == 0) {
    if (*(char *)(param_1 + 0x10) == '\x01') {
      iVar18 = FUN_0c17a2c4(uVar15);
      if (iVar18 == 0) {
        FUN_0c175ce8(3,0x2cbdec60,0x298,0x2cd85d18,0x2cbded08);
        return 0;
      }
      uVar6 = FUN_0c14b154(param_1 + 0x20);
      uStack_30 = uVar9;
      iVar4 = FUN_0c1751cc(uVar8,uVar6,uVar9);
      if (((iVar4 != 0) || (iVar4 = FUN_0c174f6c(uVar8,iVar18,uVar15,&uStack_30), iVar4 != 0)) ||
         (uVar15 != uStack_30)) {
        FUN_0c175ce8(2,0x2cbdec60,0x29f,0x2cd85d18,0x2cbdef18,iVar4);
        FUN_0c17a334(iVar18);
        return 0;
      }
      puVar13[1] = iVar18;
      uVar7 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),
                           *(undefined2 *)(param_1 + 0x26),cVar2,*(undefined2 *)(param_1 + 0x28));
      if (uVar7 == 0) {
        FUN_0c175ce8(3,0x2cbdec60,0x2aa,0x2cd85d18,0x2cbdeefc);
        if (*(char *)(param_1 + 0x10) != '\x01') {
          return 0;
        }
        FUN_0c17a334(iVar18);
        puVar13[1] = 0;
        return 0;
      }
      pbStack_34 = *(byte **)(uVar7 + 0x10);
      auStack_2c[0] = uVar9;
      iVar4 = FUN_0c1751cc(uVar8,uVar9,2);
      if (((iVar4 == 0) && (iVar4 = FUN_0c175258(uVar8,auStack_2c), iVar4 == 0)) &&
         (*(uint *)(uVar7 + 0xc) <= auStack_2c[0])) {
        iVar4 = FUN_0c14b154(param_1 + 0x20);
        uStack_30 = 0;
        uVar17 = auStack_2c[0] - (uVar15 + iVar4);
        uVar11 = *(uint *)(uVar7 + 0xc);
        auStack_2c[0] = uVar17;
        if ((uVar11 == 0) || (uVar17 <= uVar11)) {
          iVar4 = FUN_0c1751cc(uVar8,uVar15 + iVar4,0);
          if ((iVar4 == 0) &&
             ((iVar4 = FUN_0c174f6c(uVar8,pbStack_34,uVar17,&uStack_30), iVar4 == 0 &&
              (uStack_30 == auStack_2c[0])))) goto LAB_0c16d00a;
        }
        else {
          FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar17,uVar11);
          iVar4 = 0xb;
        }
        FUN_0c175ce8(2,0x2cbdec60,0x2c3,0x2cd85d18,0x2cbdef4c,iVar4);
        cVar2 = *(char *)(param_1 + 0x10);
      }
      else {
        FUN_0c175ce8(2,0x2cbdec60,0x2b4,0x2cd85d18,0x2cbdef30);
        cVar2 = *(char *)(param_1 + 0x10);
      }
      if (cVar2 == '\x01') {
        FUN_0c17a334(iVar18);
        puVar13[1] = 0;
      }
      goto LAB_0c16d1c6;
    }
    if (*(char *)(param_1 + 0x10) != '\0') {
      return 0;
    }
    iVar18 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
    pbStack_34 = (byte *)(iVar18 + uVar15);
    uVar7 = uVar9;
  }
  else {
    iVar18 = *(int *)(puVar13[8] + 0x10);
    pbStack_34 = (byte *)(iVar18 + uVar15);
    uVar7 = 0;
  }
LAB_0c16d00a:
  if (uVar12 < 4) {
    uVar8 = *(undefined4 *)(uVar12 * 4 + 0x2cd85c9c);
  }
  else {
    uVar8 = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar8;
  *(int *)(param_1 + 0x30) = iVar18;
  iVar4 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x26),
                       0x10,0);
  if (iVar4 == 0) {
    FUN_0c175ce8(3,0x2cbdec60,0x2da,0x2cd85d18,0x2cbdef84);
    if ((*(char *)(param_1 + 0x10) == '\x01') && ((uVar1 & 8) == 0)) {
      FUN_0c17a334(iVar18);
      puVar13[1] = uVar9;
    }
    if (uVar7 == 0) {
      return 0;
    }
LAB_0c16d1c6:
    FUN_0c146b58(uVar7);
    return 0;
  }
  uVar12 = (uint)*(ushort *)(param_1 + 0x26);
  uVar3 = *(ushort *)(iVar4 + 8);
  iVar5 = *(int *)(iVar4 + 0x10);
  if (uVar12 != 0) {
    uVar15 = 0;
    do {
      uVar9 = (uint)*(ushort *)(param_1 + 0x24);
      switch(cVar2) {
      case '\0':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar9 == 0) goto code_r0x0c16d172;
        uVar12 = 1;
        uVar11 = 7;
        iVar19 = 1;
        break;
      case '\x01':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar9 != 0) {
          uVar12 = 3;
          uVar11 = 6;
          iVar19 = 2;
          break;
        }
        goto LAB_0c16d0ae;
      case '\x02':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar9 == 0) goto code_r0x0c16d19e;
        uVar11 = 4;
        uVar12 = 0xf;
        iVar19 = 4;
        break;
      case '\x03':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar9 == 0) goto code_r0x0c16d188;
        uVar12 = 0xffffffff;
        uVar11 = 0;
        iVar19 = 8;
        break;
      default:
        goto LAB_0c16d0ae;
      }
      uVar17 = 0;
      iVar16 = *(int *)(param_1 + 0x30);
      pbVar14 = pbStack_34;
      do {
        uVar10 = (uint)(char)((char)uVar11 - (char)iVar19);
        *(undefined4 *)(iVar5 + uVar17 * 4) =
             *(undefined4 *)(iVar16 + (uVar12 & (int)(uint)*pbVar14 >> (uVar11 & 0xff) & 0xff) * 4);
        uVar17 = uVar17 + 1;
        uVar11 = uVar10;
        if ((int)uVar10 < 0) {
          pbVar14 = pbVar14 + 1;
          uVar11 = 8 - iVar19;
        }
      } while (uVar9 != uVar17);
      uVar12 = (uint)*(ushort *)(param_1 + 0x26);
LAB_0c16d0ae:
      uVar15 = uVar15 + 1;
      iVar5 = iVar5 + (uint)uVar3;
      pbStack_34 = pbStack_34 + *(ushort *)(param_1 + 0x28);
    } while (uVar15 < uVar12);
  }
LAB_0c16d0cc:
  *(int *)(param_1 + 0x2c) = iVar4;
  puVar13[7] = iVar4;
  if ((*(char *)(param_1 + 0x10) == '\x01') && ((uVar1 & 8) == 0)) {
    puVar13[1] = iVar18;
    FUN_0c146b58(uVar7);
  }
  return 1;
code_r0x0c16d188:
  do {
    uVar15 = uVar15 + 1;
  } while (uVar15 < uVar12);
  goto LAB_0c16d0cc;
code_r0x0c16d19e:
  do {
    uVar15 = uVar15 + 1;
  } while (uVar15 < uVar12);
  goto LAB_0c16d0cc;
code_r0x0c16d172:
  do {
    uVar15 = uVar15 + 1;
  } while (uVar15 < uVar12);
  goto LAB_0c16d0cc;
}


