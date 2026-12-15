// FUN_0c1abc86 @ 0xc1abc86  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1abc86(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *in_r3;
  uint *puVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  uint unaff_r5;
  undefined4 uVar11;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *piVar12;
  uint uVar13;
  byte *unaff_r9;
  uint uVar14;
  int *piVar15;
  char cVar16;
  undefined8 uVar17;
  
code_r0x0c1abc86:
  do {
    cVar16 = 0xfffffffe < unaff_r5;
    if (unaff_r5 == 0xffffffff) goto LAB_0c1ac780;
    do {
      piVar12 = (int *)unaff_r4[0xf];
      in_r3 = (byte *)piVar12[1];
      pbVar7 = (byte *)piVar12[2];
      pbVar6 = in_r3 + 1;
      if (pbVar7 < pbVar6) {
        cVar16 = unaff_r9 <= pbVar7;
        if ((bool)cVar16) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,pbVar7,(int)pbVar7 << 1);
        in_r3 = (byte *)piVar12[1];
        piVar12[2] = (int)pbVar7 << 1;
        *piVar12 = iVar2;
        pbVar6 = in_r3 + 1;
      }
      piVar12[1] = (int)pbVar6;
      in_r3[*piVar12] = (byte)unaff_r5;
      in_r3 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = in_r3 + -1;
      if (in_r3 == (byte *)0x0) {
        unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        in_r3 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = in_r3 + 1;
        unaff_r5 = (uint)*in_r3;
      }
      *unaff_r4 = unaff_r5;
LAB_0c1abce2:
      while( true ) {
        if (unaff_r6 == unaff_r5) {
          piVar15 = (int *)unaff_r7[1];
          uVar10 = unaff_r7[2];
          piVar12 = (int *)unaff_r4[0xf];
          iVar2 = piVar12[1];
          uVar5 = piVar12[2];
          uVar13 = iVar2 + 1;
          if (uVar5 < uVar13) {
            in_r3 = (byte *)0x7fffffff;
            cVar16 = 0x7ffffffe < uVar5;
            if ((bool)cVar16) goto LAB_0c1ac778;
            iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,uVar5,uVar5 << 1);
            iVar2 = piVar12[1];
            piVar12[2] = uVar5 << 1;
            uVar13 = iVar2 + 1;
            *piVar12 = iVar3;
          }
          else {
            iVar3 = *piVar12;
          }
          piVar12[1] = uVar13;
          *(char *)(iVar3 + iVar2) = (char)uVar10;
          iVar2 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar2 + -1;
          if (iVar2 == 0) {
            uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
            uVar13 = (uint)*pbVar6;
          }
          uVar5 = unaff_r4[0xd];
          *unaff_r4 = uVar13;
          iVar2 = FUN_0c1b1860(uVar5,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
          piVar12 = *(int **)(uVar5 + 0xc);
          *(int **)(uVar5 + 0xc) = piVar12 + 4;
          *piVar12 = iVar2;
          *(byte *)(piVar12 + 2) = *(byte *)(iVar2 + 4) | 0x40;
          iVar3 = FUN_0c1b2684(uVar5,unaff_r4[0x10],*(int *)(uVar5 + 0xc) + -0x10);
          if ((*(byte *)(iVar3 + 8) & 0xf) == 0) {
            *(undefined1 *)(iVar3 + 8) = 0x11;
            if (0 < *(int *)(*(int *)(uVar5 + 0x10) + 0xc)) {
              FUN_0c1aa764(uVar5);
            }
          }
          else {
            iVar2 = *(int *)(iVar3 + 0x10);
          }
          *(int *)(uVar5 + 0xc) = *(int *)(uVar5 + 0xc) + -0x10;
          *piVar15 = iVar2;
          return 0x125;
        }
        if (unaff_r5 != 0x5c) break;
        piVar12 = (int *)unaff_r4[0xf];
        in_r3 = (byte *)piVar12[1];
        pbVar7 = (byte *)piVar12[2];
        pbVar6 = in_r3 + 1;
        if (pbVar7 < pbVar6) {
          cVar16 = unaff_r9 <= pbVar7;
          if ((bool)cVar16) goto LAB_0c1ac778;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,pbVar7,(int)pbVar7 << 1);
          in_r3 = (byte *)piVar12[1];
          piVar12[2] = (int)pbVar7 << 1;
          pbVar6 = in_r3 + 1;
          *piVar12 = iVar2;
        }
        else {
          iVar2 = *piVar12;
        }
        piVar12[1] = (int)pbVar6;
        in_r3[iVar2] = 0x5c;
        iVar2 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar2 + -1;
        if (iVar2 == 0) {
          unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
          unaff_r5 = (uint)*pbVar6;
        }
        in_r3 = (byte *)(unaff_r5 + 1);
        *unaff_r4 = unaff_r5;
        switch(in_r3) {
        case (byte *)0x0:
          goto code_r0x0c1abc86;
        default:
          bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
          in_r3 = (byte *)(bVar1 & 2);
          cVar16 = (bVar1 & 4) != 0;
          piVar12 = (int *)((uint)bVar1 << 0x1e);
          if (-1 < (int)piVar12) goto LAB_0c1ac7a0;
          iVar2 = 0;
          uVar13 = 0;
          unaff_r7[3] = unaff_r6;
          while (in_r3 != (byte *)0x0) {
            piVar12 = (int *)unaff_r4[0xf];
            in_r3 = (byte *)piVar12[1];
            pbVar7 = (byte *)piVar12[2];
            pbVar6 = in_r3 + 1;
            uVar13 = (unaff_r5 + uVar13 * 10) - 0x30;
            if (pbVar7 < pbVar6) {
              cVar16 = unaff_r9 <= pbVar7;
              if ((bool)cVar16) goto LAB_0c1ac778;
              unaff_r6 = (int)pbVar7 << 1;
              iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,pbVar7,unaff_r6);
              in_r3 = (byte *)piVar12[1];
              piVar12[2] = unaff_r6;
              pbVar6 = in_r3 + 1;
              *piVar12 = iVar3;
            }
            else {
              iVar3 = *piVar12;
            }
            piVar12[1] = (int)pbVar6;
            in_r3[iVar3] = (byte)unaff_r5;
            piVar12 = (int *)unaff_r4[0xe];
            in_r3 = (byte *)*piVar12;
            *piVar12 = (int)(in_r3 + -1);
            if (in_r3 == (byte *)0x0) {
              unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
              *unaff_r4 = unaff_r5;
            }
            else {
              piVar12 = (int *)unaff_r4[0xe];
              in_r3 = (byte *)piVar12[1];
              piVar12[1] = (int)(in_r3 + 1);
              unaff_r5 = (uint)*in_r3;
              *unaff_r4 = unaff_r5;
            }
            if (iVar2 == 2) {
              iVar2 = 3;
              unaff_r6 = unaff_r7[3];
              unaff_r5 = uVar13;
              goto LAB_0c1ac2a0;
            }
            iVar2 = iVar2 + 1;
            in_r3 = (byte *)(*(byte *)(unaff_r5 + 0x2cd75e31) & 2);
          }
          unaff_r6 = unaff_r7[3];
          in_r3 = (byte *)0x0;
          unaff_r5 = uVar13;
LAB_0c1ac2a0:
          cVar16 = 0xfe < unaff_r5;
          if (0xff < (int)unaff_r5) goto LAB_0c1ac7c0;
          *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar2;
          goto LAB_0c1abfba;
        case (byte *)0xb:
        case (byte *)0xe:
          FUN_0c1aaf94(unaff_r4);
          unaff_r5 = 10;
          goto LAB_0c1abfba;
        case (byte *)0x23:
        case (byte *)0x28:
        case (byte *)0x5d:
          break;
        case (byte *)0x62:
          unaff_r5 = 7;
          break;
        case (byte *)0x63:
          unaff_r5 = 8;
          break;
        case (byte *)0x67:
          unaff_r5 = 0xc;
          break;
        case (byte *)0x6f:
          unaff_r5 = 10;
          break;
        case (byte *)0x73:
          unaff_r5 = 0xd;
          break;
        case (byte *)0x75:
          unaff_r5 = 9;
          break;
        case (byte *)0x76:
          piVar12 = (int *)unaff_r4[0xf];
          iVar2 = piVar12[1];
          uVar5 = piVar12[2];
          uVar13 = iVar2 + 1;
          if (uVar5 < uVar13) {
            in_r3 = (byte *)0x7fffffff;
            cVar16 = 0x7ffffffe < uVar5;
            if ((bool)cVar16) goto LAB_0c1ac778;
            iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,uVar5,uVar5 << 1);
            iVar2 = piVar12[1];
            piVar12[2] = uVar5 << 1;
            *piVar12 = iVar3;
            uVar13 = iVar2 + 1;
          }
          piVar12[1] = uVar13;
          *(undefined1 *)(*piVar12 + iVar2) = 0x75;
          piVar12 = (int *)unaff_r4[0xe];
          in_r3 = (byte *)*piVar12;
          *piVar12 = (int)(in_r3 + -1);
          if (in_r3 == (byte *)0x0) {
            uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            piVar12 = (int *)unaff_r4[0xe];
            in_r3 = (byte *)piVar12[1];
            piVar12[1] = (int)(in_r3 + 1);
            uVar13 = (uint)*in_r3;
          }
          cVar16 = 0x7a < uVar13;
          *unaff_r4 = uVar13;
          if (uVar13 != 0x7b) goto code_r0x0c1ac7b0;
          piVar12 = (int *)unaff_r4[0xf];
          iVar2 = piVar12[1];
          uVar5 = piVar12[2];
          uVar13 = iVar2 + 1;
          if (uVar5 < uVar13) {
            in_r3 = (byte *)0x7fffffff;
            cVar16 = 0x7ffffffe < uVar5;
            if ((bool)cVar16) goto LAB_0c1ac778;
            iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,uVar5,uVar5 << 1);
            iVar2 = piVar12[1];
            piVar12[2] = uVar5 << 1;
            uVar13 = iVar2 + 1;
            *piVar12 = iVar3;
          }
          else {
            iVar3 = *piVar12;
          }
          piVar12[1] = uVar13;
          *(undefined1 *)(iVar3 + iVar2) = 0x7b;
          piVar12 = (int *)unaff_r4[0xe];
          iVar2 = *piVar12;
          *piVar12 = iVar2 + -1;
          if (iVar2 == 0) {
            uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            piVar12 = (int *)unaff_r4[0xe];
            pbVar6 = (byte *)piVar12[1];
            piVar12[1] = (int)(pbVar6 + 1);
            uVar13 = (uint)*pbVar6;
          }
          *unaff_r4 = uVar13;
          cVar16 = (*(byte *)(uVar13 + 0x2cd75e31) & 0x20) != 0;
          in_r3 = (byte *)((uint)*(byte *)(uVar13 + 0x2cd75e31) << 0x1b);
          if (-1 < (int)in_r3) goto LAB_0c1ac7b8;
          uVar13 = FUN_0c1ad024();
          iVar2 = 4;
          unaff_r7[3] = unaff_r6;
          while( true ) {
            piVar12 = (int *)unaff_r4[0xf];
            unaff_r6 = *unaff_r4;
            in_r3 = (byte *)piVar12[1];
            pbVar7 = (byte *)piVar12[2];
            pbVar6 = in_r3 + 1;
            if (pbVar7 < pbVar6) {
              cVar16 = unaff_r9 <= pbVar7;
              if ((bool)cVar16) goto LAB_0c1ac778;
              iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,pbVar7,(int)pbVar7 << 1);
              in_r3 = (byte *)piVar12[1];
              piVar12[2] = (int)pbVar7 << 1;
              pbVar6 = in_r3 + 1;
              *piVar12 = iVar3;
            }
            else {
              iVar3 = *piVar12;
            }
            piVar12[1] = (int)pbVar6;
            in_r3[iVar3] = (byte)unaff_r6;
            piVar12 = (int *)unaff_r4[0xe];
            iVar3 = *piVar12;
            *piVar12 = iVar3 + -1;
            if (iVar3 == 0) {
              uVar5 = FUN_0c1b7c58(unaff_r4[0xe]);
            }
            else {
              piVar12 = (int *)unaff_r4[0xe];
              pbVar6 = (byte *)piVar12[1];
              piVar12[1] = (int)(pbVar6 + 1);
              uVar5 = (uint)*pbVar6;
            }
            *unaff_r4 = uVar5;
            in_r3 = (byte *)(uint)*(byte *)(uVar5 + 0x2cd75e31);
            if (-1 < (int)in_r3 << 0x1b) break;
            cVar16 = 0x7ffffff < uVar13;
            iVar2 = iVar2 + 1;
            if ((bool)cVar16) goto code_r0x0c1ac798;
            iVar3 = FUN_0c1ad024();
            uVar13 = uVar13 * 0x10 + iVar3;
          }
          cVar16 = 0x7c < uVar5;
          unaff_r6 = unaff_r7[3];
          if (uVar5 != 0x7d) goto code_r0x0c1ac7a8;
          iVar3 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
            uVar5 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
            uVar5 = (uint)*pbVar6;
          }
          *unaff_r4 = uVar5;
          in_r3 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar2);
          *(byte **)(unaff_r4[0xf] + 4) = in_r3;
          iVar2 = FUN_0c1ad2c4(unaff_r7 + 4,uVar13);
          if (0 < iVar2) {
            pbVar6 = (byte *)((0x17 - iVar2) + (int)unaff_r7);
            unaff_r7[3] = unaff_r6;
            do {
              piVar12 = (int *)unaff_r4[0xf];
              pbVar6 = pbVar6 + 1;
              bVar1 = *pbVar6;
              in_r3 = (byte *)piVar12[1];
              pbVar8 = (byte *)piVar12[2];
              pbVar7 = in_r3 + 1;
              if (pbVar8 < pbVar7) {
                cVar16 = unaff_r9 <= pbVar8;
                if ((bool)cVar16) goto LAB_0c1ac778;
                unaff_r6 = (int)pbVar8 << 1;
                iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,pbVar8,unaff_r6);
                in_r3 = (byte *)piVar12[1];
                piVar12[2] = unaff_r6;
                pbVar7 = in_r3 + 1;
                *piVar12 = iVar2;
              }
              else {
                iVar2 = *piVar12;
              }
              piVar12[1] = (int)pbVar7;
              in_r3[iVar2] = bVar1;
            } while (pbVar6 != (byte *)((int)unaff_r7 + 0x17));
            unaff_r6 = unaff_r7[3];
          }
          goto code_r0x0c1abfdc;
        case (byte *)0x77:
          unaff_r5 = 0xb;
          break;
        case (byte *)0x79:
          piVar12 = (int *)unaff_r4[0xf];
          iVar2 = piVar12[1];
          uVar5 = piVar12[2];
          uVar13 = iVar2 + 1;
          if (uVar5 < uVar13) {
            in_r3 = (byte *)0x7fffffff;
            cVar16 = 0x7ffffffe < uVar5;
            if ((bool)cVar16) goto LAB_0c1ac778;
            iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,uVar5,uVar5 << 1);
            iVar2 = piVar12[1];
            piVar12[2] = uVar5 << 1;
            *piVar12 = iVar3;
            uVar13 = iVar2 + 1;
          }
          piVar12[1] = uVar13;
          *(undefined1 *)(*piVar12 + iVar2) = 0x78;
          piVar12 = (int *)unaff_r4[0xe];
          iVar2 = *piVar12;
          *piVar12 = iVar2 + -1;
          if (iVar2 == 0) {
            uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            piVar12 = (int *)unaff_r4[0xe];
            pbVar6 = (byte *)piVar12[1];
            piVar12[1] = (int)(pbVar6 + 1);
            uVar13 = (uint)*pbVar6;
          }
          *unaff_r4 = uVar13;
          in_r3 = (byte *)(uint)*(byte *)(uVar13 + 0x2cd75e31);
          cVar16 = (*(byte *)(uVar13 + 0x2cd75e31) & 0x20) != 0;
          if (-1 < (int)in_r3 << 0x1b) goto LAB_0c1ac7b8;
          iVar2 = FUN_0c1ad024();
          piVar12 = (int *)unaff_r4[0xf];
          uVar14 = *unaff_r4;
          iVar3 = piVar12[1];
          uVar5 = piVar12[2];
          uVar13 = iVar3 + 1;
          if (uVar5 < uVar13) {
            in_r3 = (byte *)0x7fffffff;
            cVar16 = 0x7ffffffe < uVar5;
            if ((bool)cVar16) goto LAB_0c1ac778;
            iVar4 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,uVar5,uVar5 << 1);
            iVar3 = piVar12[1];
            piVar12[2] = uVar5 << 1;
            uVar13 = iVar3 + 1;
            *piVar12 = iVar4;
          }
          else {
            iVar4 = *piVar12;
          }
          piVar12[1] = uVar13;
          *(char *)(iVar4 + iVar3) = (char)uVar14;
          iVar3 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
            uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
            uVar13 = (uint)*pbVar6;
          }
          *unaff_r4 = uVar13;
          in_r3 = (byte *)(uint)*(byte *)(uVar13 + 0x2cd75e31);
          cVar16 = (*(byte *)(uVar13 + 0x2cd75e31) & 0x20) != 0;
          piVar12 = (int *)((int)in_r3 << 0x1b);
          if (-1 < (int)piVar12) goto LAB_0c1ac7b8;
          iVar3 = FUN_0c1ad024();
          unaff_r5 = iVar2 * 0x10 + iVar3;
          *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
          break;
        case (byte *)0x7b:
          goto FUN_0c1abfee;
        }
        iVar2 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar2 + -1;
        if (iVar2 == 0) {
          uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
          uVar13 = (uint)*pbVar6;
        }
        *unaff_r4 = uVar13;
LAB_0c1abfba:
        *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
        piVar12 = (int *)unaff_r4[0xf];
        in_r3 = (byte *)piVar12[1];
        pbVar7 = (byte *)piVar12[2];
        pbVar6 = in_r3 + 1;
        if (pbVar7 < pbVar6) {
          cVar16 = unaff_r9 <= pbVar7;
          if ((bool)cVar16) goto LAB_0c1ac778;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar12,pbVar7,(int)pbVar7 << 1);
          in_r3 = (byte *)piVar12[1];
          piVar12[2] = (int)pbVar7 << 1;
          pbVar6 = in_r3 + 1;
          *piVar12 = iVar2;
        }
        else {
          iVar2 = *piVar12;
        }
        piVar12[1] = (int)pbVar6;
        in_r3[iVar2] = (byte)unaff_r5;
code_r0x0c1abfdc:
        unaff_r5 = *unaff_r4;
      }
    } while (0x5c < (int)unaff_r5);
    cVar16 = 9 < unaff_r5;
    if (unaff_r5 == 10) goto LAB_0c1ac78c;
    cVar16 = 0xc < unaff_r5;
    if (unaff_r5 == 0xd) goto LAB_0c1ac78c;
  } while( true );
FUN_0c1abfee:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
    unaff_r5 = (uint)*pbVar6;
  }
  *unaff_r4 = unaff_r5;
  bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
  while (in_r3 = (byte *)(uint)bVar1, (int)in_r3 << 0x1c < 0) {
    if ((unaff_r5 == 10) || (unaff_r5 == 0xd)) {
      FUN_0c1aaf94(unaff_r4);
      unaff_r5 = *unaff_r4;
    }
    else {
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 == 0) {
        unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
        unaff_r5 = (uint)*pbVar6;
      }
      *unaff_r4 = unaff_r5;
    }
    bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
  }
  goto LAB_0c1abce2;
LAB_0c1ac778:
  FUN_0c1aaef8(unaff_r4,0x2cbbd2c4);
LAB_0c1ac780:
  FUN_0c1aaef8(unaff_r4,0x2cbbd370,0x121);
LAB_0c1ac78c:
  piVar12 = (int *)0x125;
  FUN_0c1aaef8(unaff_r4,0x2cbbd370);
code_r0x0c1ac798:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3ac);
LAB_0c1ac7a0:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3d0);
code_r0x0c1ac7a8:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3c4);
code_r0x0c1ac7b0:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3a0);
LAB_0c1ac7b8:
  do {
    FUN_0c1ab0f0(unaff_r4,0x2cbbd384);
LAB_0c1ac7c0:
    uVar17 = FUN_0c1ab0f0(unaff_r4,0x2cbbd3e8);
    iVar2 = (int)((ulonglong)uVar17 >> 0x20);
    uVar13 = (uint)uVar17;
    if (cVar16 != '\0') {
      *piVar12 = iVar2;
      if (in_r3 == (byte *)0x0) {
        uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar6 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar6 + 1;
        uVar13 = (uint)*pbVar6;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar13;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar10 = *unaff_r7;
      uVar11 = unaff_r7[1];
      *(undefined4 *)(uVar13 + 8) = *(undefined4 *)(uVar13 + 4);
      if (*(int *)(uVar13 + 0x20) == 0x121) {
        uVar5 = FUN_0c1ab838(uVar13,uVar13 + 0x18,*(undefined4 *)(uVar13 + 4),0x121,uVar10,uVar11);
        *(uint *)(uVar13 + 0x10) = uVar5;
        return uVar5;
      }
      uVar5 = *(uint *)(uVar13 + 0x20);
      *(uint *)(uVar13 + 0x10) = uVar5;
      *(undefined4 *)(uVar13 + 0x14) = *(undefined4 *)(uVar13 + 0x24);
      *(undefined4 *)(uVar13 + 0x18) = *(undefined4 *)(uVar13 + 0x28);
      *(undefined4 *)(uVar13 + 0x1c) = *(undefined4 *)(uVar13 + 0x2c);
      *(undefined4 *)(uVar13 + 0x20) = 0x121;
      return uVar5;
    }
    if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar16 = (uint *)0xba < unaff_r4;
    if (!(bool)cVar16) goto LAB_0c1ac778;
    if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
    if (unaff_r4 < (uint *)0xbb) {
      uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar13;
      return 0x11b;
    }
    if (unaff_r4 < (uint *)0xbb) {
      return 0x125;
    }
    cVar16 = (uint *)0xba < unaff_r4;
    if ((bool)cVar16) {
      iVar2 = FUN_0c1aaef8(uVar13,iVar2,*(undefined4 *)(uVar13 + 0x10));
      iVar3 = *(int *)(iVar2 + 0x34);
      uVar13 = FUN_0c1b1860(iVar3);
      puVar9 = *(uint **)(iVar3 + 0xc);
      *(uint **)(iVar3 + 0xc) = puVar9 + 4;
      *puVar9 = uVar13;
      *(byte *)(puVar9 + 2) = *(byte *)(uVar13 + 4) | 0x40;
      iVar2 = FUN_0c1b2684(iVar3,*(undefined4 *)(iVar2 + 0x40),*(int *)(iVar3 + 0xc) + -0x10,puVar9,
                           in_r3);
      if ((*(byte *)(iVar2 + 8) & 0xf) != 0) {
        uVar13 = *(uint *)(iVar2 + 0x10);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
        return uVar13;
      }
      *(undefined1 *)(iVar2 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar3 + 0x10) + 0xc)) {
        FUN_0c1aa764(iVar3);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
        return uVar13;
      }
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
      return uVar13;
    }
  } while( true );
}


