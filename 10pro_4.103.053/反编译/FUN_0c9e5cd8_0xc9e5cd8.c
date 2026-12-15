// FUN_0c9e5cd8 @ 0xc9e5cd8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9e5cd8(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  uint *puVar13;
  byte bVar14;
  char *unaff_r5;
  uint unaff_r6;
  undefined4 *puVar16;
  undefined4 *puVar17;
  char *pcVar18;
  int iVar19;
  undefined4 *puVar20;
  int in_r12;
  char cVar21;
  char cVar22;
  bool bVar23;
  undefined8 uVar24;
  uint in_stack_00000008;
  undefined2 uStack0000000c;
  char cStack00000010;
  byte bStack00000011;
  char cStack00000012;
  char cStack00000014;
  byte bStack00000015;
  undefined1 uStack00000016;
  undefined4 uVar15;
  
  cVar21 = '\0';
  if (0 < (int)uRam2012d620) {
    return param_1;
  }
  if (-1 < (int)(uRam2012d624 << 0x1d)) {
    if (-1 < (int)uRam2012d620) {
      if (uRam2012d620 == 0x7fffffff) {
        return param_1;
      }
      ExclusiveAccess(0x2012d620);
      uVar10 = uRam2012d620;
      uRam2012d620 = uRam2012d620 + 1;
      return uVar10;
    }
    puVar5 = (uint *)0x2012d620;
    uVar10 = uRam2012d624 & 4;
    bVar14 = 0;
    bVar23 = (bool)isCurrentModePrivileged();
    if (bVar23) {
      uVar15 = getBasePriority();
      bVar14 = (byte)uVar15;
    }
    bVar23 = (bool)isCurrentModePrivileged();
    if (bVar23) {
      setBasePriority(0x80);
    }
    uVar8 = uRam2012d620;
    if (uVar10 == 0) {
      do {
        uVar12 = uRam2012d620;
        if (uVar8 == 0x7fffffff) {
          uVar10 = 0xffffffb5;
          goto LAB_0ca68064;
        }
        ExclusiveAccess(0x2012d620);
        bVar23 = uRam2012d620 != uVar8;
        if (!bVar23) {
          in_r12 = 0;
          uRam2012d620 = uVar8 + 1;
        }
        uVar8 = uVar12;
      } while (bVar23 || in_r12 != 0);
      if (-1 < (int)uVar12) goto LAB_0ca68062;
    }
    else {
      uVar8 = 0;
      bVar23 = (bool)isCurrentModePrivileged();
      if (bVar23) {
        uVar8 = getCurrentExceptionNumber();
        uVar8 = uVar8 & 0x1f;
      }
      if (uVar8 == 0) {
        uVar12 = uRam2012d620 | 0x80000000;
        bVar23 = uRam2012d620 == 0xffffffff;
        uVar8 = uRam2012d620;
        uRam2012d620 = uVar12;
        if (bVar23) goto LAB_0ca68030;
      }
      else {
        uVar24 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
        uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
        puVar5 = (uint *)uVar24;
      }
      uVar12 = uVar8 & 0x7fffffff;
      if (uVar12 != *(uint *)(iRam200b8060 + 0x34)) {
        uVar15 = 0xca680e9;
        uVar4 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
        *(undefined2 *)(uVar12 + 2) = uVar4;
        puVar5 = puRam00000087;
        uVar8 = 0xb;
        uVar11 = 0;
        bVar23 = (bool)isCurrentModePrivileged();
        if (bVar23) {
          uVar11 = getBasePriority();
        }
        bVar23 = (bool)isCurrentModePrivileged();
        if (bVar23) {
          setBasePriority(0x80);
        }
        if (cRam00000053 != '\x05') goto LAB_0ca68106;
        if (puRam00000087 == (uint *)0x0) {
          FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11,uVar10,uVar12,&stack0xffffffe8,uVar15);
          uVar7 = extraout_r1_00;
        }
        else {
          if (puRam0000000f == (uint *)0x0) {
            puRam00000087[2] = uRam0000000b;
          }
          else {
            *puRam0000000f = uRam0000000b;
          }
          if (uRam0000000b == 0) {
            puVar5[3] = (uint)puRam0000000f;
          }
          else {
            *(uint **)(uRam0000000b + 4) = puRam0000000f;
          }
          uRam0000000b = 0;
          puRam0000000f = (uint *)0x0;
          uVar7 = puVar5[1] & 4;
          puVar13 = puVar5;
          if (uVar7 != 0) {
            puVar13 = (uint *)puVar5[2];
            if (puVar13 != (uint *)0x0) {
LAB_0ca68106:
              bVar23 = (bool)isCurrentModePrivileged();
              if (bVar23) {
                setBasePriority(uVar11 & 0xff);
              }
              return uVar8;
            }
            puRam0000000f = (uint *)0x0;
            uRam0000000b = 0;
            uVar8 = *puVar5;
            *puVar5 = uVar8 & 0x7fffffff;
            if ((int)uVar8 < 0) goto LAB_0ca68106;
            FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11,uVar10,uVar12,&stack0xffffffe8,uVar15);
            uVar7 = extraout_r1;
          }
          if ((int)*puVar13 < 0) {
            uVar10 = *puVar13;
            *puVar13 = uVar10 + 1;
            bVar23 = (bool)isCurrentModePrivileged();
            if (bVar23) {
              setBasePriority(uVar11 & 0xff);
            }
            return uVar10 + 1;
          }
        }
        FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (-1 < (int)uVar8) {
        *puVar5 = 0x7fffffff;
        goto LAB_0ca68062;
      }
    }
LAB_0ca68030:
    puVar13 = (uint *)puVar5[2];
    if (puVar13 != (uint *)0x0) {
      uVar8 = *puVar13;
      if (uVar8 == 0) {
        puVar5[2] = 0;
        puVar5[3] = 0;
      }
      else {
        puVar5[2] = uVar8;
        *(undefined4 *)(uVar8 + 4) = 0;
      }
      *puVar13 = 0;
      puVar13[1] = 0;
      iVar19 = iRam200b8060;
      if (uVar10 != 0) {
        uVar10 = puVar5[2];
        if (uVar10 != 0) {
          uVar10 = 1;
        }
        *puVar5 = puVar13[0xd] | uVar10 << 0x1f;
      }
      FUN_0ca6c034(puVar13 + 0x16);
      puVar13[0x1f] = 0;
      iVar6 = FUN_0ca665ac(puVar13);
      if (iVar6 != 0) {
        FUN_0ca67360(iRam200b8060,iVar19);
      }
    }
LAB_0ca68062:
    uVar10 = 0;
LAB_0ca68064:
    bVar23 = (bool)isCurrentModePrivileged();
    if (bVar23) {
      setBasePriority((uint)bVar14);
    }
    return uVar10;
  }
  uVar10 = 0;
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
  if (cVar21 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar21 = unaff_r5[1];
  if (*(ushort *)(unaff_r5 + 1) != uVar10) {
LAB_0c9e5d72:
    *unaff_r5 = '\x01';
    if (cVar21 == '\x03') {
      if (unaff_r5[2] == '\f') {
        *(undefined2 *)(unaff_r4 + 0x34) = 1;
        bRam2012d644 = 0;
        if (*unaff_r5 == '\x01') {
          cVar21 = unaff_r5[1];
          if (cVar21 == ')') goto LAB_0c9e5fc4;
LAB_0c9e5ff0:
          if (cVar21 == '(') goto LAB_0c9e5d86;
        }
        else {
LAB_0c9e5da6:
          cVar21 = unaff_r5[1];
        }
LAB_0c9e5da8:
        if (((cVar21 == '\x03') && (unaff_r5[2] == '\f')) && (cRam2012d5f8 == '\0')) {
          cRam2012d5f8 = '\x01';
          iVar19 = FUN_0c54c588(0x2cbcb890,&stack0x00000010);
          if (iVar19 < 1) {
            uVar15 = 0x2ccf6588;
LAB_0c9e5e50:
            FUN_0ca4ef40(3,0,uVar15,0x2ce24dec);
          }
          else {
            iVar19 = func_0x0cbbb1f8(&stack0x00000010);
            if ((iVar19 != 0x11) ||
               (iVar19 = FUN_0ca440ec(&stack0x00000010,&stack0x00000008), iVar19 == 0)) {
              iVar19 = func_0x0cbbb1f8(&stack0x00000010);
              if ((iVar19 != 0xc) || (iVar19 = func_0x0cbbb1f8(&stack0x00000010), iVar19 != 0xc)) {
                uVar15 = 0x2ccf6564;
                goto LAB_0c9e5e50;
              }
              puVar20 = &stack0x00000008;
              puVar16 = (undefined4 *)&stack0x00000010;
              do {
                puVar17 = (undefined4 *)((int)puVar16 + 2);
                FUN_0ca46c20(puVar16,0x2ccf655c,puVar20);
                puVar20 = (undefined4 *)((int)puVar20 + 1);
                puVar16 = puVar17;
              } while (puVar17 != (undefined4 *)&stack0x0000001c);
            }
            uRam200ee089 = (undefined1)_uStack0000000c;
            bRam200ee08a = (byte)((uint)_uStack0000000c >> 8);
            uRam200ee08c = in_stack_00000008;
            _uRam200ee090 = CONCAT22(uRam200ee092,uStack0000000c);
            bRam200ee085 = (byte)in_stack_00000008;
            uRam200ee086 = (undefined1)(in_stack_00000008 >> 8);
            uRam200ee087 = (undefined1)(in_stack_00000008 >> 0x10);
            uRam200ee088 = (undefined1)(in_stack_00000008 >> 0x18);
          }
          in_stack_00000008 = _uRam200ee090 >> 8 & 0xff;
          FUN_0ca4ef40(1,0,0x2ccf65ac,uRam200ee08c & 0xff);
          in_stack_00000008 = (uint)bRam200ee08a;
          FUN_0ca4ef40(1,0,0x2ccf65e0,bRam200ee085);
          uVar3 = uRam200ee088;
          uVar2 = uRam200ee087;
          uVar1 = uRam200ee086;
          bRam200edfda = bRam200ee085;
          uVar4 = CONCAT11((undefined1)uRam200ee090,uRam200ee090._1_1_);
          uRam200edf3c = (ushort)((uRam200ee08c & 0xff) << 8) | (ushort)uRam200ee08c >> 8;
          _uRam200ee090 = CONCAT22(uRam200ee092,uRam200edf3c);
          uRam200edf38 = (uint)CONCAT12(uRam200ee08c._3_1_,uVar4) | (uRam200ee08c >> 0x10) << 0x18;
          bVar14 = bRam200ee085;
          bRam200ee085 = bRam200ee08a;
          uRam200ee086 = uRam200ee089;
          uRam200ee087 = uRam200ee088;
          uRam200ee088 = uVar2;
          uRam200edfd4 = CONCAT13(uVar3,CONCAT12(uRam200ee089,CONCAT11(bRam200ee08a,uRam200ee084)));
          uRam200edfd8 = CONCAT11(uVar1,uVar2);
          uRam200ee070 = CONCAT13(uVar3,CONCAT12(uRam200ee089,CONCAT11(bRam200ee08a,uRam200ee084)));
          uRam200ee074 = CONCAT11(uVar1,uVar2);
          bRam200ee076 = bRam200edfda;
          uRam200ee07c = uRam200edf38;
          uRam200ee080 = uRam200edf3c;
          uRam200ee089 = uVar1;
          bRam200ee08a = bVar14;
          uRam200ee08c = uRam200edf38;
        }
      }
    }
    else if (cVar21 == ')') {
LAB_0c9e5fc4:
      if ((unaff_r5[2] == '\x04') && (0x14 < unaff_r6)) {
        unaff_r5[0x14] = unaff_r5[0x14] & 0xdf;
        FUN_0ca42cbc(0x2ccf652c);
        cVar21 = unaff_r5[1];
        if (*unaff_r5 == '\x01') goto LAB_0c9e5ff0;
        goto LAB_0c9e5da8;
      }
    }
    else if (cVar21 == '(') {
LAB_0c9e5d86:
      if (unaff_r5[2] == '\x04') {
        unaff_r5[0x10] = unaff_r5[0x10] & 0xdf;
        FUN_0ca42cbc(0x2ccf6544);
        goto LAB_0c9e5da6;
      }
    }
    FUN_0c9e5990();
    iVar19 = unaff_r4 + 0x24;
    FUN_0c1f1f9c();
    FUN_0ca6818c(iVar19,0);
    uVar24 = FUN_0c9ddcc4(*(undefined1 *)(unaff_r4 + 0x20),*(undefined1 *)(unaff_r4 + 0x21));
    pcVar18 = (char *)uVar24;
    cVar21 = false;
    if (pcVar18 == (char *)0x0) {
      iVar6 = FUN_0ca42ab0(iVar19,(int)((ulonglong)uVar24 >> 0x20),10000,0);
      cVar21 = SCARRY4(iVar6,0x6e);
      if (iVar6 != -0x6e) {
        return unaff_r6;
      }
    }
    pcVar9 = (code *)0x2ce24e48;
    FUN_0ca4ef40(3,0,0x2ccf6614);
    FUN_0ca42cbc(0x2ccf6630);
    FUN_0c9d6388();
    cVar22 = '\x01';
    FUN_0ca3dfe4(0x2ccf6478,0x2d2);
    goto LAB_0c9e62c6;
  }
  uVar8 = (uint)(byte)unaff_r5[3];
  uVar10 = 0xffffffff;
  _cStack00000010 = uRam2ccf6638;
  _cStack00000014 = (undefined2)uRam2ccf663c;
  uStack00000016 = (undefined1)((uint)uRam2ccf663c >> 0x10);
  if (uVar8 < 3) {
LAB_0c9e61b8:
    if (bStack00000011 == 0x2c) {
      FUN_0c9d6b48(1);
      if (cStack00000010 == '\x04') {
        goto LAB_0c9e61be;
      }
    }
    else {
LAB_0c9e61be:
      bVar14 = bStack00000011;
      if (bStack00000011 == 5) {
        FUN_0c9d6b48(0);
        if ((_cStack00000010 & 0xff) != 4) goto LAB_0c9e61ce;
        bVar14 = bStack00000011;
      }
      if (bVar14 == 0xe) {
        if ((cStack00000012 == '\x04') && (cStack00000014 == -0x2c)) {
          cVar22 = 0xfb < bStack00000015;
          if (bStack00000015 == 0xfc) {
            FUN_0ca4ef40(3,0,0x2cbd9670,0x2ce24e38);
            goto LAB_0c9e6170;
          }
        }
      }
      else {
        cVar22 = 0xfe < bVar14;
        if ((bVar14 == 0xff) || (cVar22 = 0xfd < bVar14, bVar14 == 0xfe)) goto LAB_0c9e6170;
      }
    }
LAB_0c9e61ce:
    unaff_r4 = 1;
  }
  else {
    iVar19 = 4;
    do {
      uVar12 = (uint)(byte)unaff_r5[iVar19];
      if (unaff_r5[iVar19 + 1] == '\x01') {
        uVar10 = 1;
      }
      else if (unaff_r5[iVar19 + 1] == '\x02') {
        iVar6 = -(uVar12 + 6 & 0x1f8);
        func_0x0cbbb388((int)&stack0x00000010 + iVar6,unaff_r5 + iVar19 + 2,uVar12 - 1);
        uVar4 = *(undefined2 *)((int)&stack0x00000010 + iVar6 + 1);
        cVar21 = *(char *)((int)&stack0x00000010 + iVar6);
        uVar15 = FUN_0c9d5c04(uVar4);
        if (cVar21 == '\0') {
          FUN_0c9d2fbc(0xff,0x50);
          FUN_0c9d6764(0xff);
        }
        else {
          FUN_0c9d2fbc(uVar4,0x50);
          FUN_0c9d6764(uVar15);
        }
        uVar10 = 0;
      }
      iVar19 = uVar12 + iVar19 + 1;
      if (uVar8 - 1 < uVar12) {
        FUN_0ca4ef40(1,0,0x2ccf6510);
        break;
      }
      uVar8 = (uVar8 - 1) - uVar12;
    } while (uVar8 != 0);
    if (uVar10 == 1) {
      cVar21 = unaff_r5[1];
      goto LAB_0c9e5d72;
    }
    unaff_r4 = _cStack00000010 & 0xff;
    if (unaff_r4 == 4) goto LAB_0c9e61b8;
    if (unaff_r4 != 5) {
      cVar22 = 1 < unaff_r4;
      if (unaff_r4 != 2) goto LAB_0c9e6170;
      unaff_r4 = 3;
    }
  }
  pcVar18 = &stack0x00000010;
  FUN_0c9e5990(pcVar18,7);
  FUN_0c1f1fac(pcVar18,7);
  uVar8 = (uint)bRam2012d644;
  if (uVar8 < 3) {
    pcVar9 = *(code **)(uVar8 * 0x9c + 0x200edf2c);
    cVar22 = '\x01';
    if (pcVar9 != (code *)0x0) {
      iVar19 = (*pcVar9)(0x2012d5fc,pcVar18,7);
      uVar8 = (uint)bRam2012d644;
      if (iVar19 != 0) {
        uVar12 = uVar8 + 1;
        uVar8 = uVar12 & 0xff;
        bRam2012d644 = (byte)uVar12;
      }
      goto LAB_0c9e6158;
    }
  }
  else {
LAB_0c9e6158:
    cVar22 = 2 < uVar8;
    unaff_r5 = (char *)0x2012d5fc;
    if ((uVar8 == 3) && (cVar22 = '\x01', cRam2012d631 == '\0')) {
      cRam2012d631 = '\x01';
      FUN_0ca6818c(0x2012d620,0);
      cVar22 = '\x01';
      cVar21 = '\0';
      if ((int)uRam2012d634 < 1) {
        pcVar9 = (code *)(iRam2012d638 << 0x1d);
        cVar22 = pcVar9 == (code *)0x0;
        iVar19 = 0;
        if ((int)pcVar9 < 0) {
LAB_0c9e62c6:
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,iVar19);
          if (cVar21 == '\0') {
                    /* WARNING: Does not return */
            pcVar9 = (code *)software_udf(0x98,0xc9e62d8);
            (*pcVar9)();
          }
          if (cVar22 == '\0') {
            iVar19 = (*pcVar9)(0x2012d5fc,unaff_r5,unaff_r4);
            cVar21 = *pcVar18;
            if (iVar19 != 0) {
              cVar22 = cVar21 + '\x01';
              cVar21 = cVar21 + '\x01';
              *pcVar18 = cVar22;
            }
            if ((cVar21 == '\x03') && (cRam2012d631 == '\0')) {
              cRam2012d631 = '\x01';
              FUN_0ca6818c(0x2012d620,0);
              if ((int)uRam2012d634 < 1) {
                if (iRam2012d638 << 0x1d < 0) {
                  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Does not return */
                  pcVar9 = (code *)software_udf(0x98,0xc9e646c);
                  (*pcVar9)();
                }
                if ((int)uRam2012d634 < 0) {
                  FUN_0ca67ffc(0x2012d634);
                }
                else if (uRam2012d634 != 0x7fffffff) {
                  uRam2012d634 = uRam2012d634 + 1;
                  ExclusiveAccess(0x2012d634);
                }
              }
            }
          }
          uVar10 = (*pcRam2012d60c)(0x2012d5fc);
          if ((int)uVar10 < 0) {
            return uVar10;
          }
          return uVar10 + iRam2012d5fc;
        }
        if ((int)uRam2012d634 < 0) {
          cVar22 = '\x01';
          FUN_0ca67ffc(0x2012d634);
        }
        else {
          cVar22 = 0x7ffffffe < uRam2012d634;
          if (uRam2012d634 != 0x7fffffff) {
            uRam2012d634 = uRam2012d634 + 1;
            ExclusiveAccess(0x2012d634);
            cVar22 = '\x01';
          }
        }
      }
    }
  }
  (*pcRam2012d60c)(0x2012d5fc,unaff_r4,pcVar18 + iRam2012d5fc,7 - iRam2012d5fc);
LAB_0c9e6170:
  uVar10 = uVar10 & (int)uVar10 >> 0x20;
  if (cVar22 == '\0') {
    uVar10 = unaff_r6;
  }
  return uVar10;
}


