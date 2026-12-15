// FUN_0c9e5d28 @ 0xc9e5d28  (thumb)

uint FUN_0c9e5d28(int *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  code *pcVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char *pcVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  undefined1 *puVar20;
  uint *puVar21;
  undefined1 *puVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined1 auStack_d8 [28];
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined1 *puStack_b4;
  uint uStack_b0;
  undefined2 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined4 auStack_9c [30];
  
  puVar21 = (uint *)auStack_d8;
  puVar20 = auStack_d8;
  puVar22 = auStack_d8;
  pcVar13 = (char *)(param_3 - *param_1);
  if ((((char)param_1[0xd] == '\0') ||
      (uVar8 = (ushort)*(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) != 0)) ||
     (iVar6 = FUN_0ca42ab0(param_1 + 0xe,*param_1,100000,0), iVar6 != -0x6e)) {
    if (param_2 == 2) {
      *pcVar13 = '\x02';
    }
    else if (param_2 == 4) {
      *pcVar13 = '\x05';
      puVar20 = auStack_d8;
    }
    else {
      if (param_2 != 0) {
        return 0xffffffea;
      }
      cVar24 = pcVar13[1];
      if (*(short *)(pcVar13 + 1) == -0x329) {
        uVar11 = (uint)(byte)pcVar13[3];
        uVar7 = 0xffffffff;
        uStack_a8 = uRam2ccf6638;
        uStack_a4 = (undefined2)uRam2ccf663c;
        uStack_a2 = (undefined1)((uint)uRam2ccf663c >> 0x10);
        if (uVar11 < 3) {
LAB_0c9e61b8:
          if (uStack_a8._1_1_ == 0x2c) {
            FUN_0c9d6b48(1);
            if ((char)uStack_a8 == '\x04') {
              goto LAB_0c9e61be;
            }
          }
          else {
LAB_0c9e61be:
            bVar10 = uStack_a8._1_1_;
            if (uStack_a8._1_1_ == 5) {
              FUN_0c9d6b48(0);
              if ((uStack_a8 & 0xff) != 4) goto LAB_0c9e61ce;
              bVar10 = uStack_a8._1_1_;
            }
            if (bVar10 == 0xe) {
              if ((uStack_a8._2_1_ == '\x04') && ((char)uStack_a4 == -0x2c)) {
                cVar24 = 0xfb < uStack_a4._1_1_;
                if (uStack_a4._1_1_ == 0xfc) {
                  FUN_0ca4ef40(3,0,0x2cbd9670,0x2ce24e38);
                  goto LAB_0c9e6170;
                }
              }
            }
            else {
              cVar24 = 0xfe < bVar10;
              if ((bVar10 == 0xff) || (cVar24 = 0xfd < bVar10, bVar10 == 0xfe)) goto LAB_0c9e6170;
            }
          }
LAB_0c9e61ce:
          param_1 = (int *)0x1;
        }
        else {
          iVar6 = 4;
          puVar22 = auStack_d8;
          do {
            uVar17 = (uint)(byte)pcVar13[iVar6];
            if (pcVar13[iVar6 + 1] == '\x01') {
              uVar7 = 1;
            }
            else if (pcVar13[iVar6 + 1] == '\x02') {
              iVar3 = -(uVar17 + 6 & 0x1f8);
              puStack_b4 = puVar22;
              func_0x0cbbb388(puVar22 + iVar3 + 0x18,pcVar13 + iVar6 + 2,uVar17 - 1);
              uVar2 = *(undefined2 *)(puVar22 + iVar3 + 0x19);
              uStack_b8 = (uint)(byte)puVar22[iVar3 + 0x18];
              uStack_bc = FUN_0c9d5c04(uVar2);
              if (uStack_b8 == 0) {
                FUN_0c9d2fbc(0xff,0x50);
                FUN_0c9d6764(0xff);
              }
              else {
                FUN_0c9d2fbc(uVar2,0x50);
                FUN_0c9d6764(uStack_bc);
              }
              uVar7 = 0;
              puVar22 = puStack_b4;
            }
            iVar6 = uVar17 + iVar6 + 1;
            if (uVar11 - 1 < uVar17) {
              FUN_0ca4ef40(1,0,0x2ccf6510);
              break;
            }
            uVar11 = (uVar11 - 1) - uVar17;
          } while (uVar11 != 0);
          if (uVar7 == 1) {
            cVar24 = pcVar13[1];
            goto LAB_0c9e5d72;
          }
          param_1 = (int *)(uStack_a8 & 0xff);
          if (param_1 == (int *)0x4) goto LAB_0c9e61b8;
          if (param_1 != (int *)0x5) {
            cVar24 = (int *)0x1 < param_1;
            if (param_1 != (int *)0x2) goto LAB_0c9e6170;
            param_1 = (int *)0x3;
          }
        }
        pcVar16 = (char *)&uStack_a8;
        FUN_0c9e5990(pcVar16,7);
        FUN_0c1f1fac(pcVar16,7);
        uVar11 = (uint)bRam2012d644;
        if (uVar11 < 3) {
          pcVar12 = *(code **)(uVar11 * 0x9c + 0x200edf2c);
          cVar24 = '\x01';
          if (pcVar12 != (code *)0x0) {
            iVar6 = (*pcVar12)(0x2012d5fc,pcVar16,7);
            uVar11 = (uint)bRam2012d644;
            if (iVar6 != 0) {
              uVar17 = uVar11 + 1;
              uVar11 = uVar17 & 0xff;
              bRam2012d644 = (byte)uVar17;
            }
            goto LAB_0c9e6158;
          }
        }
        else {
LAB_0c9e6158:
          cVar24 = 2 < uVar11;
          pcVar13 = (char *)0x2012d5fc;
          if ((uVar11 == 3) && (cVar24 = '\x01', cRam2012d631 == '\0')) {
            cRam2012d631 = '\x01';
            FUN_0ca6818c(0x2012d620,0);
            cVar24 = '\x01';
            cVar23 = '\0';
            if ((int)uRam2012d634 < 1) {
              pcVar12 = (code *)(iRam2012d638 << 0x1d);
              cVar24 = pcVar12 == (code *)0x0;
              piVar18 = (int *)0x0;
              if ((int)pcVar12 < 0) goto LAB_0c9e62c6;
              if ((int)uRam2012d634 < 0) {
                cVar24 = '\x01';
                FUN_0ca67ffc(0x2012d634);
              }
              else {
                cVar24 = 0x7ffffffe < uRam2012d634;
                if (uRam2012d634 != 0x7fffffff) {
                  uRam2012d634 = uRam2012d634 + 1;
                  ExclusiveAccess(0x2012d634);
                  cVar24 = '\x01';
                }
              }
            }
          }
        }
        (*pcRam2012d60c)(0x2012d5fc,param_1,pcVar16 + iRam2012d5fc,7 - iRam2012d5fc);
LAB_0c9e6170:
        if (cVar24 != '\0') {
          return uVar7 & (int)uVar7 >> 0x20;
        }
        return param_4;
      }
LAB_0c9e5d72:
      uVar8 = 1;
      *pcVar13 = '\x01';
      puVar21 = (uint *)puVar22;
      if (cVar24 == '\x03') goto LAB_0c9e5fa6;
      if (cVar24 == ')') goto LAB_0c9e5fc4;
      if (cVar24 != '(') goto LAB_0c9e5dac;
LAB_0c9e5d86:
      puVar21 = (uint *)puVar22;
      if (pcVar13[2] != '\x04') goto LAB_0c9e5dac;
      pcVar13[0x10] = pcVar13[0x10] & 0xdf;
      FUN_0ca42cbc(0x2ccf6544,pcVar13,*param_1 + param_4);
      puVar20 = puVar22;
    }
LAB_0c9e5da6:
    cVar24 = pcVar13[1];
    puVar21 = (uint *)puVar20;
LAB_0c9e5da8:
    if (((cVar24 == '\x03') && (pcVar13[2] == '\f')) && (cRam2012d5f8 == '\0')) {
      cRam2012d5f8 = '\x01';
      uVar7 = FUN_0c54c588(0x2cbcb890,&uStack_a8);
      if ((int)uVar7 < 1) {
        *puVar21 = 0x2cbcb890;
        puVar21[1] = uVar7;
        uVar9 = 0x2ccf6588;
LAB_0c9e5e50:
        FUN_0ca4ef40(3,0,uVar9,0x2ce24dec);
      }
      else {
        iVar6 = func_0x0cbbb1f8(&uStack_a8);
        if (iVar6 == 0x11) {
          iVar6 = FUN_0ca440ec(&uStack_a8,&uStack_b0);
          if (iVar6 == 0) goto LAB_0c9e5e3c;
        }
        else {
LAB_0c9e5e3c:
          iVar6 = func_0x0cbbb1f8(&uStack_a8);
          if ((iVar6 != 0xc) || (iVar6 = func_0x0cbbb1f8(&uStack_a8), iVar6 != 0xc)) {
            *puVar21 = 0x2cbcb890;
            puVar21[1] = (uint)&uStack_a8;
            uVar9 = 0x2ccf6564;
            goto LAB_0c9e5e50;
          }
          puVar19 = &uStack_b0;
          puVar14 = &uStack_a8;
          do {
            puVar15 = (undefined4 *)((int)puVar14 + 2);
            FUN_0ca46c20(puVar14,0x2ccf655c,puVar19);
            puVar19 = (uint *)((int)puVar19 + 1);
            puVar14 = puVar15;
          } while (puVar15 != auStack_9c);
        }
        bRam200ee089 = (byte)uStack_ac;
        bRam200ee08a = (byte)((ushort)uStack_ac >> 8);
        uRam200ee08c = uStack_b0;
        _uRam200ee090 = CONCAT22(uRam200ee092,uStack_ac);
        bRam200ee085 = (byte)uStack_b0;
        bRam200ee086 = (byte)(uStack_b0 >> 8);
        bRam200ee087 = (byte)(uStack_b0 >> 0x10);
        bRam200ee088 = (byte)(uStack_b0 >> 0x18);
      }
      puVar21[4] = _uRam200ee090 >> 8 & 0xff;
      puVar21[3] = _uRam200ee090 & 0xff;
      puVar21[2] = uRam200ee08c >> 0x18;
      puVar21[1] = uRam200ee08c >> 0x10 & 0xff;
      *puVar21 = uRam200ee08c >> 8 & 0xff;
      FUN_0ca4ef40(1,0,0x2ccf65ac,uRam200ee08c & 0xff);
      puVar21[4] = (uint)bRam200ee08a;
      puVar21[3] = (uint)bRam200ee089;
      puVar21[2] = (uint)bRam200ee088;
      puVar21[1] = (uint)bRam200ee087;
      *puVar21 = (uint)bRam200ee086;
      FUN_0ca4ef40(1,0,0x2ccf65e0,bRam200ee085);
      bVar5 = bRam200ee088;
      bVar4 = bRam200ee087;
      bVar1 = bRam200ee086;
      bRam200edfda = bRam200ee085;
      uVar2 = CONCAT11((undefined1)uRam200ee090,uRam200ee090._1_1_);
      uRam200edf3c = (ushort)((uRam200ee08c & 0xff) << 8) | (ushort)uRam200ee08c >> 8;
      _uRam200ee090 = CONCAT22(uRam200ee092,uRam200edf3c);
      uRam200edf38 = (uint)CONCAT12(uRam200ee08c._3_1_,uVar2) | (uRam200ee08c >> 0x10) << 0x18;
      bVar10 = bRam200ee085;
      bRam200ee085 = bRam200ee08a;
      bRam200ee086 = bRam200ee089;
      bRam200ee087 = bRam200ee088;
      bRam200ee088 = bVar4;
      uRam200edfd4 = CONCAT13(bVar5,CONCAT12(bRam200ee089,CONCAT11(bRam200ee08a,uRam200ee084)));
      uRam200edfd8 = CONCAT11(bVar1,bVar4);
      uRam200ee070 = CONCAT13(bVar5,CONCAT12(bRam200ee089,CONCAT11(bRam200ee08a,uRam200ee084)));
      uRam200ee074 = CONCAT11(bVar1,bVar4);
      bRam200ee076 = bRam200edfda;
      uRam200ee07c = uRam200edf38;
      uRam200ee080 = uRam200edf3c;
      bRam200ee089 = bVar1;
      bRam200ee08a = bVar10;
      uRam200ee08c = uRam200edf38;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf64f0,0x2ce24e48);
    FUN_0c9d6388();
    FUN_0ca3dfe4(0x2ccf6478,0x283);
LAB_0c9e5fa6:
    if (pcVar13[2] == '\f') {
      *(ushort *)(param_1 + 0xd) = uVar8;
      bRam2012d644 = 0;
      puVar20 = (undefined1 *)puVar21;
      if (*pcVar13 != '\x01') goto LAB_0c9e5da6;
      cVar24 = pcVar13[1];
      puVar22 = (undefined1 *)puVar21;
      if (cVar24 == ')') {
LAB_0c9e5fc4:
        if ((pcVar13[2] != '\x04') || (param_4 < 0x15)) goto LAB_0c9e5dac;
        pcVar13[0x14] = pcVar13[0x14] & 0xdf;
        FUN_0ca42cbc(0x2ccf652c,pcVar13,*param_1 + param_4);
        cVar24 = pcVar13[1];
        puVar22 = (undefined1 *)puVar21;
        if (*pcVar13 == '\x01') goto LAB_0c9e5ff0;
      }
      else {
LAB_0c9e5ff0:
        puVar21 = (uint *)puVar22;
        if (cVar24 == '(') goto LAB_0c9e5d86;
      }
      goto LAB_0c9e5da8;
    }
  }
LAB_0c9e5dac:
  FUN_0c9e5990(pcVar13,*param_1 + param_4);
  piVar18 = param_1 + 9;
  FUN_0c1f1f9c(pcVar13,*param_1 + param_4);
  FUN_0ca6818c(piVar18,0);
  uVar25 = FUN_0c9ddcc4((char)param_1[8],*(undefined1 *)((int)param_1 + 0x21),pcVar13,
                        *param_1 + param_4);
  pcVar16 = (char *)uVar25;
  cVar23 = false;
  if (pcVar16 == (char *)0x0) {
    iVar6 = FUN_0ca42ab0(piVar18,(int)((ulonglong)uVar25 >> 0x20),10000,0);
    cVar23 = SCARRY4(iVar6,0x6e);
    if (iVar6 != -0x6e) {
      return param_4;
    }
  }
  pcVar12 = (code *)0x2ce24e48;
  *puVar21 = (uint)pcVar16;
  FUN_0ca4ef40(3,0,0x2ccf6614);
  FUN_0ca42cbc(0x2ccf6630,pcVar13,*param_1 + param_4);
  FUN_0c9d6388();
  cVar24 = '\x01';
  FUN_0ca3dfe4(0x2ccf6478,0x2d2);
LAB_0c9e62c6:
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,piVar18);
  if (cVar23 == '\0') {
                    /* WARNING: Does not return */
    pcVar12 = (code *)software_udf(0x98,0xc9e62d8);
    (*pcVar12)();
  }
  if (cVar24 == '\0') {
    iVar6 = (*pcVar12)(0x2012d5fc,pcVar13,param_1);
    cVar24 = *pcVar16;
    if (iVar6 != 0) {
      cVar23 = cVar24 + '\x01';
      cVar24 = cVar24 + '\x01';
      *pcVar16 = cVar23;
    }
    if ((cVar24 == '\x03') && (cRam2012d631 == '\0')) {
      cRam2012d631 = '\x01';
      FUN_0ca6818c(0x2012d620,0);
      if ((int)uRam2012d634 < 1) {
        if (iRam2012d638 << 0x1d < 0) {
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Does not return */
          pcVar12 = (code *)software_udf(0x98,0xc9e646c);
          (*pcVar12)();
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
  uVar7 = (*pcRam2012d60c)(0x2012d5fc,param_4,pcVar13 + iRam2012d5fc,(int)param_1 - iRam2012d5fc);
  if ((int)uVar7 < 0) {
    return uVar7;
  }
  return uVar7 + iRam2012d5fc;
}


