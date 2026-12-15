// FUN_0c8fe520 @ 0xc8fe520  (thumb)

/* WARNING: Instruction at (ram,0x0c8fe59a) overlaps instruction at (ram,0x0c8fe598)
    */
/* WARNING: Removing unreachable block (ram,0x0c8fe4bc) */
/* WARNING: Removing unreachable block (ram,0x0c8fe4be) */
/* WARNING: Removing unreachable block (ram,0x0c8fe4c6) */
/* WARNING: Removing unreachable block (ram,0x0c8fe4ca) */
/* WARNING: Removing unreachable block (ram,0x0c8fe59a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffe68 : 0x0c9009e4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c8fe520(byte *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  ushort *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  char cVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 auStack_608 [356];
  ushort *puStack_4a4;
  char *pcStack_4a0;
  uint uStack_49c;
  undefined2 *puStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  ushort *puStack_48c;
  undefined2 uStack_488;
  undefined2 uStack_486;
  undefined2 uStack_480;
  int iStack_478;
  int iStack_474;
  int iStack_46c;
  char *pcStack_438;
  uint uStack_328;
  byte *pbStack_324;
  undefined2 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  uint uStack_314;
  undefined2 auStack_310 [4];
  undefined2 uStack_308;
  byte bStack_300;
  undefined1 uStack_2f8;
  undefined1 uStack_2f7;
  byte *pbStack_2c0;
  uint uStack_1ac;
  char *pcStack_1a8;
  char cStack_198;
  uint uStack_190;
  uint uStack_18c;
  char *pcStack_188;
  undefined2 uStack_170;
  undefined2 uStack_16e;
  byte *pbStack_140;
  byte *pbStack_120;
  byte *pbStack_11c;
  
  uVar10 = (uint)*param_1;
  if (uVar10 != 0) {
    uVar10 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return uVar10;
  }
  pcVar14 = *(char **)(param_1 + 0x114);
  if (*pcVar14 == '\v') {
    if (pcVar14[1] == '\x04') {
      func_0x0c596e18(&uStack_170,0,0x160);
      uStack_170 = *(undefined2 *)pcVar14;
      uStack_16e = 100;
      FUN_0c8ee6ac(&uStack_170,0);
      uVar10 = FUN_0ca4ef40(6,0,0x2ccd6578,0x2ccd64ec);
      return uVar10;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x2ea,0);
  }
  pbStack_120 = (byte *)FUN_0ca3dfe4(0x2ccd6538,0x2eb,0);
  pcVar14[0x4c] = '\0';
  pcVar14[0x4d] = '\0';
  pcVar14[0x4e] = '\0';
  pcVar14[0x4f] = '\0';
  bVar1 = *pbStack_120;
  uVar11 = (uint)bVar1;
  pcStack_188 = (char *)uVar10;
  pbStack_11c = pbStack_120;
  if (uVar11 != 0) {
    uVar10 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return uVar10;
  }
  pcVar9 = *(char **)(pbStack_120 + 0x114);
  if (*pcVar9 != '\x01') {
    FUN_0ca3dfe4(0x2ccd6538,0x1dc,0);
LAB_0c8fe62c:
    uVar10 = uVar11;
    uVar17 = FUN_0ca3dfe4(0x2ccd6538,0x1dd);
    puVar7 = (uint *)((ulonglong)uVar17 >> 0x20);
    pbStack_140 = (byte *)uVar17;
    *(byte *)((int)pbStack_140 * 2) = bVar1;
    pcVar14[0x4c] = '\0';
    pcVar14[0x4d] = '\0';
    pcVar14[0x4e] = '\0';
    pcVar14[0x4f] = '\0';
    *(byte **)(pcVar14 + 0x58) = pbStack_140;
    *puVar7 = uVar10;
    puVar7[1] = (uint)pcVar14;
    uVar10 = (uint)*pbStack_140;
    uStack_1ac = uVar11;
    pcStack_1a8 = pcVar14;
    if (uVar10 != 0) {
      uStack_318 = 0x2ce053e8;
      uStack_314 = uVar10;
      uVar10 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
      return uVar10;
    }
    pbVar15 = *(byte **)(pbStack_140 + 0x114);
    bVar1 = *pbVar15;
    uVar11 = (uint)bVar1;
    if (uVar11 == 2) {
      if (pbVar15[1] == 9) {
        func_0x0c596e18(auStack_310,0,0x160);
        auStack_310[0] = *(undefined2 *)pbVar15;
        uStack_308 = 0x13;
        auStack_310[1] = 4;
        iVar5 = FUN_0c86f6d4();
        if (iVar5 == 0) {
          bStack_300 = 1;
        }
        else {
          uStack_2f8 = 1;
          bStack_300 = bVar1;
          uStack_2f7 = FUN_0c86fa5c();
        }
        FUN_0c8ee6ac(auStack_310,0);
        uStack_318 = 0x2ce053e8;
        uVar10 = FUN_0ca4ef40(6,0,0x2ccd65c8,0x2ccd64ec);
        return uVar10;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccd6538,0x1f1,0);
    }
    uVar16 = 0xc8fe6ed;
    uVar17 = FUN_0ca3dfe4(0x2ccd6538,0x1f2);
    pbVar6 = (byte *)uVar17;
    *(short *)(pbVar15 + (int)auStack_310) = (short)uVar17;
    pbVar15[0x4c] = 0;
    pbVar15[0x4d] = 0;
    pbVar15[0x4e] = 0;
    pbVar15[0x4f] = 0;
    *(byte **)((int)((ulonglong)uVar17 >> 0x20) + 0x5c) = pbVar6;
    bVar1 = *pbVar6;
    puVar12 = (ushort *)(uint)bVar1;
    uStack_328 = uVar10;
    pbStack_324 = pbVar15;
    puStack_320 = auStack_310;
    uStack_31c = uVar16;
    pbStack_2c0 = pbVar6;
    if (puVar12 != (ushort *)0x0) {
      uStack_490 = 0x2ce052a4;
      puStack_48c = puVar12;
      uVar10 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
      return uVar10;
    }
    pcVar14 = *(char **)(pbVar6 + 0x114);
    if (*pcVar14 == '\x02') {
      if (pcVar14[1] == '\x02') {
        func_0x0c596e18(&uStack_488,0,0x160);
        uStack_488 = *(undefined2 *)pcVar14;
        uStack_486 = 4;
        uStack_480 = 3;
        iStack_478 = FUN_0c901054();
        iStack_474 = iStack_478 + 0x60;
        iStack_46c = iStack_478 + 0xe0;
        FUN_0c8ee6ac(&uStack_488,0,0);
        uStack_490 = 0x2ce052a4;
        uVar10 = FUN_0ca4ef40(6,0,0x2ccd65ec,0x2ccd64ec);
        return uVar10;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccd6538,0xd9,0);
    }
    uVar16 = 0xc8fe795;
    puVar8 = puVar12;
    pcStack_438 = (char *)FUN_0ca3dfe4(0x2ccd6538,0xda);
    *puVar8 = (ushort)bVar1;
    pcVar14[0x4c] = '\0';
    pcVar14[0x4d] = '\0';
    pcVar14[0x4e] = '\0';
    pcVar14[0x4f] = '\0';
    pcVar14[0x5c] = '\0';
    pcVar14[0x5d] = '\0';
    pcVar14[0x5e] = '\0';
    pcVar14[0x5f] = '\0';
    puStack_4a4 = puVar12;
    pcStack_4a0 = pcVar14;
    uStack_49c = uVar11;
    puStack_498 = &uStack_488;
    uStack_494 = uVar16;
    if (*pcStack_438 != '\0') {
      uVar10 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce053cc,*pcStack_438);
      return uVar10;
    }
    pcVar14 = *(char **)(pcStack_438 + 0x114);
    if (*pcVar14 == '\x02') {
      if (pcVar14[1] != '\x15') goto LAB_0c8fe89e;
      if (*(short *)(pcVar14 + 2) != 4) {
        uVar10 = FUN_0ca4ef40(3,0,0x2ccd6610,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar14 + 2));
        return uVar10;
      }
      if (*(short *)(pcVar14 + 8) != 0x13) {
        uVar10 = FUN_0ca4ef40(3,0,0x2ccd6634,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar14 + 8));
        return uVar10;
      }
      if (pcVar14[0x10] != '\x01') {
        iVar5 = FUN_0c901054();
        if (*(char *)(iVar5 + 0x120) != '\0') {
          pcVar9 = (char *)func_0x0c596e18(auStack_608,0,0x160);
          cVar13 = '\x03';
          cVar3 = pcVar14[1];
          *pcVar9 = *pcVar14;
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
      iVar5 = FUN_0c86f6e8(*(undefined4 *)(pcVar14 + 0x14));
    }
    pcVar9 = (char *)func_0x0c596e18(auStack_608,0,0x160);
    cVar13 = '\0';
    if (iVar5 == 0) {
      cVar13 = '\x03';
    }
    cVar3 = pcVar14[1];
    *pcVar9 = *pcVar14;
LAB_0c8fe7f8:
    pcVar9[2] = 'd';
    pcVar9[3] = '\0';
    pcVar9[1] = cVar3;
    pcVar9[8] = cVar13;
    FUN_0c8ee6ac(pcVar9,0);
    uVar10 = FUN_0ca4ef40(6,0,0x2ccd6664,0x2ccd64ec,0x2ce053cc);
    return uVar10;
  }
  if (pcVar9[1] != '\x1f') goto LAB_0c8fe62c;
  uVar10 = *(uint *)(pcVar9 + 0x10);
  FUN_0ca4ef40(6,0,0x2ccd65a8,0x2ccd64ec);
  FUN_0c54c84c(0x2cbcc124,uVar10);
  iVar5 = iRam201196c4;
  uStack_190 = uVar10;
  uStack_18c = uVar11;
  uStack_18c = (uint)pcStack_188;
  cStack_198 = (char)uVar10;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0xc900a52) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    pcStack_188 = pcVar14;
    if (iRam201196c4 == 0) {
      return 0;
    }
    goto code_r0x0c900abe;
  case 1:
  case 2:
  case 8:
  case 10:
  case 0x11:
    pcStack_188 = pcVar14;
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_0ca4ef40(3,0,0x2ccd7190,0x2ccd6b9c);
    break;
  case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 == 0) {
      return 0;
    }
    pcStack_188 = pcVar14;
    if (cStack_198 == '\x01') {
      FUN_0ca4ef40(6,0,0x2ccd7128,0x2ccd6b9c);
      uVar16 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc832a4,uVar16);
    }
    if (*(char *)(iRam201196c4 + 3) == cStack_198) {
      return 1;
    }
    *(char *)(iRam201196c4 + 3) = cStack_198;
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
      pcStack_188 = pcVar14;
      FUN_0c8f8d00(cStack_198 == '\x01');
      *(char *)(iRam201196c4 + 4) = cStack_198;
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
      pcStack_188 = pcVar14;
      FUN_0c8d8e68((uint)(cStack_198 == '\x01') << 1);
      *(char *)(iRam201196c4 + 5) = cStack_198;
      break;
    case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
      pcStack_188 = pcVar14;
      FUN_0c8da188(0x2cc86364,cStack_198 == '\x01');
      *(char *)(iRam201196c4 + 6) = cStack_198;
      break;
    default:
      goto code_r0x0c900a2e;
    case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
      pcStack_188 = pcVar14;
      iVar5 = FUN_0c54c618(0x2ccd707c,cStack_198 == '\x01');
      *(char *)(iRam201196c4 + 0x13) = cStack_198;
      if (iVar5 != 0) {
        return 0;
      }
      break;
    case 0x10:
                    /* WARNING: This code block may not be properly labeled as switch case */
      pcStack_188 = pcVar14;
      FUN_0c54c618(0x2ccd709c,cStack_198 == '\x01');
      *(char *)(iRam201196c4 + 8) = cStack_198;
      break;
    case 0x12:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(char *)(iRam201196c4 + 0x1d) = cStack_198;
      return 0;
    case 0x13:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(char *)(iRam201196c4 + 0x1e) = cStack_198;
      pcStack_188 = pcVar14;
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
    switch(uVar10 & 0xff) {
    case 0:
      pcStack_188 = pcVar14;
      iVar5 = FUN_0c8f3088(0);
      break;
    case 1:
      pcStack_188 = pcVar14;
      iVar5 = FUN_0c8f30a4();
      break;
    case 2:
      pcStack_188 = pcVar14;
      iVar5 = FUN_0c8f3188(0x3c);
      break;
    case 3:
      pcStack_188 = pcVar14;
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
    if (uVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c);
code_r0x0c8ff728:
      uVar10 = 0;
    }
    else {
      iVar5 = func_0x0c597140(uVar10,0x2cd0f1e4);
      if (iVar5 != 0) {
        iVar5 = (**(code **)(iRam200eb21c + 0x58))(uVar10);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c);
          goto code_r0x0c8ff728;
        }
        iVar5 = func_0x0c597140(0x201194a0,uVar10);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd6bc8,0x2ccd6b9c);
          return 1;
        }
        uStack_190 = uVar10;
        FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c);
      }
      cVar3 = func_0x0c5975d8(uVar10);
      iVar5 = FUN_0c54c4dc(0x2ccd6bfc,uVar10);
      FUN_0ca4ee20(0x201194a0,uVar10,cVar3 + '\x01');
      uVar10 = (uint)(iVar5 == 0);
    }
    return uVar10;
  case 0xc:
    if (uVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c);
code_r0x0c8ff800:
      uVar10 = 0;
    }
    else {
      iVar5 = func_0x0c597140(uVar10,0x2cd0f1e4);
      if (iVar5 != 0) {
        iVar5 = (**(code **)(iRam200eb21c + 0x58))(uVar10);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c);
          goto code_r0x0c8ff800;
        }
        iVar5 = func_0x0c597140(0x201193a0,uVar10);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd6c14,0x2ccd6b9c);
          return 1;
        }
        uStack_190 = uVar10;
        FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c);
      }
      cVar3 = func_0x0c5975d8(uVar10);
      iVar5 = FUN_0c54c4dc(0x2ccd6c34,uVar10);
      FUN_0ca4ee20(0x201193a0,uVar10,cVar3 + '\x01');
      uVar10 = (uint)(iVar5 == 0);
    }
    return uVar10;
  case 0xd:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(uint *)(iRam201196c4 + 0xc) = uVar10;
      pcStack_188 = pcVar14;
      FUN_0c8f7474(9,0);
      return 1;
    }
    return 0;
  case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      if (*(char *)(iRam201196c4 + 0x10) == cStack_198) {
        return 1;
      }
      *(char *)(iRam201196c4 + 0x10) = cStack_198;
      pcStack_188 = pcVar14;
      FUN_0c8f7474(9,0);
      return 1;
    }
    break;
  case 0xf:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x11) = cStack_198;
      return 1;
    }
    break;
  case 0x10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x12) = cStack_198;
      return 1;
    }
    break;
  case 0x13:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(uint *)(iRam201196c4 + 0x14) = uVar10;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      pcStack_188 = pcVar14;
      FUN_0c8f7474(9,0,0,&uStack_190);
      return 1;
    }
    break;
  case 0x15:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x1c) = cStack_198;
      pcStack_188 = pcVar14;
      FUN_0c8f7474(9,0);
      return 1;
    }
    break;
  case 0x18:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (iRam201196c4 != 0) {
      *(char *)(iRam201196c4 + 0x1f) = cStack_198;
      pcStack_188 = pcVar14;
      FUN_0c8f7474(9,0);
      return 1;
    }
  }
code_r0x0c900a2e:
                    /* WARNING: This code block may not be properly labeled as switch case */
  return 0;
}


