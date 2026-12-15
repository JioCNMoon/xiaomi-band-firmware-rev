// FUN_0c8fe5b8 @ 0xc8fe5b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fe554) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe0 : 0x0c9009e4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c8fe5b8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  uint *puVar8;
  ushort *puVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  char cVar14;
  uint unaff_r5;
  byte *pbVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 auStack_490 [356];
  ushort *puStack_32c;
  char *pcStack_328;
  uint uStack_324;
  undefined2 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  ushort *puStack_314;
  undefined2 uStack_310;
  undefined2 uStack_30e;
  undefined2 uStack_308;
  int iStack_300;
  int iStack_2fc;
  int iStack_2f4;
  char *pcStack_2c0;
  uint uStack_1b0;
  byte *pbStack_1ac;
  undefined2 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined2 auStack_198 [4];
  undefined2 uStack_190;
  byte bStack_188;
  undefined1 uStack_180;
  undefined1 uStack_17f;
  byte *pbStack_148;
  uint uStack_34;
  char cStack_20;
  uint uStack_18;
  
  bVar1 = *param_1;
  uVar11 = (uint)bVar1;
  if (uVar11 != 0) {
    uVar11 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return uVar11;
  }
  pcVar10 = *(char **)(param_1 + 0x114);
  if (*pcVar10 != '\x01') {
    FUN_0ca3dfe4(0x2ccd6538,0x1dc,0);
LAB_0c8fe62c:
    uVar12 = uVar11;
    uVar17 = FUN_0ca3dfe4(0x2ccd6538,0x1dd);
    puVar8 = (uint *)((ulonglong)uVar17 >> 0x20);
    pbVar15 = (byte *)uVar17;
    *(byte *)((int)pbVar15 * 2) = bVar1;
    *(undefined4 *)(unaff_r5 + 0x4c) = 0;
    *(byte **)(unaff_r5 + 0x58) = pbVar15;
    *puVar8 = uVar12;
    puVar8[1] = unaff_r5;
    uVar12 = (uint)*pbVar15;
    uStack_34 = uVar11;
    if (uVar12 != 0) {
      uStack_1a0 = 0x2ce053e8;
      uStack_19c = uVar12;
      uVar11 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
      return uVar11;
    }
    pbVar15 = *(byte **)(pbVar15 + 0x114);
    bVar1 = *pbVar15;
    uVar11 = (uint)bVar1;
    if (uVar11 == 2) {
      if (pbVar15[1] == 9) {
        func_0x0c596e18(auStack_198,0,0x160);
        auStack_198[0] = *(undefined2 *)pbVar15;
        uStack_190 = 0x13;
        auStack_198[1] = 4;
        iVar5 = FUN_0c86f6d4();
        if (iVar5 == 0) {
          bStack_188 = 1;
        }
        else {
          uStack_180 = 1;
          bStack_188 = bVar1;
          uStack_17f = FUN_0c86fa5c();
        }
        FUN_0c8ee6ac(auStack_198,0);
        uStack_1a0 = 0x2ce053e8;
        uVar11 = FUN_0ca4ef40(6,0,0x2ccd65c8,0x2ccd64ec);
        return uVar11;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccd6538,0x1f1,0);
    }
    uVar16 = 0xc8fe6ed;
    uVar17 = FUN_0ca3dfe4(0x2ccd6538,0x1f2);
    pbVar6 = (byte *)uVar17;
    *(short *)(pbVar15 + (int)auStack_198) = (short)uVar17;
    pbVar15[0x4c] = 0;
    pbVar15[0x4d] = 0;
    pbVar15[0x4e] = 0;
    pbVar15[0x4f] = 0;
    *(byte **)((int)((ulonglong)uVar17 >> 0x20) + 0x5c) = pbVar6;
    bVar1 = *pbVar6;
    puVar13 = (ushort *)(uint)bVar1;
    uStack_1b0 = uVar12;
    pbStack_1ac = pbVar15;
    puStack_1a8 = auStack_198;
    uStack_1a4 = uVar16;
    pbStack_148 = pbVar6;
    if (puVar13 != (ushort *)0x0) {
      uStack_318 = 0x2ce052a4;
      puStack_314 = puVar13;
      uVar11 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
      return uVar11;
    }
    pcVar10 = *(char **)(pbVar6 + 0x114);
    if (*pcVar10 == '\x02') {
      if (pcVar10[1] == '\x02') {
        func_0x0c596e18(&uStack_310,0,0x160);
        uStack_310 = *(undefined2 *)pcVar10;
        uStack_30e = 4;
        uStack_308 = 3;
        iStack_300 = FUN_0c901054();
        iStack_2fc = iStack_300 + 0x60;
        iStack_2f4 = iStack_300 + 0xe0;
        FUN_0c8ee6ac(&uStack_310,0,0);
        uStack_318 = 0x2ce052a4;
        uVar11 = FUN_0ca4ef40(6,0,0x2ccd65ec,0x2ccd64ec);
        return uVar11;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccd6538,0xd9,0);
    }
    uVar16 = 0xc8fe795;
    puVar9 = puVar13;
    pcStack_2c0 = (char *)FUN_0ca3dfe4(0x2ccd6538,0xda);
    *puVar9 = (ushort)bVar1;
    pcVar10[0x4c] = '\0';
    pcVar10[0x4d] = '\0';
    pcVar10[0x4e] = '\0';
    pcVar10[0x4f] = '\0';
    pcVar10[0x5c] = '\0';
    pcVar10[0x5d] = '\0';
    pcVar10[0x5e] = '\0';
    pcVar10[0x5f] = '\0';
    puStack_32c = puVar13;
    pcStack_328 = pcVar10;
    uStack_324 = uVar11;
    puStack_320 = &uStack_310;
    uStack_31c = uVar16;
    if (*pcStack_2c0 != '\0') {
      uVar11 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce053cc,*pcStack_2c0);
      return uVar11;
    }
    pcVar10 = *(char **)(pcStack_2c0 + 0x114);
    if (*pcVar10 == '\x02') {
      if (pcVar10[1] != '\x15') goto LAB_0c8fe89e;
      if (*(short *)(pcVar10 + 2) != 4) {
        uVar11 = FUN_0ca4ef40(3,0,0x2ccd6610,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar10 + 2));
        return uVar11;
      }
      if (*(short *)(pcVar10 + 8) != 0x13) {
        uVar11 = FUN_0ca4ef40(3,0,0x2ccd6634,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar10 + 8));
        return uVar11;
      }
      if (pcVar10[0x10] != '\x01') {
        iVar5 = FUN_0c901054();
        if (*(char *)(iVar5 + 0x120) != '\0') {
          pcVar7 = (char *)func_0x0c596e18(auStack_490,0,0x160);
          cVar14 = '\x03';
          cVar3 = pcVar10[1];
          *pcVar7 = *pcVar10;
          goto LAB_0c8fe7f8;
        }
        goto LAB_0c8fe8aa;
      }
      iVar5 = FUN_0c86f958();
    }
    else {
      FUN_0ca3dfe4(0x2ccd6538,0x194,0);
LAB_0c8fe89e:
      FUN_0ca3dfe4(0x2ccd6538,0x195,0);
LAB_0c8fe8aa:
      iVar5 = FUN_0c86f6e8(*(undefined4 *)(pcVar10 + 0x14));
    }
    pcVar7 = (char *)func_0x0c596e18(auStack_490,0,0x160);
    cVar14 = '\0';
    if (iVar5 == 0) {
      cVar14 = '\x03';
    }
    cVar3 = pcVar10[1];
    *pcVar7 = *pcVar10;
LAB_0c8fe7f8:
    pcVar7[2] = 'd';
    pcVar7[3] = '\0';
    pcVar7[1] = cVar3;
    pcVar7[8] = cVar14;
    FUN_0c8ee6ac(pcVar7,0);
    uVar11 = FUN_0ca4ef40(6,0,0x2ccd6664,0x2ccd64ec,0x2ce053cc);
    return uVar11;
  }
  if (pcVar10[1] != '\x1f') goto LAB_0c8fe62c;
  uVar11 = *(uint *)(pcVar10 + 0x10);
  FUN_0ca4ef40(6,0,0x2ccd65a8,0x2ccd64ec);
  FUN_0c54c84c(0x2cbcc124,uVar11);
  iVar5 = iRam201196c4;
  uStack_18 = uVar11;
  cStack_20 = (char)uVar11;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0xc900a52) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 == 0) {
      return 0;
    }
    goto code_r0x0c900abe;
  case 1:
  case 2:
  case 8:
  case 10:
  case 0x11:
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_0ca4ef40(3,0,0x2ccd7190,0x2ccd6b9c);
    break;
  case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 == 0) {
      return 0;
    }
    if (cStack_20 == '\x01') {
      FUN_0ca4ef40(6,0,0x2ccd7128,0x2ccd6b9c);
      uVar16 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc832a4,uVar16);
    }
    if (*(char *)(iRam201196c4 + 3) == cStack_20) {
      return 1;
    }
    *(char *)(iRam201196c4 + 3) = cStack_20;
    uVar16 = FUN_0c20010c();
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cca7708,uVar16);
    FUN_0c1feff0(uVar16);
    goto code_r0x0c900abe;
  default:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 == 0) {
      return 0;
    }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(0xc900a2e) {
    case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
      FUN_0c8f8d00(cStack_20 == '\x01');
      *(char *)(iRam201196c4 + 4) = cStack_20;
      FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c);
      FUN_0c8f7474(9,0);
      FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c);
      if (iRam201196c4 == 0) {
        return 1;
      }
      FUN_0c9008e0(4);
      return 1;
    case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
      FUN_0c8d8e68((uint)(cStack_20 == '\x01') << 1);
      *(char *)(iRam201196c4 + 5) = cStack_20;
      break;
    case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
      FUN_0c8da188(0x2cc86364,cStack_20 == '\x01');
      *(char *)(iRam201196c4 + 6) = cStack_20;
      break;
    default:
      goto code_r0x0c900a2e;
    case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
      iVar5 = FUN_0c54c618(0x2ccd707c,cStack_20 == '\x01');
      *(char *)(iRam201196c4 + 0x13) = cStack_20;
      if (iVar5 != 0) {
        return 0;
      }
      break;
    case 0x10:
                    /* WARNING: This code block may not be properly labeled as switch case */
      FUN_0c54c618(0x2ccd709c,cStack_20 == '\x01');
      *(char *)(iRam201196c4 + 8) = cStack_20;
      break;
    case 0x12:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(char *)(iRam201196c4 + 0x1d) = cStack_20;
      return 0;
    case 0x13:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(char *)(iRam201196c4 + 0x1e) = cStack_20;
    }
    FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c);
    FUN_0c8f7474(9,0);
    return 1;
  case 7:
    break;
  case 9:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 == 0) {
      return 0;
    }
    switch(uVar11 & 0xff) {
    case 0:
      iVar5 = FUN_0c8f3088(0);
      break;
    case 1:
      iVar5 = FUN_0c8f30a4();
      break;
    case 2:
      iVar5 = FUN_0c8f3188(0x3c);
      break;
    case 3:
      iVar5 = FUN_0c8f3188(0xf0);
      break;
    default:
      return 0;
    }
    iVar2 = iRam201196c4;
    if (iVar5 == 0) {
      return 0;
    }
    uVar4 = FUN_0c8f3078();
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 9) = uVar4;
    }
code_r0x0c900abe:
    FUN_0c8f7474(9,0);
    return 1;
  case 0xb:
    if (uVar11 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c);
code_r0x0c8ff728:
      uVar11 = 0;
    }
    else {
      iVar5 = func_0x0c597140(uVar11,0x2cd0f1e4);
      if (iVar5 != 0) {
        iVar5 = (**(code **)(iRam200eb21c + 0x58))(uVar11);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c);
          goto code_r0x0c8ff728;
        }
        iVar5 = func_0x0c597140(0x201194a0,uVar11);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd6bc8,0x2ccd6b9c);
          return 1;
        }
        uStack_18 = uVar11;
        FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c);
      }
      cVar3 = func_0x0c5975d8(uVar11);
      iVar5 = FUN_0c54c4dc(0x2ccd6bfc,uVar11);
      FUN_0ca4ee20(0x201194a0,uVar11,cVar3 + '\x01');
      uVar11 = (uint)(iVar5 == 0);
    }
    return uVar11;
  case 0xc:
    if (uVar11 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c);
code_r0x0c8ff800:
      uVar11 = 0;
    }
    else {
      iVar5 = func_0x0c597140(uVar11,0x2cd0f1e4);
      if (iVar5 != 0) {
        iVar5 = (**(code **)(iRam200eb21c + 0x58))(uVar11);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c);
          goto code_r0x0c8ff800;
        }
        iVar5 = func_0x0c597140(0x201193a0,uVar11);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd6c14,0x2ccd6b9c);
          return 1;
        }
        uStack_18 = uVar11;
        FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c);
      }
      cVar3 = func_0x0c5975d8(uVar11);
      iVar5 = FUN_0c54c4dc(0x2ccd6c34,uVar11);
      FUN_0ca4ee20(0x201193a0,uVar11,cVar3 + '\x01');
      uVar11 = (uint)(iVar5 == 0);
    }
    return uVar11;
  case 0xd:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(uint *)(iRam201196c4 + 0xc) = uVar11;
      FUN_0c8f7474(9,0);
      return 1;
    }
    return 0;
  case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      if (*(char *)(iRam201196c4 + 0x10) == cStack_20) {
        return 1;
      }
      *(char *)(iRam201196c4 + 0x10) = cStack_20;
      FUN_0c8f7474(9,0);
      return 1;
    }
    break;
  case 0xf:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x11) = cStack_20;
      return 1;
    }
    break;
  case 0x10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x12) = cStack_20;
      return 1;
    }
    break;
  case 0x13:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(uint *)(iRam201196c4 + 0x14) = uVar11;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      FUN_0c8f7474(9,0,0,&uStack_18);
      return 1;
    }
    break;
  case 0x15:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x1c) = cStack_20;
      FUN_0c8f7474(9,0);
      return 1;
    }
    break;
  case 0x18:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x1f) = cStack_20;
      FUN_0c8f7474(9,0);
      return 1;
    }
  }
code_r0x0c900a2e:
                    /* WARNING: This code block may not be properly labeled as switch case */
  return 0;
}


