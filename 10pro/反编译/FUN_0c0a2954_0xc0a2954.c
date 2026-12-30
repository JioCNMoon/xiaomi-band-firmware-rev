// FUN_0c0a2954 @ 0xc0a2954  (thumb)

undefined4 FUN_0c0a2954(int param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  cVar2 = *(char *)(param_1 + 0x21);
  puVar14 = *(undefined4 **)(param_1 + 0x48);
  uVar13 = (uint)(byte)(cVar2 - 7);
  uVar9 = *puVar14;
  if (uVar13 < 4) {
    uVar16 = *(uint *)(uVar13 * 4 + 0x2cce4f80);
  }
  else {
    uVar16 = 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x22);
  uVar10 = uVar1 & 8;
  if ((uVar1 & 8) == 0) {
    if (*(char *)(param_1 + 0x10) == '\x01') {
      iVar18 = FUN_0c0adaa8(uVar16);
      if (iVar18 == 0) {
        FUN_0c0a9fa0(3,0x2cb380cc,0x254,0x2cce4fd0,0x2cb38174);
        return 0;
      }
      uVar6 = FUN_0c083584(param_1 + 0x20);
      uStack_30 = uVar10;
      iVar4 = jSE(uVar9,uVar6,uVar10);
      if (((iVar4 != 0) || (iVar4 = FUN_0c0a97b8(uVar9,iVar18,uVar16,&uStack_30), iVar4 != 0)) ||
         (uVar16 != uStack_30)) {
        FUN_0c0a9fa0(2,0x2cb380cc,0x25a,0x2cce4fd0,0x2cb3819c,iVar4);
        FUN_0c0adae4(iVar18);
        return 0;
      }
      puVar14[1] = iVar18;
      uVar7 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_1 + 0x24),
                           *(undefined2 *)(param_1 + 0x26),cVar2,*(undefined2 *)(param_1 + 0x28));
      if (uVar7 == 0) {
        FUN_0c0a9fa0(3,0x2cb380cc,0x265,0x2cce4fd0,0x2cb381b4);
        if (*(char *)(param_1 + 0x10) != '\x01') {
          return 0;
        }
        FUN_0c0adae4(iVar18);
        puVar14[1] = 0;
        return 0;
      }
      pbStack_34 = *(byte **)(uVar7 + 0x10);
      auStack_2c[0] = uVar10;
      iVar4 = jSE(uVar9,uVar10,2);
      if (((iVar4 == 0) && (iVar4 = FUN_0c0a9aa4(uVar9,auStack_2c), iVar4 == 0)) &&
         (*(uint *)(uVar7 + 0xc) <= auStack_2c[0])) {
        iVar4 = FUN_0c083584(param_1 + 0x20);
        uVar16 = auStack_2c[0] - (uVar16 + iVar4);
        uStack_30 = 0;
        auStack_2c[0] = uVar16;
        iVar4 = jSE(uVar9);
        if (((iVar4 == 0) && (iVar4 = FUN_0c0a97b8(uVar9,pbStack_34,uVar16,&uStack_30), iVar4 == 0))
           && (uStack_30 == auStack_2c[0])) goto LAB_0c0a299a;
        FUN_0c0a9fa0(2,0x2cb380cc,0x277,0x2cce4fd0,0x2cb381ec,iVar4);
        cVar2 = *(char *)(param_1 + 0x10);
      }
      else {
        FUN_0c0a9fa0(2,0x2cb380cc,0x26f,0x2cce4fd0,0x2cb381d0);
        cVar2 = *(char *)(param_1 + 0x10);
      }
      if (cVar2 == '\x01') {
        FUN_0c0adae4(iVar18);
        puVar14[1] = 0;
      }
      goto LAB_0c0a2b56;
    }
    if (*(char *)(param_1 + 0x10) != '\0') {
      return 0;
    }
    iVar18 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
    pbStack_34 = (byte *)(iVar18 + uVar16);
    uVar7 = uVar10;
  }
  else {
    iVar18 = *(int *)(puVar14[8] + 0x10);
    pbStack_34 = (byte *)(iVar18 + uVar16);
    uVar7 = 0;
  }
LAB_0c0a299a:
  if (uVar13 < 4) {
    uVar9 = *(undefined4 *)(uVar13 * 4 + 0x2cce4f70);
  }
  else {
    uVar9 = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar9;
  *(int *)(param_1 + 0x30) = iVar18;
  iVar4 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x26),
                       0x10,0);
  if (iVar4 == 0) {
    FUN_0c0a9fa0(3,0x2cb380cc,0x28e,0x2cce4fd0,0x2cb3820c);
    if ((*(char *)(param_1 + 0x10) == '\x01') && ((uVar1 & 8) == 0)) {
      FUN_0c0adae4(iVar18);
      puVar14[1] = uVar10;
    }
    if (uVar7 == 0) {
      return 0;
    }
LAB_0c0a2b56:
    FUN_0c07ee04(uVar7);
    return 0;
  }
  uVar13 = (uint)*(ushort *)(param_1 + 0x26);
  uVar3 = *(ushort *)(iVar4 + 8);
  iVar5 = *(int *)(iVar4 + 0x10);
  if (uVar13 != 0) {
    uVar16 = 0;
    do {
      uVar10 = (uint)*(ushort *)(param_1 + 0x24);
      switch(cVar2) {
      case '\0':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar10 == 0) goto code_r0x0c0a2b02;
        uVar13 = 1;
        uVar12 = 7;
        iVar19 = 1;
        break;
      case '\x01':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar10 != 0) {
          uVar13 = 3;
          uVar12 = 6;
          iVar19 = 2;
          break;
        }
        goto LAB_0c0a2a3e;
      case '\x02':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar10 == 0) goto code_r0x0c0a2b2e;
        uVar12 = 4;
        uVar13 = 0xf;
        iVar19 = 4;
        break;
      case '\x03':
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (uVar10 == 0) goto code_r0x0c0a2b18;
        uVar13 = 0xffffffff;
        uVar12 = 0;
        iVar19 = 8;
        break;
      default:
        goto LAB_0c0a2a3e;
      }
      uVar8 = 0;
      iVar17 = *(int *)(param_1 + 0x30);
      pbVar15 = pbStack_34;
      do {
        uVar11 = (uint)(char)((char)uVar12 - (char)iVar19);
        *(undefined4 *)(iVar5 + uVar8 * 4) =
             *(undefined4 *)(iVar17 + (uVar13 & (int)(uint)*pbVar15 >> (uVar12 & 0xff) & 0xff) * 4);
        uVar8 = uVar8 + 1;
        uVar12 = uVar11;
        if ((int)uVar11 < 0) {
          pbVar15 = pbVar15 + 1;
          uVar12 = 8 - iVar19;
        }
      } while (uVar8 != uVar10);
      uVar13 = (uint)*(ushort *)(param_1 + 0x26);
LAB_0c0a2a3e:
      uVar16 = uVar16 + 1;
      iVar5 = iVar5 + (uint)uVar3;
      pbStack_34 = pbStack_34 + *(ushort *)(param_1 + 0x28);
    } while (uVar16 < uVar13);
  }
LAB_0c0a2a5c:
  *(int *)(param_1 + 0x2c) = iVar4;
  puVar14[7] = iVar4;
  if ((*(char *)(param_1 + 0x10) == '\x01') && ((uVar1 & 8) == 0)) {
    puVar14[1] = iVar18;
    FUN_0c07ee04(uVar7);
  }
  return 1;
code_r0x0c0a2b18:
  do {
    uVar16 = uVar16 + 1;
  } while (uVar16 < uVar13);
  goto LAB_0c0a2a5c;
code_r0x0c0a2b2e:
  do {
    uVar16 = uVar16 + 1;
  } while (uVar16 < uVar13);
  goto LAB_0c0a2a5c;
code_r0x0c0a2b02:
  do {
    uVar16 = uVar16 + 1;
  } while (uVar16 < uVar13);
  goto LAB_0c0a2a5c;
}


