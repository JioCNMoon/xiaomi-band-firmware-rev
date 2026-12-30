// FUN_0c6136ac @ 0xc6136ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6136ac(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  float *pfVar13;
  code *unaff_r4;
  code *pcVar14;
  undefined4 *unaff_r5;
  uint uVar15;
  uint *unaff_r7;
  int unaff_r8;
  float *pfVar16;
  int unaff_r9;
  uint uVar17;
  int unaff_r10;
  int iVar18;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float fVar19;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float fVar20;
  float fVar21;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  
  iVar3 = (*unaff_r4)(*unaff_r5,param_2 + unaff_r10);
  unaff_r5[4] = iVar3;
  fVar19 = extraout_s0;
  if ((iVar3 == 0) && (unaff_r9 != 0)) {
    iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r8 + 0x10);
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_00;
  }
  uVar10 = *(uint *)(unaff_r7[1] + 0x28);
  if (uVar10 >> 7 == 0) {
    iVar4 = 4;
    uVar7 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
    if (uVar10 >> 0xe == 0) {
      iVar4 = 3;
      uVar7 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
      if (uVar10 >> 0x15 == 0) {
        iVar4 = 2;
        uVar7 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
        if (uVar10 >> 0x1c == 0) {
          iVar4 = 1;
          uVar7 = 4;
        }
        else {
          iVar4 = 0;
          uVar7 = 5;
          *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
  if (iVar3 == 0) {
    iVar3 = (*(code *)unaff_r5[1])
                      (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_01;
  }
  uVar10 = *(uint *)(unaff_r7[1] + 0x2c);
  if (uVar10 >> 7 == 0) {
    iVar4 = 4;
    uVar7 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
    if (uVar10 >> 0xe == 0) {
      iVar4 = 3;
      uVar7 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
      if (uVar10 >> 0x15 == 0) {
        iVar4 = 2;
        uVar7 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
        if (uVar10 >> 0x1c == 0) {
          iVar4 = 1;
          uVar7 = 4;
        }
        else {
          iVar4 = 0;
          uVar7 = 5;
          *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
  if (iVar3 == 0) {
    puVar6 = unaff_r7 + 2;
    iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,(undefined1 *)(iVar4 + (int)puVar6),uVar7,unaff_r5[2]);
    uVar10 = unaff_r7[1];
    unaff_r5[4] = iVar3;
    *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(uVar10 + 6);
    fVar19 = extraout_s0_02;
    if (iVar3 == 0) {
      iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,puVar6,1,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(uVar10 + 7);
      fVar19 = extraout_s0_03;
      if (iVar3 == 0) {
        iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,puVar6,1,unaff_r5[2]);
        unaff_r5[4] = iVar3;
        *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(uVar10 + 8);
        fVar19 = extraout_s0_04;
        if (iVar3 == 0) {
          iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,puVar6,1,unaff_r5[2]);
          unaff_r5[4] = iVar3;
          fVar19 = extraout_s0_05;
        }
      }
    }
  }
  uVar10 = *(uint *)(unaff_r7[1] + 0x14);
  if (uVar10 >> 7 == 0) {
    iVar4 = 4;
    uVar7 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
    if (uVar10 >> 0xe == 0) {
      iVar4 = 3;
      uVar7 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
      if (uVar10 >> 0x15 == 0) {
        iVar4 = 2;
        uVar7 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
        if (uVar10 >> 0x1c == 0) {
          iVar4 = 1;
          uVar7 = 4;
        }
        else {
          iVar4 = 0;
          uVar7 = 5;
          *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
  if (iVar3 == 0) {
    iVar3 = (*(code *)unaff_r5[1])
                      (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
    uVar10 = unaff_r7[1];
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_06;
    if ((iVar3 == 0) && (iVar4 = *(int *)(uVar10 + 0x14) << 2, iVar4 != 0)) {
      iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,*(undefined4 *)(uVar10 + 0x34),iVar4,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_07;
    }
  }
  uVar10 = *(uint *)(unaff_r7[1] + 0x10);
  *unaff_r7 = uVar10;
  if (uVar10 >> 7 == 0) {
    iVar4 = 4;
    fVar8 = 1.4013e-45;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
    if (uVar10 >> 0xe == 0) {
      iVar4 = 3;
      fVar8 = 2.8026e-45;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
      if (uVar10 >> 0x15 == 0) {
        iVar4 = 2;
        fVar8 = 4.2039e-45;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
        if (uVar10 >> 0x1c == 0) {
          iVar4 = 1;
          fVar8 = 5.60519e-45;
        }
        else {
          *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
          iVar4 = 0;
          fVar8 = 7.00649e-45;
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
  if (iVar3 == 0) {
    iVar3 = (*(code *)unaff_r5[1])
                      (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),fVar8,unaff_r5[2]);
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_08;
  }
  if (0 < (int)*unaff_r7) {
    uVar10 = 0;
LAB_0c613882:
    uVar17 = *(uint *)(unaff_r7[1] + 0x30);
    pfVar16 = (float *)(uVar17 + uVar10 * 0x10);
    uVar15 = *(byte *)(pfVar16 + 2) & 0x3f;
    *(char *)(unaff_r7 + 2) = (char)uVar15;
    if (iVar3 != 0) {
      fVar9 = fVar8;
      switch(uVar15 - 3) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
                    /* WARNING: Read-only address (ram,0x0c613f68) is written */
        _UNK_0c613f68 = fVar8;
        return fVar19;
      case 1:
      case 0x11:
        goto FUN_0c6d3fa4;
      default:
        goto LAB_0c613914;
      }
    }
    fVar9 = 1.4013e-45;
    iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_09;
    switch(uVar15) {
    case 3:
      fVar8 = *pfVar16;
      fVar9 = pfVar16[1];
      unaff_r7[2] = (uint)fVar8;
      unaff_r7[3] = (uint)fVar9;
      if (iVar3 != 0) {
        uVar10 = uVar10 + 1;
        if (*unaff_r7 == uVar10) goto LAB_0c613920;
        goto LAB_0c613882;
      }
code_r0x0c613906:
      fVar9 = 1.12104e-44;
      iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,8,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_10;
      break;
    case 4:
    case 0x14:
      iVar4 = *(int *)(uVar17 + uVar10 * 0x10);
      if (iVar4 == 0) {
        *(undefined1 *)(unaff_r7 + 3) = 0x80;
        if (iVar3 != 0) break;
        fVar8 = 1.4013e-45;
        iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 3,1,unaff_r5[2]);
        uVar15 = *unaff_r7;
        uVar10 = uVar10 + 1;
        unaff_r5[4] = iVar3;
        fVar19 = extraout_s0_29;
        if (uVar15 == uVar10) goto LAB_0c613920;
        goto LAB_0c613882;
      }
      if (*(char *)(iVar4 + 4) == '\x04') {
        fVar8 = (float)(uint)*(byte *)(iVar4 + 7);
      }
      else {
        fVar8 = *(float *)(iVar4 + 0xc);
      }
      uVar15 = (int)fVar8 + 1;
      if (uVar15 >> 7 == 0) {
        iVar18 = 4;
        fVar9 = 1.4013e-45;
      }
      else {
        *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar15 >> 7) & 0x7f;
        if (uVar15 >> 0xe == 0) {
          iVar18 = 3;
          fVar9 = 2.8026e-45;
        }
        else {
          *(byte *)((int)unaff_r7 + 10) = (byte)(uVar15 >> 0xe) & 0x7f;
          if (uVar15 >> 0x15 == 0) {
            iVar18 = 2;
            fVar9 = 4.2039e-45;
          }
          else {
            *(byte *)((int)unaff_r7 + 9) = (byte)(uVar15 >> 0x15) & 0x7f;
            if (uVar15 >> 0x1c == 0) {
              iVar18 = 1;
              fVar9 = 5.60519e-45;
            }
            else {
              iVar18 = 0;
              fVar9 = 7.00649e-45;
              *(byte *)(unaff_r7 + 2) = (byte)(uVar15 >> 0x1c);
            }
          }
        }
      }
      *(byte *)(unaff_r7 + 3) = (byte)uVar15 & 0x7f | 0x80;
      if (iVar3 != 0) break;
      iVar3 = (*(code *)unaff_r5[1])
                        (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar18 + 8),fVar9,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_27;
      if ((iVar3 == 0) && (fVar8 != 0.0)) {
        iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,iVar4 + 0x10,fVar8,unaff_r5[2]);
        uVar15 = *unaff_r7;
        uVar10 = uVar10 + 1;
        unaff_r5[4] = iVar3;
        fVar19 = extraout_s0_28;
        if (uVar15 == uVar10) goto LAB_0c613920;
        goto LAB_0c613882;
      }
      break;
    case 0x13:
      fVar9 = *pfVar16;
      fVar8 = pfVar16[1];
      unaff_r7[2] = (uint)fVar9;
      unaff_r7[3] = (uint)fVar8;
      if (iVar3 == 0) goto code_r0x0c613906;
    }
LAB_0c613914:
    fVar8 = fVar9;
    uVar10 = uVar10 + 1;
    if (*unaff_r7 == uVar10) goto LAB_0c613920;
    goto LAB_0c613882;
  }
LAB_0c613920:
  uVar10 = *(uint *)(unaff_r7[1] + 0xc);
  if (uVar10 >> 7 == 0) {
    iVar4 = 4;
    uVar7 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
    if (uVar10 >> 0xe == 0) {
      iVar4 = 3;
      uVar7 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
      if (uVar10 >> 0x15 == 0) {
        iVar4 = 2;
        uVar7 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
        if (uVar10 >> 0x1c == 0) {
          iVar4 = 1;
          uVar7 = 4;
        }
        else {
          *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
          iVar4 = 0;
          uVar7 = 5;
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
  if (iVar3 == 0) {
    iVar3 = (*(code *)unaff_r5[1])
                      (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_11;
  }
  if (0 < (int)uVar10) {
    uVar17 = 0;
    uVar15 = unaff_r7[1];
    do {
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(*(int *)(uVar15 + 0x3c) + uVar17 * 8 + 4);
      if (iVar3 != 0) goto LAB_0c6139ee;
      iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(*(int *)(uVar15 + 0x3c) + uVar17 * 8 + 5);
      fVar19 = extraout_s0_12;
      if (iVar3 != 0) goto LAB_0c6139ee;
      iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(*(int *)(uVar15 + 0x3c) + uVar17 * 8 + 6);
      fVar19 = extraout_s0_13;
      if (iVar3 != 0) goto LAB_0c6139ee;
      iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
      uVar17 = uVar17 + 1;
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_14;
    } while (uVar17 != uVar10);
    unaff_r7[1] = uVar15;
  }
LAB_0c6139f8:
  uVar10 = *(uint *)(unaff_r7[1] + 0x1c);
  if (uVar10 >> 7 == 0) {
    iVar4 = 4;
    uVar7 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
    if (uVar10 >> 0xe == 0) {
      iVar4 = 3;
      uVar7 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
      if (uVar10 >> 0x15 == 0) {
        iVar4 = 2;
        uVar7 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
        if (uVar10 >> 0x1c == 0) {
          iVar4 = 1;
          uVar7 = 4;
        }
        else {
          *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
          iVar4 = 0;
          uVar7 = 5;
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
  if (iVar3 == 0) {
    iVar3 = (*(code *)unaff_r5[1])
                      (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
    unaff_r5[4] = iVar3;
    fVar19 = extraout_s0_15;
  }
  if (0 < (int)uVar10) {
    uVar15 = 0;
    uVar17 = unaff_r7[1];
    do {
      uVar15 = uVar15 + 1;
      fVar19 = (float)FUN_0c61362c();
    } while (uVar10 != uVar15);
    iVar3 = unaff_r5[4];
    unaff_r7[1] = uVar17;
  }
  iVar4 = unaff_r5[3];
  if (iVar4 == 0) {
    uVar10 = *(uint *)(unaff_r7[1] + 0x18);
    bVar2 = (byte)uVar10 & 0x7f;
    if (uVar10 >> 7 == 0) {
      iVar18 = 4;
      uVar7 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
      if (uVar10 >> 0xe == 0) {
        iVar18 = 3;
        uVar7 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
        if (uVar10 >> 0x15 == 0) {
          iVar18 = 2;
          uVar7 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
          if (uVar10 >> 0x1c == 0) {
            iVar18 = 1;
            uVar7 = 4;
          }
          else {
            *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
            uVar7 = 5;
            iVar18 = 0;
          }
        }
      }
    }
  }
  else {
    uVar10 = 0;
    bVar2 = 0;
    iVar18 = 4;
    uVar7 = 1;
  }
  *(byte *)(unaff_r7 + 3) = bVar2 | 0x80;
  if (iVar3 != 0) {
    if (iVar4 != 0) {
      return fVar19;
    }
    goto LAB_0c613ad2;
  }
  iVar3 = (*(code *)unaff_r5[1])
                    (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar18 + 8),uVar7,unaff_r5[2]);
  unaff_r5[4] = iVar3;
  fVar19 = extraout_s0_30;
  if (iVar3 == 0) {
    if (uVar10 == 0) {
      iVar3 = unaff_r5[3];
      if (iVar3 == 0) goto LAB_0c613ad2;
      *(undefined1 *)(unaff_r7 + 3) = 0x80;
LAB_0c61418e:
      uVar7 = 1;
      iVar4 = 4;
      uVar10 = 0;
LAB_0c614192:
      iVar3 = (*(code *)unaff_r5[1])
                        (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_32;
    }
    else {
      iVar3 = (*(code *)unaff_r5[1])
                        (*unaff_r5,*(undefined4 *)(unaff_r7[1] + 0x40),uVar10,unaff_r5[2]);
      iVar4 = unaff_r5[3];
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_31;
      if (iVar4 != 0) {
        *(undefined1 *)(unaff_r7 + 3) = 0x80;
        if (iVar3 != 0) goto LAB_0c61408c;
        goto LAB_0c61418e;
      }
LAB_0c613ad2:
      uVar10 = *(uint *)(unaff_r7[1] + 0x24);
      bVar2 = (byte)uVar10 & 0x7f;
      if (uVar10 >> 7 == 0) {
        iVar4 = 4;
        uVar7 = 1;
LAB_0c613b14:
        *(byte *)(unaff_r7 + 3) = bVar2 | 0x80;
      }
      else {
        *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
        if (uVar10 >> 0xe != 0) {
          *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
          if (uVar10 >> 0x15 == 0) {
            iVar4 = 2;
            uVar7 = 3;
          }
          else {
            *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
            if (uVar10 >> 0x1c == 0) {
              iVar4 = 1;
              uVar7 = 4;
            }
            else {
              iVar4 = 0;
              uVar7 = 5;
              *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
            }
          }
          goto LAB_0c613b14;
        }
        iVar4 = 3;
        uVar7 = 2;
        *(byte *)(unaff_r7 + 3) = bVar2 | 0x80;
      }
      if (iVar3 == 0) goto LAB_0c614192;
    }
    if (0 < (int)uVar10) {
      uVar17 = 0;
      uVar15 = unaff_r7[1];
      do {
        iVar4 = *(int *)(uVar15 + 0x44);
        while( true ) {
          uVar11 = *(uint *)(iVar4 + uVar17 * 8);
          iVar18 = iVar4 + uVar17 * 8;
          if (uVar11 >> 7 == 0) {
            iVar5 = 4;
            uVar7 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
            if (uVar11 >> 0xe == 0) {
              iVar5 = 3;
              uVar7 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
              if (uVar11 >> 0x15 == 0) {
                iVar5 = 2;
                uVar7 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
                if (uVar11 >> 0x1c == 0) {
                  iVar5 = 1;
                  uVar7 = 4;
                }
                else {
                  iVar5 = 0;
                  uVar7 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
          if (iVar3 == 0) {
            iVar3 = (*(code *)unaff_r5[1])
                              (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar5 + 8),uVar7,unaff_r5[2]
                              );
            unaff_r5[4] = iVar3;
            iVar4 = *(int *)(uVar15 + 0x44);
            iVar18 = iVar4 + uVar17 * 8;
            fVar19 = extraout_s0_17;
          }
          uVar11 = *(uint *)(iVar18 + 4);
          if (uVar11 >> 7 == 0) {
            iVar18 = 4;
            uVar7 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
            if (uVar11 >> 0xe == 0) {
              iVar18 = 3;
              uVar7 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
              if (uVar11 >> 0x15 == 0) {
                iVar18 = 2;
                uVar7 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
                if (uVar11 >> 0x1c == 0) {
                  iVar18 = 1;
                  uVar7 = 4;
                }
                else {
                  iVar18 = 0;
                  uVar7 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
          if (iVar3 == 0) break;
          uVar17 = uVar17 + 1;
          if (uVar17 == uVar10) goto LAB_0c613bf4;
        }
        iVar3 = (*(code *)unaff_r5[1])
                          (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar18 + 8),uVar7,unaff_r5[2]);
        uVar17 = uVar17 + 1;
        unaff_r5[4] = iVar3;
        fVar19 = extraout_s0_16;
      } while (uVar17 != uVar10);
LAB_0c613bf4:
      unaff_r7[1] = uVar15;
    }
    iVar4 = unaff_r5[3];
    if (iVar4 == 0) goto LAB_0c614092;
    *(undefined1 *)(unaff_r7 + 3) = 0x80;
    if (iVar3 == 0) {
      uVar7 = 1;
      iVar4 = 4;
      uVar10 = 0;
      goto LAB_0c613c0c;
    }
    if (iVar4 != 0) {
      return fVar19;
    }
LAB_0c6140e2:
    uVar10 = *(uint *)(unaff_r7[1] + 0xc);
    if (uVar10 >> 7 == 0) {
      iVar4 = 4;
      uVar7 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
      if (uVar10 >> 0xe == 0) {
        iVar4 = 3;
        uVar7 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
        if (uVar10 >> 0x15 == 0) {
          iVar4 = 2;
          uVar7 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
          if (uVar10 >> 0x1c == 0) {
            iVar4 = 1;
            uVar7 = 4;
          }
          else {
            iVar4 = 0;
            uVar7 = 5;
            *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
          }
        }
      }
    }
    *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
    if (iVar3 != 0) goto LAB_0c613dbe;
  }
  else {
    iVar4 = unaff_r5[3];
    if (iVar4 == 0) goto LAB_0c613ad2;
LAB_0c61408c:
    if (iVar4 != 0) {
      return fVar19;
    }
LAB_0c614092:
    uVar10 = *(uint *)(unaff_r7[1] + 0x20);
    *unaff_r7 = uVar10;
    if (uVar10 >> 7 == 0) {
      iVar4 = 4;
      uVar7 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
      if (uVar10 >> 0xe == 0) {
        iVar4 = 3;
        uVar7 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
        if (uVar10 >> 0x15 == 0) {
          iVar4 = 2;
          uVar7 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
          if (uVar10 >> 0x1c == 0) {
            iVar4 = 1;
            uVar7 = 4;
          }
          else {
            iVar4 = 0;
            uVar7 = 5;
            *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
          }
        }
      }
    }
    *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
    if (iVar3 == 0) {
      uVar10 = *unaff_r7;
LAB_0c613c0c:
      iVar3 = (*(code *)unaff_r5[1])
                        (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
      *unaff_r7 = uVar10;
      unaff_r5[4] = iVar3;
      fVar19 = extraout_s0_18;
    }
    if (0 < (int)*unaff_r7) {
      uVar15 = 0;
      uVar10 = unaff_r7[1];
LAB_0c613c4e:
      iVar4 = *(int *)(uVar10 + 0x48);
      do {
        iVar5 = *(int *)(iVar4 + uVar15 * 0xc);
        iVar18 = iVar4 + uVar15 * 0xc;
        if (iVar5 == 0) {
          *(undefined1 *)(unaff_r7 + 3) = 0x80;
          if (iVar3 == 0) {
            pcVar14 = (code *)unaff_r5[1];
            uVar12 = unaff_r5[2];
            uVar17 = 1;
            uVar7 = *unaff_r5;
            puVar6 = unaff_r7 + 3;
LAB_0c613ce0:
            iVar3 = (*pcVar14)(uVar7,puVar6,uVar17,uVar12);
            unaff_r5[4] = iVar3;
            fVar19 = extraout_s0_21;
            goto LAB_0c613ce6;
          }
        }
        else {
          if (*(char *)(iVar5 + 4) == '\x04') {
            uVar17 = (uint)*(byte *)(iVar5 + 7);
          }
          else {
            uVar17 = *(uint *)(iVar5 + 0xc);
          }
          uVar11 = uVar17 + 1;
          if (uVar11 >> 7 == 0) {
            iVar18 = 4;
            uVar7 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
            if (uVar11 >> 0xe == 0) {
              iVar18 = 3;
              uVar7 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
              if (uVar11 >> 0x15 == 0) {
                iVar18 = 2;
                uVar7 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
                if (uVar11 >> 0x1c == 0) {
                  iVar18 = 1;
                  uVar7 = 4;
                }
                else {
                  iVar18 = 0;
                  uVar7 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
          if (iVar3 == 0) {
            iVar3 = (*(code *)unaff_r5[1])
                              (*unaff_r5,(undefined1 *)(iVar18 + 8 + (int)unaff_r7),uVar7,
                               unaff_r5[2]);
            unaff_r5[4] = iVar3;
            fVar19 = extraout_s0_20;
            if ((iVar3 == 0) && (uVar17 != 0)) {
              pcVar14 = (code *)unaff_r5[1];
              uVar12 = unaff_r5[2];
              uVar7 = *unaff_r5;
              puVar6 = (uint *)(iVar5 + 0x10);
              goto LAB_0c613ce0;
            }
LAB_0c613ce6:
            iVar4 = *(int *)(uVar10 + 0x48);
          }
          iVar18 = iVar4 + uVar15 * 0xc;
        }
        uVar17 = *(uint *)(iVar18 + 4);
        if (uVar17 >> 7 == 0) {
          iVar5 = 4;
          uVar7 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar17 >> 7) & 0x7f;
          if (uVar17 >> 0xe == 0) {
            iVar5 = 3;
            uVar7 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar17 >> 0xe) & 0x7f;
            if (uVar17 >> 0x15 == 0) {
              iVar5 = 2;
              uVar7 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar17 >> 0x15) & 0x7f;
              if (uVar17 >> 0x1c == 0) {
                iVar5 = 1;
                uVar7 = 4;
              }
              else {
                iVar5 = 0;
                uVar7 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar17 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar17 & 0x7f | 0x80;
        if (iVar3 == 0) {
          iVar3 = (*(code *)unaff_r5[1])
                            (*unaff_r5,(undefined1 *)(iVar5 + 8 + (int)unaff_r7),uVar7,unaff_r5[2]);
          unaff_r5[4] = iVar3;
          iVar4 = *(int *)(uVar10 + 0x48);
          iVar18 = iVar4 + uVar15 * 0xc;
          fVar19 = extraout_s0_22;
        }
        uVar17 = *(uint *)(iVar18 + 8);
        if (uVar17 >> 7 == 0) {
          iVar18 = 4;
          uVar7 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar17 >> 7) & 0x7f;
          if (uVar17 >> 0xe == 0) {
            iVar18 = 3;
            uVar7 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar17 >> 0xe) & 0x7f;
            if (uVar17 >> 0x15 == 0) {
              iVar18 = 2;
              uVar7 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar17 >> 0x15) & 0x7f;
              if (uVar17 >> 0x1c == 0) {
                iVar18 = 1;
                uVar7 = 4;
              }
              else {
                iVar18 = 0;
                uVar7 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar17 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar17 & 0x7f | 0x80;
        if (iVar3 == 0) goto LAB_0c613c30;
        uVar15 = uVar15 + 1;
        if (uVar15 == *unaff_r7) goto LAB_0c613d94;
      } while( true );
    }
LAB_0c613d96:
    if (unaff_r5[3] == 0) goto LAB_0c6140e2;
    *(undefined1 *)(unaff_r7 + 3) = 0x80;
    if (iVar3 != 0) {
      return fVar19;
    }
    uVar7 = 1;
    iVar4 = 4;
    uVar10 = 0;
  }
  iVar3 = (*(code *)unaff_r5[1])
                    (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar4 + 8),uVar7,unaff_r5[2]);
  unaff_r5[4] = iVar3;
  fVar19 = extraout_s0_23;
LAB_0c613dbe:
  if (0 < (int)uVar10) {
    iVar4 = 0;
    uVar15 = unaff_r7[1];
    while( true ) {
      iVar18 = *(int *)(*(int *)(uVar15 + 0x3c) + iVar4 * 8);
      if (iVar18 == 0) {
        *(undefined1 *)(unaff_r7 + 3) = 0x80;
        if (iVar3 == 0) {
          uVar7 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 3,1,unaff_r5[2]);
          unaff_r5[4] = uVar7;
          fVar19 = extraout_s0_26;
        }
      }
      else {
        if (*(char *)(iVar18 + 4) == '\x04') {
          uVar17 = (uint)*(byte *)(iVar18 + 7);
        }
        else {
          uVar17 = *(uint *)(iVar18 + 0xc);
        }
        uVar11 = uVar17 + 1;
        if (uVar11 >> 7 == 0) {
          iVar5 = 4;
          uVar7 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
          if (uVar11 >> 0xe == 0) {
            iVar5 = 3;
            uVar7 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
            if (uVar11 >> 0x15 == 0) {
              iVar5 = 2;
              uVar7 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
              if (uVar11 >> 0x1c == 0) {
                iVar5 = 1;
                uVar7 = 4;
              }
              else {
                iVar5 = 0;
                uVar7 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
        if (iVar3 == 0) {
          iVar3 = (*(code *)unaff_r5[1])
                            (*unaff_r5,(undefined1 *)((int)unaff_r7 + iVar5 + 8),uVar7,unaff_r5[2]);
          unaff_r5[4] = iVar3;
          fVar19 = extraout_s0_24;
          if ((iVar3 == 0) && (uVar17 != 0)) {
            uVar7 = (*(code *)unaff_r5[1])(*unaff_r5,iVar18 + 0x10,uVar17,unaff_r5[2]);
            unaff_r5[4] = uVar7;
            fVar19 = extraout_s0_25;
          }
        }
      }
      if (iVar4 + 1U == uVar10) break;
      iVar4 = iVar4 + 1;
                    /* WARNING: Read-only address (ram,0x0c613f68) is written */
      iVar3 = unaff_r5[4];
    }
  }
                    /* WARNING: Read-only address (ram,0x0c613f68) is written */
  return fVar19;
LAB_0c6139ee:
  do {
    uVar17 = uVar17 + 1;
  } while (uVar10 != uVar17);
  unaff_r7[1] = uVar15;
  goto LAB_0c6139f8;
LAB_0c613c30:
  iVar3 = (*(code *)unaff_r5[1])
                    (*unaff_r5,(undefined1 *)(iVar18 + 8 + (int)unaff_r7),uVar7,unaff_r5[2]);
  uVar17 = *unaff_r7;
  uVar15 = uVar15 + 1;
  unaff_r5[4] = iVar3;
  fVar19 = extraout_s0_19;
  if (uVar15 == uVar17) goto LAB_0c613d94;
  goto LAB_0c613c4e;
LAB_0c613d94:
  unaff_r7[1] = uVar10;
  goto LAB_0c613d96;
FUN_0c6d3fa4:
  if (uVar15 - 3 == 0x11) {
    unaff_d8 = unaff_d8 & 0xffffffff00000000;
    pfVar13 = pfVar16;
    do {
      fVar19 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar19 = (float)unaff_d8 + fVar19;
      unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar19);
    } while (pfVar13 != (float *)(unaff_r7 + 0x3e));
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      pfVar13 = (float *)(uint)(fVar19 != -1e-05 && fVar19 < -1e-05 == NAN(fVar19));
    }
    else {
      iVar3 = (uint)(fVar19 < 1e-05) << 0x1f;
      if (iVar3 < 0) {
        pfVar13 = (float *)0x1;
      }
      if (-1 < iVar3) {
        pfVar13 = (float *)0x0;
      }
    }
    if (pfVar13 == (float *)0x0) {
      fVar8 = fVar19 - (float)unaff_r7[0x3e];
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        iVar3 = (uint)(fVar8 < -0.0001) << 0x1f;
        if (iVar3 < 0) {
          unaff_r5 = (undefined4 *)0x1;
        }
        if (-1 < iVar3) {
          unaff_r5 = (undefined4 *)0x0;
        }
      }
      else if (fVar8 == 0.0001 || fVar8 < 0.0001 != NAN(fVar8)) {
        unaff_r5 = (undefined4 *)0x0;
      }
      else {
        unaff_r5 = (undefined4 *)0x1;
      }
      iVar3 = (int)cRam2cd5489a;
      FUN_0c67ddfc();
      if (unaff_r5 == (undefined4 *)0x0) {
        FUN_0c36f218(2,0x2cc20004,0x2cc20070,iVar3);
        fVar19 = (float)unaff_r7[0x3f];
        if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
          fVar19 = (float)unaff_r7[0x40];
          if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
            uVar17 = unaff_r7[0x47];
            unaff_r5 = (undefined4 *)0x0;
            goto code_r0x0c6d47a2;
          }
          puVar6 = unaff_r7 + 0x2e;
        }
        else {
          puVar6 = unaff_r7 + 0x1e;
        }
        start_btmsg_client(uVar17 + 0x20,puVar6,0x40);
        fVar19 = *(float *)(uVar17 + 0x20);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x24);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x28);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x2c);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x30);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x34);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x38);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x3c);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x40);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x44);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x48);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x4c);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x50);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x54);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x58);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        fVar19 = *(float *)(uVar17 + 0x5c);
        if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          FUN_0c67ddfc(fVar19);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar3);
        }
        unaff_r5 = (undefined4 *)0x1;
        uVar17 = unaff_r7[0x47];
        *(undefined1 *)unaff_r7 = 1;
      }
      else {
        FUN_0c67ddfc(fVar19);
        unaff_r5 = (undefined4 *)0x0;
        FUN_0c36f218(2,0x2cc20004,0x2cc2000c,iVar3);
        uVar17 = unaff_r7[0x47];
        *(undefined1 *)unaff_r7 = 0;
      }
    }
    else {
code_r0x0c6d47a2:
      *(char *)unaff_r7 = (char)unaff_r5;
    }
  }
  fVar19 = (float)FUN_0c6d4cd0(unaff_r7 + 2,uVar10 * 0x10,uVar17,unaff_r5);
  fVar8 = 0.0;
  pfVar13 = pfVar16;
  do {
    fVar9 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    fVar8 = fVar8 + fVar9;
  } while (pfVar13 != (float *)(unaff_r7 + 0x3e));
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    pfVar13 = (float *)(uint)(fVar8 != -1e-05 && fVar8 < -1e-05 == NAN(fVar8));
  }
  else {
    iVar3 = (uint)(fVar8 < 1e-05) << 0x1f;
    if (iVar3 < 0) {
      pfVar13 = (float *)0x1;
    }
    if (-1 < iVar3) {
      pfVar13 = (float *)0x0;
    }
  }
  fVar21 = (float)unaff_d9;
  fVar9 = fVar21;
  if (pfVar13 == (float *)0x0) {
    fVar20 = fVar8 - (float)unaff_r7[0x3e];
    if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
      bVar1 = 0x7fffffff < (uint)(fVar20 < -0.0001) << 0x1f;
    }
    else if (fVar20 == 0.0001 || fVar20 < 0.0001 != NAN(fVar20)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_0c67ddfc(unaff_r7[0x3e]);
      FUN_0c67ddfc(fVar8);
      FUN_0c36f218(2,0x2cc20004,0x2cc2000c);
      goto code_r0x0c6d414c;
    }
    uVar10 = unaff_r7[0x47];
    if ((*(char *)(uVar10 + 0x1e4) == '\0') || (*(char *)((int)unaff_r7 + 1) != '\0')) {
      if ((fVar19 != 60.0 && fVar19 < 60.0 == NAN(fVar19)) &&
         ((int)((uint)(fVar19 < 200.0) << 0x1f) < 0)) {
        if ((char)unaff_r7[0x52] == '\0') {
          fVar8 = (float)unaff_r7[0x48];
        }
        else {
          fVar8 = fVar21;
          if ((unaff_r7[1] < 3) &&
             (-1 < (int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < 1.5) << 0x1f))) {
            iVar3 = (uint)(fVar21 < fVar19) << 0x1f;
            fVar8 = 1.5;
            if (-1 < iVar3) {
              fVar8 = fVar19;
            }
            if (iVar3 < 0) {
              fVar8 = fVar21;
            }
          }
          unaff_r7[0x48] = (uint)fVar8;
          *(undefined1 *)(unaff_r7 + 0x52) = 0;
        }
        fVar8 = fVar8 - (float)unaff_r7[0x4e];
        uVar10 = (uint)(byte)unaff_r7[0x4d];
        if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
          fVar8 = -fVar8;
        }
        fVar9 = (float)(longlong)(int)uVar10;
        if (fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) {
          unaff_r7[0x48] = unaff_r7[0x4e];
        }
        unaff_r7[0x49] = (uint)((float)unaff_r7[0x49] + (float)unaff_r7[0x4a]);
        FUN_0c6d3ca8(unaff_r7 + 0x48);
        fVar8 = (float)unaff_r7[0x48] - (float)unaff_r7[0x4e];
        if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
          uVar10 = (uint)(fVar8 != -6.0 && fVar8 < -6.0 == NAN(fVar8));
        }
        else {
          iVar3 = (uint)(fVar8 < 6.0) << 0x1f;
          if (iVar3 < 0) {
            uVar10 = 1;
          }
          if (-1 < iVar3) {
            uVar10 = 0;
          }
        }
        fVar9 = (float)unaff_r7[0x4e];
        if (uVar10 == 0) {
          fVar9 = (float)unaff_r7[0x48] + (float)unaff_r7[0x50];
        }
      }
      goto code_r0x0c6d4160;
    }
code_r0x0c6d4260:
    fVar19 = (float)(unaff_r7[0x41] + unaff_r7[0x42] + unaff_r7[0x43]);
    fVar8 = (float)unaff_r7[0x41] / fVar19;
    iVar3 = uVar10 + 0x20;
    if (fVar8 == 0.7 || fVar8 < 0.7 != NAN(fVar8)) {
      fVar8 = (float)unaff_r7[0x42] / fVar19;
      if (fVar8 == 0.7 || fVar8 < 0.7 != NAN(fVar8)) {
        fVar19 = (float)unaff_r7[0x43] / fVar19;
        if (fVar19 == 0.7 || fVar19 < 0.7 != NAN(fVar19)) {
          start_btmsg_client(unaff_r7 + 0x1e,iVar3,0x40);
          unaff_r7[0x3f] = 0x3f800000;
        }
        else {
          start_btmsg_client(unaff_r7 + 0x2e,iVar3,0x40);
          unaff_r7[0x40] = 0x3f800000;
        }
      }
      else {
        start_btmsg_client(unaff_r7 + 0x1e,iVar3,0x40);
        unaff_r7[0x3f] = 0x3f800000;
      }
    }
    else {
      start_btmsg_client(pfVar16,iVar3,0x40);
    }
    fVar19 = 0.0;
    unaff_r7[0x3e] = 0;
    pfVar13 = pfVar16;
    do {
      fVar8 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar19 = fVar19 + fVar8;
      unaff_r7[0x3e] = (uint)fVar19;
    } while (pfVar13 != (float *)(unaff_r7 + 0x3e));
    iVar3 = 0;
    do {
      fVar19 = *pfVar16;
      pfVar16 = pfVar16 + 1;
      if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        FUN_0c67ddfc(fVar19);
        FUN_0c36f218(2,0x2cc20004,0x2cc20094,(int)cRam2cd5489a);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x33);
    fVar19 = (float)unaff_r7[0x3f];
    uVar10 = unaff_r7[0x47];
    *(undefined1 *)((int)unaff_r7 + 1) = 1;
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      fVar19 = (float)unaff_r7[0x40];
      if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        FUN_0c36f218(2,0x2cc20004,0x2cc200bc);
        start_btmsg_client(uVar10 + 0x20,unaff_r7 + 0x2e,0x40);
      }
    }
    else {
      FUN_0c36f218(2,0x2cc20004,0x2cc200a8);
      start_btmsg_client(uVar10 + 0x20,unaff_r7 + 0x1e,0x40);
    }
    fVar19 = *(float *)(uVar10 + 0x20);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x24);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x28);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x2c);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x30);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x34);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x38);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x3c);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x40);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x44);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x48);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x4c);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x50);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x54);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x58);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar19 = *(float *)(uVar10 + 0x5c);
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      FUN_0c67ddfc(fVar19);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
  }
  else {
code_r0x0c6d414c:
    uVar10 = unaff_r7[0x47];
    if ((*(char *)(uVar10 + 0x1e4) != '\0') && (*(char *)((int)unaff_r7 + 1) == '\0'))
    goto code_r0x0c6d4260;
  }
  fVar19 = 0.0;
code_r0x0c6d4160:
  fVar21 = fVar9 - fVar21;
  if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
    bVar1 = fVar21 <= -10.0;
  }
  else if (fVar21 < 10.0 == NAN(fVar21)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    return fVar9;
  }
  iVar3 = (int)cRam2cd5489a;
  FUN_0c67ddfc((int)(unaff_d8 >> 0x20));
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar9);
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar19);
  FUN_0c36f218(2,0x2cc20004,0x2cc200e0,iVar3);
  return fVar9;
}


