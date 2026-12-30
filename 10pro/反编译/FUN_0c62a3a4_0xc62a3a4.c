// FUN_0c62a3a4 @ 0xc62a3a4  (thumb)

undefined4 FUN_0c62a3a4(void)

{
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *unaff_r4;
  byte *pbVar13;
  byte *pbVar14;
  int *unaff_r7;
  char *pcVar15;
  byte *pbVar17;
  byte *pbVar18;
  uint *puVar19;
  int iVar20;
  undefined8 uVar21;
  char *pcVar16;
  undefined4 uVar22;
  
  pbVar14 = unaff_r4 + unaff_r7[3];
  FUN_0c60c614();
  if (unaff_r4 < pbVar14) {
    iVar20 = 1;
    do {
      while( true ) {
        pbVar18 = unaff_r4 + 1;
        if (*unaff_r4 != 0x25) {
          uVar12 = unaff_r7[0x12];
          if ((uint)unaff_r7[0x11] <= uVar12) {
            FUN_0c60c4b8(unaff_r7 + 0x10,1);
            uVar12 = unaff_r7[0x12];
          }
          unaff_r7[0x12] = uVar12 + 1;
          *(byte *)(unaff_r7[0x10] + uVar12) = *unaff_r4;
          goto code_r0x0c62a3d2;
        }
        if (unaff_r4[1] != 0x25) break;
        uVar12 = unaff_r7[0x12];
        if ((uint)unaff_r7[0x11] <= uVar12) {
          FUN_0c60c4b8(unaff_r7 + 0x10,1);
          uVar12 = unaff_r7[0x12];
        }
        unaff_r7[0x12] = uVar12 + 1;
        pbVar18 = unaff_r4 + 2;
        *(byte *)(unaff_r7[0x10] + uVar12) = unaff_r4[1];
        unaff_r4 = pbVar18;
        if (pbVar14 <= pbVar18) goto LAB_0c62a400;
      }
      uVar5 = FUN_0c60c4b8(unaff_r7 + 0x10,0x78);
      iVar20 = iVar20 + 1;
      if (*unaff_r7 < iVar20) {
        uVar5 = FUN_0c60b8d8(unaff_r7[1],iVar20,0x2cc0552c);
        return uVar5;
      }
      pbVar13 = pbVar18;
      pbVar17 = pbVar18;
      if (unaff_r4[1] != 0) {
        do {
          iVar6 = FUN_0c130bb0(0x2cc06400);
          pbVar13 = pbVar17;
          if (iVar6 == 0) break;
          pbVar1 = pbVar17 + 1;
          pbVar13 = pbVar17 + 1;
          pbVar17 = pbVar17 + 1;
        } while (*pbVar1 != 0);
        if (5 < (uint)((int)pbVar13 - (int)pbVar18)) {
          FUN_0c60b864(unaff_r7[1],0x2cc06408);
        }
        uVar12 = (uint)*pbVar13;
        if (uVar12 - 0x30 < 10) {
          uVar12 = (uint)pbVar13[1];
          if (9 < uVar12 - 0x30) {
            pbVar13 = pbVar13 + 1;
            goto LAB_0c62a540;
          }
          uVar12 = (uint)pbVar13[2];
          pbVar13 = pbVar13 + 2;
          if (uVar12 == 0x2e) goto LAB_0c62a544;
LAB_0c62a48e:
          if (uVar12 - 0x30 < 10) {
            FUN_0c60b864(unaff_r7[1],0x2cc06428);
          }
        }
        else {
LAB_0c62a540:
          if (uVar12 == 0x2e) {
LAB_0c62a544:
            if (pbVar13[1] - 0x30 < 10) {
              if (pbVar13[2] - 0x30 < 10) {
                uVar12 = (uint)pbVar13[3];
                pbVar13 = pbVar13 + 3;
                goto LAB_0c62a48e;
              }
              pbVar13 = pbVar13 + 2;
            }
            else {
              pbVar13 = pbVar13 + 1;
            }
          }
        }
      }
      *(undefined1 *)(unaff_r7 + 8) = 0x25;
      func_0x0c4c8db0((int)unaff_r7 + 0x21,pbVar18,pbVar13 + (1 - (int)pbVar18));
      pbVar13[(int)unaff_r7 + (0x22 - (int)pbVar18)] = 0;
      pbVar18 = pbVar13 + 1;
      switch(*pbVar13) {
      case 0x41:
      case 0x61:
        iVar6 = func_0x0c4c85b0(unaff_r7 + 8);
        *(undefined1 *)((int)unaff_r7 + iVar6 + 0x20) = 0;
        FUN_0c60c344(unaff_r7[1],iVar20);
        iVar6 = FUN_0c12a8bc(uVar5,0x78,unaff_r7 + 8);
        iVar6 = unaff_r7[0x12] + iVar6;
        break;
      default:
        uVar5 = FUN_0c60b864(unaff_r7[1],0x2cc064c0,unaff_r7 + 8);
        return uVar5;
      case 0x45:
      case 0x47:
      case 0x65:
      case 0x67:
        uVar7 = 0x78;
        goto code_r0x0c62a5ea;
      case 0x58:
      case 100:
      case 0x69:
      case 0x6f:
      case 0x75:
      case 0x78:
        FUN_0c60c3e8(unaff_r7[1],iVar20);
        iVar6 = func_0x0c4c85b0(unaff_r7 + 8);
        uVar4 = uRam2cb3d632;
        uVar3 = *(undefined1 *)((int)unaff_r7 + iVar6 + 0x1f);
        *(undefined2 *)((int)unaff_r7 + iVar6 + 0x1f) = uRam2cb3d630;
        *(undefined1 *)((int)unaff_r7 + iVar6 + 0x21) = uVar4;
        *(undefined1 *)((int)unaff_r7 + iVar6 + 0x21) = uVar3;
        *(undefined1 *)((int)unaff_r7 + iVar6 + 0x22) = 0;
        iVar6 = FUN_0c12a8bc(uVar5,0x78);
        iVar6 = unaff_r7[0x12] + iVar6;
        break;
      case 99:
        uVar7 = FUN_0c60c3e8(unaff_r7[1],iVar20);
        iVar6 = FUN_0c12a8bc(uVar5,0x78,unaff_r7 + 8,uVar7);
        iVar6 = unaff_r7[0x12] + iVar6;
        break;
      case 0x66:
        uVar5 = FUN_0c60c4b8(unaff_r7 + 0x10,0x1a2);
        uVar7 = 0x1a2;
code_r0x0c62a5ea:
        FUN_0c60c344(unaff_r7[1],iVar20);
        iVar6 = func_0x0c4c85b0(unaff_r7 + 8);
        *(undefined1 *)((int)unaff_r7 + iVar6 + 0x20) = 0;
        iVar6 = FUN_0c12a8bc(uVar5,uVar7);
        iVar6 = unaff_r7[0x12] + iVar6;
        break;
      case 0x70:
        iVar6 = FUN_0c609cd0(unaff_r7[1],iVar20);
        if (iVar6 == 0) {
          iVar9 = func_0x0c4c85b0(unaff_r7 + 8);
          iVar6 = 0x2cc05134;
          *(undefined1 *)((int)unaff_r7 + iVar9 + 0x1f) = 0x73;
        }
        iVar6 = FUN_0c12a8bc(uVar5,0x78,unaff_r7 + 8,iVar6);
        iVar6 = unaff_r7[0x12] + iVar6;
        break;
      case 0x71:
        if (*(char *)((int)unaff_r7 + 0x22) != '\0') {
          uVar5 = FUN_0c60b864(unaff_r7[1],0x2cc06458);
          return uVar5;
        }
        uVar12 = FUN_0c6093a8(unaff_r7[1],iVar20);
        if (uVar12 == 3) {
          uVar5 = FUN_0c60c4b8(unaff_r7 + 0x10,0x78);
          iVar9 = unaff_r7[1];
          iVar6 = FUN_0c6094b0(iVar9,iVar20);
          if (iVar6 == 0) {
            uVar21 = FUN_0c609890(iVar9,iVar20,0);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uVar7 = (undefined4)uVar21;
            iVar6 = FUN_0c67e37c(uVar7,uVar22,0,0x7ff00000);
            if (iVar6 == 0) {
              iVar6 = FUN_0c67e37c(uVar7,uVar22,0,0xfff00000);
              if (iVar6 == 0) {
                iVar6 = FUN_0c67e37c(uVar7,uVar22,uVar7,uVar22);
                if (iVar6 != 0) {
                  iVar6 = FUN_0c12a8bc(uVar5,0x78,0x2cb2cbd0);
                  iVar9 = func_0x0c4c8538(uVar5,0x2e,iVar6);
                  if (iVar9 == 0) {
                    puVar10 = (undefined4 *)FUN_0c1253c4();
                    puVar11 = (undefined1 *)func_0x0c4c8538(uVar5,*(undefined1 *)*puVar10,iVar6);
                    if (puVar11 != (undefined1 *)0x0) {
                      *puVar11 = 0x2e;
                    }
                  }
                  goto code_r0x0c62a91e;
                }
                uVar7 = 0x2cc063f0;
              }
              else {
                uVar7 = 0x2cc063e8;
              }
            }
            else {
              uVar7 = 0x2cc063e0;
            }
            iVar6 = FUN_0c12a8bc(uVar5,0x78,0x2cb417c4,uVar7);
          }
          else {
            FUN_0c609928(unaff_r7[1],iVar20,0);
            iVar6 = FUN_0c12a8bc(uVar5,0x78);
          }
code_r0x0c62a91e:
          iVar6 = unaff_r7[0x12] + iVar6;
        }
        else if ((int)uVar12 < 4) {
          if (1 < uVar12) goto code_r0x0c62a87e;
          FUN_0c60ca4c(unaff_r7[1],iVar20,0);
          FUN_0c60c5bc(unaff_r7 + 0x10);
          iVar6 = unaff_r7[0x12];
        }
        else if (uVar12 == 4) {
          pcVar8 = (char *)FUN_0c609a48(unaff_r7[1],iVar20,unaff_r7 + 4);
          uVar12 = unaff_r7[0x12];
          iVar6 = unaff_r7[4];
          if ((uint)unaff_r7[0x11] <= uVar12) {
            FUN_0c60c4b8(unaff_r7 + 0x10,1);
            uVar12 = unaff_r7[0x12];
          }
          unaff_r7[0x12] = uVar12 + 1;
          *(undefined1 *)(unaff_r7[0x10] + uVar12) = 0x22;
          if (iVar6 != 0) {
            pcVar16 = pcVar8;
            do {
              pcVar15 = pcVar16 + 1;
              cVar2 = *pcVar16;
              if (((cVar2 == '\"') || (cVar2 == '\\')) || (cVar2 == '\n')) {
                uVar12 = unaff_r7[0x12];
                if ((uint)unaff_r7[0x11] <= uVar12) {
                  FUN_0c60c4b8(unaff_r7 + 0x10,1);
                  uVar12 = unaff_r7[0x12];
                }
                unaff_r7[0x12] = uVar12 + 1;
                *(undefined1 *)(unaff_r7[0x10] + uVar12) = 0x5c;
                uVar12 = unaff_r7[0x12];
                if ((uint)unaff_r7[0x11] <= uVar12) {
code_r0x0c62a828:
                  FUN_0c60c4b8(unaff_r7 + 0x10,1);
                  uVar12 = unaff_r7[0x12];
                }
code_r0x0c62a790:
                unaff_r7[0x12] = uVar12 + 1;
                *(char *)(unaff_r7[0x10] + uVar12) = *pcVar16;
              }
              else {
                iVar9 = FUN_0c124244(cVar2);
                if (iVar9 == 0) {
                  uVar12 = unaff_r7[0x12];
                  if ((uint)unaff_r7[0x11] <= uVar12) goto code_r0x0c62a828;
                  goto code_r0x0c62a790;
                }
                FUN_0c12a8bc(unaff_r7 + 5,10);
                FUN_0c60c510(unaff_r7 + 0x10,unaff_r7 + 5);
              }
              pcVar16 = pcVar15;
            } while (pcVar8 + iVar6 != pcVar15);
          }
          uVar12 = unaff_r7[0x12];
          if ((uint)unaff_r7[0x11] <= uVar12) {
            FUN_0c60c4b8(unaff_r7 + 0x10,1);
            uVar12 = unaff_r7[0x12];
          }
          unaff_r7[0x12] = uVar12 + 1;
          *(undefined1 *)(unaff_r7[0x10] + uVar12) = 0x22;
          iVar6 = unaff_r7[0x12];
        }
        else {
code_r0x0c62a87e:
          FUN_0c60b8d8(unaff_r7[1],iVar20,0x2cc0648c);
          iVar6 = unaff_r7[0x12];
        }
        break;
      case 0x73:
        puVar19 = (uint *)(unaff_r7 + 5);
        uVar7 = FUN_0c60ca4c(unaff_r7[1],iVar20,puVar19);
        if (*(char *)((int)unaff_r7 + 0x22) == '\0') {
code_r0x0c62a810:
          FUN_0c60c5bc(unaff_r7 + 0x10);
          iVar6 = 0;
        }
        else {
          uVar12 = func_0x0c4c85b0();
          if (uVar12 == *puVar19) {
            iVar6 = FUN_0c130bb0(unaff_r7 + 8,0x2e);
          }
          else {
            FUN_0c60b8d8(unaff_r7[1],iVar20,0x2cc064a8);
            iVar6 = FUN_0c130bb0(unaff_r7 + 8,0x2e);
          }
          if ((iVar6 == 0) && (99 < *puVar19)) goto code_r0x0c62a810;
          iVar6 = FUN_0c12a8bc(uVar5,0x78,unaff_r7 + 8,uVar7);
          FUN_0c6090bc(unaff_r7[1],0xfffffffe);
        }
        iVar6 = unaff_r7[0x12] + iVar6;
      }
      unaff_r7[0x12] = iVar6;
code_r0x0c62a3d2:
      unaff_r4 = pbVar18;
    } while (pbVar18 < pbVar14);
  }
LAB_0c62a400:
  FUN_0c60c550(unaff_r7 + 0x10);
  return 1;
}


