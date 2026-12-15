// FUN_0c9e5d10 @ 0xc9e5d10  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9e5d10(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  code *pcVar10;
  uint unaff_r4;
  char *unaff_r5;
  uint unaff_r6;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  char in_OV;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  uint in_stack_00000008;
  undefined2 uStack0000000c;
  char cStack00000010;
  byte bStack00000011;
  char cStack00000012;
  char cStack00000014;
  byte bStack00000015;
  undefined1 uStack00000016;
  
  uVar6 = 0;
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar17 = unaff_r5[1];
  if (*(ushort *)(unaff_r5 + 1) != uVar6) {
LAB_0c9e5d72:
    *unaff_r5 = '\x01';
    if (cVar17 == '\x03') {
      if (unaff_r5[2] == '\f') {
        *(undefined2 *)(unaff_r4 + 0x34) = 1;
        bRam2012d644 = 0;
        if (*unaff_r5 == '\x01') {
          cVar17 = unaff_r5[1];
          if (cVar17 == ')') goto LAB_0c9e5fc4;
LAB_0c9e5ff0:
          if (cVar17 == '(') goto LAB_0c9e5d86;
        }
        else {
LAB_0c9e5da6:
          cVar17 = unaff_r5[1];
        }
LAB_0c9e5da8:
        if (((cVar17 == '\x03') && (unaff_r5[2] == '\f')) && (cRam2012d5f8 == '\0')) {
          cRam2012d5f8 = '\x01';
          iVar14 = FUN_0c54c588(0x2cbcb890,&stack0x00000010);
          if (iVar14 < 1) {
            uVar7 = 0x2ccf6588;
LAB_0c9e5e50:
            FUN_0ca4ef40(3,0,uVar7,0x2ce24dec);
          }
          else {
            iVar14 = func_0x0cbbb1f8(&stack0x00000010);
            if ((iVar14 != 0x11) ||
               (iVar14 = FUN_0ca440ec(&stack0x00000010,&stack0x00000008), iVar14 == 0)) {
              iVar14 = func_0x0cbbb1f8(&stack0x00000010);
              if ((iVar14 != 0xc) || (iVar14 = func_0x0cbbb1f8(&stack0x00000010), iVar14 != 0xc)) {
                uVar7 = 0x2ccf6564;
                goto LAB_0c9e5e50;
              }
              puVar16 = &stack0x00000008;
              puVar11 = (undefined4 *)&stack0x00000010;
              do {
                puVar12 = (undefined4 *)((int)puVar11 + 2);
                FUN_0ca46c20(puVar11,0x2ccf655c,puVar16);
                puVar16 = (undefined4 *)((int)puVar16 + 1);
                puVar11 = puVar12;
              } while (puVar12 != (undefined4 *)&stack0x0000001c);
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
          uVar4 = uRam200ee088;
          uVar3 = uRam200ee087;
          uVar1 = uRam200ee086;
          bRam200edfda = bRam200ee085;
          uVar2 = CONCAT11((undefined1)uRam200ee090,uRam200ee090._1_1_);
          uRam200edf3c = (ushort)((uRam200ee08c & 0xff) << 8) | (ushort)uRam200ee08c >> 8;
          _uRam200ee090 = CONCAT22(uRam200ee092,uRam200edf3c);
          uRam200edf38 = (uint)CONCAT12(uRam200ee08c._3_1_,uVar2) | (uRam200ee08c >> 0x10) << 0x18;
          bVar8 = bRam200ee085;
          bRam200ee085 = bRam200ee08a;
          uRam200ee086 = uRam200ee089;
          uRam200ee087 = uRam200ee088;
          uRam200ee088 = uVar3;
          uRam200edfd4 = CONCAT13(uVar4,CONCAT12(uRam200ee089,CONCAT11(bRam200ee08a,uRam200ee084)));
          uRam200edfd8 = CONCAT11(uVar1,uVar3);
          uRam200ee070 = CONCAT13(uVar4,CONCAT12(uRam200ee089,CONCAT11(bRam200ee08a,uRam200ee084)));
          uRam200ee074 = CONCAT11(uVar1,uVar3);
          bRam200ee076 = bRam200edfda;
          uRam200ee07c = uRam200edf38;
          uRam200ee080 = uRam200edf3c;
          uRam200ee089 = uVar1;
          bRam200ee08a = bVar8;
          uRam200ee08c = uRam200edf38;
        }
      }
    }
    else if (cVar17 == ')') {
LAB_0c9e5fc4:
      if ((unaff_r5[2] == '\x04') && (0x14 < unaff_r6)) {
        unaff_r5[0x14] = unaff_r5[0x14] & 0xdf;
        FUN_0ca42cbc(0x2ccf652c);
        cVar17 = unaff_r5[1];
        if (*unaff_r5 == '\x01') goto LAB_0c9e5ff0;
        goto LAB_0c9e5da8;
      }
    }
    else if (cVar17 == '(') {
LAB_0c9e5d86:
      if (unaff_r5[2] == '\x04') {
        unaff_r5[0x10] = unaff_r5[0x10] & 0xdf;
        FUN_0ca42cbc(0x2ccf6544);
        goto LAB_0c9e5da6;
      }
    }
    FUN_0c9e5990();
    iVar14 = unaff_r4 + 0x24;
    FUN_0c1f1f9c();
    FUN_0ca6818c(iVar14,0);
    uVar19 = FUN_0c9ddcc4(*(undefined1 *)(unaff_r4 + 0x20),*(undefined1 *)(unaff_r4 + 0x21));
    pcVar13 = (char *)uVar19;
    cVar17 = false;
    if (pcVar13 == (char *)0x0) {
      iVar5 = FUN_0ca42ab0(iVar14,(int)((ulonglong)uVar19 >> 0x20),10000,0);
      cVar17 = SCARRY4(iVar5,0x6e);
      if (iVar5 != -0x6e) {
        return unaff_r6;
      }
    }
    pcVar10 = (code *)0x2ce24e48;
    FUN_0ca4ef40(3,0,0x2ccf6614);
    FUN_0ca42cbc(0x2ccf6630);
    FUN_0c9d6388();
    cVar18 = '\x01';
    FUN_0ca3dfe4(0x2ccf6478,0x2d2);
    goto LAB_0c9e62c6;
  }
  uVar9 = (uint)(byte)unaff_r5[3];
  uVar6 = 0xffffffff;
  _cStack00000010 = uRam2ccf6638;
  _cStack00000014 = (undefined2)uRam2ccf663c;
  uStack00000016 = (undefined1)((uint)uRam2ccf663c >> 0x10);
  if (uVar9 < 3) {
LAB_0c9e61b8:
    if (bStack00000011 == 0x2c) {
      FUN_0c9d6b48(1);
      if (cStack00000010 == '\x04') {
        goto LAB_0c9e61be;
      }
    }
    else {
LAB_0c9e61be:
      bVar8 = bStack00000011;
      if (bStack00000011 == 5) {
        FUN_0c9d6b48(0);
        if ((_cStack00000010 & 0xff) != 4) goto LAB_0c9e61ce;
        bVar8 = bStack00000011;
      }
      if (bVar8 == 0xe) {
        if ((cStack00000012 == '\x04') && (cStack00000014 == -0x2c)) {
          cVar18 = 0xfb < bStack00000015;
          if (bStack00000015 == 0xfc) {
            FUN_0ca4ef40(3,0,0x2cbd9670,0x2ce24e38);
            goto LAB_0c9e6170;
          }
        }
      }
      else {
        cVar18 = 0xfe < bVar8;
        if ((bVar8 == 0xff) || (cVar18 = 0xfd < bVar8, bVar8 == 0xfe)) goto LAB_0c9e6170;
      }
    }
LAB_0c9e61ce:
    unaff_r4 = 1;
  }
  else {
    iVar14 = 4;
    do {
      uVar15 = (uint)(byte)unaff_r5[iVar14];
      if (unaff_r5[iVar14 + 1] == '\x01') {
        uVar6 = 1;
      }
      else if (unaff_r5[iVar14 + 1] == '\x02') {
        iVar5 = -(uVar15 + 6 & 0x1f8);
        func_0x0cbbb388((int)&stack0x00000010 + iVar5,unaff_r5 + iVar14 + 2,uVar15 - 1);
        uVar2 = *(undefined2 *)((int)&stack0x00000010 + iVar5 + 1);
        cVar17 = *(char *)((int)&stack0x00000010 + iVar5);
        uVar7 = FUN_0c9d5c04(uVar2);
        if (cVar17 == '\0') {
          FUN_0c9d2fbc(0xff,0x50);
          FUN_0c9d6764(0xff);
        }
        else {
          FUN_0c9d2fbc(uVar2,0x50);
          FUN_0c9d6764(uVar7);
        }
        uVar6 = 0;
      }
      iVar14 = uVar15 + iVar14 + 1;
      if (uVar9 - 1 < uVar15) {
        FUN_0ca4ef40(1,0,0x2ccf6510);
        break;
      }
      uVar9 = (uVar9 - 1) - uVar15;
    } while (uVar9 != 0);
    if (uVar6 == 1) {
      cVar17 = unaff_r5[1];
      goto LAB_0c9e5d72;
    }
    unaff_r4 = _cStack00000010 & 0xff;
    if (unaff_r4 == 4) goto LAB_0c9e61b8;
    if (unaff_r4 != 5) {
      cVar18 = 1 < unaff_r4;
      if (unaff_r4 != 2) goto LAB_0c9e6170;
      unaff_r4 = 3;
    }
  }
  pcVar13 = &stack0x00000010;
  FUN_0c9e5990(pcVar13,7);
  FUN_0c1f1fac(pcVar13,7);
  uVar9 = (uint)bRam2012d644;
  if (uVar9 < 3) {
    pcVar10 = *(code **)(uVar9 * 0x9c + 0x200edf2c);
    cVar18 = '\x01';
    if (pcVar10 != (code *)0x0) {
      iVar14 = (*pcVar10)(0x2012d5fc,pcVar13,7);
      uVar9 = (uint)bRam2012d644;
      if (iVar14 != 0) {
        uVar15 = uVar9 + 1;
        uVar9 = uVar15 & 0xff;
        bRam2012d644 = (byte)uVar15;
      }
      goto LAB_0c9e6158;
    }
  }
  else {
LAB_0c9e6158:
    cVar18 = 2 < uVar9;
    unaff_r5 = (char *)0x2012d5fc;
    if ((uVar9 == 3) && (cVar18 = '\x01', cRam2012d631 == '\0')) {
      cRam2012d631 = '\x01';
      FUN_0ca6818c(0x2012d620,0);
      cVar18 = '\x01';
      cVar17 = '\0';
      if ((int)uRam2012d634 < 1) {
        pcVar10 = (code *)(iRam2012d638 << 0x1d);
        cVar18 = pcVar10 == (code *)0x0;
        iVar14 = 0;
        if ((int)pcVar10 < 0) {
LAB_0c9e62c6:
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,iVar14);
          if (cVar17 == '\0') {
                    /* WARNING: Does not return */
            pcVar10 = (code *)software_udf(0x98,0xc9e62d8);
            (*pcVar10)();
          }
          if (cVar18 == '\0') {
            iVar14 = (*pcVar10)(0x2012d5fc,unaff_r5,unaff_r4);
            cVar17 = *pcVar13;
            if (iVar14 != 0) {
              cVar18 = cVar17 + '\x01';
              cVar17 = cVar17 + '\x01';
              *pcVar13 = cVar18;
            }
            if ((cVar17 == '\x03') && (cRam2012d631 == '\0')) {
              cRam2012d631 = '\x01';
              FUN_0ca6818c(0x2012d620,0);
              if ((int)uRam2012d634 < 1) {
                if (iRam2012d638 << 0x1d < 0) {
                  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Does not return */
                  pcVar10 = (code *)software_udf(0x98,0xc9e646c);
                  (*pcVar10)();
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
          uVar6 = (*pcRam2012d60c)(0x2012d5fc);
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          return uVar6 + iRam2012d5fc;
        }
        if ((int)uRam2012d634 < 0) {
          cVar18 = '\x01';
          FUN_0ca67ffc(0x2012d634);
        }
        else {
          cVar18 = 0x7ffffffe < uRam2012d634;
          if (uRam2012d634 != 0x7fffffff) {
            uRam2012d634 = uRam2012d634 + 1;
            ExclusiveAccess(0x2012d634);
            cVar18 = '\x01';
          }
        }
      }
    }
  }
  (*pcRam2012d60c)(0x2012d5fc,unaff_r4,pcVar13 + iRam2012d5fc,7 - iRam2012d5fc);
LAB_0c9e6170:
  uVar6 = uVar6 & (int)uVar6 >> 0x20;
  if (cVar18 == '\0') {
    uVar6 = unaff_r6;
  }
  return uVar6;
}


