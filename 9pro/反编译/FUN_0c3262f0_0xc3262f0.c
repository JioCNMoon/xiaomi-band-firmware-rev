//  @ 0xc3262f0  (thumb)

void FUN_0c3262f0(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte bVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  char *pcVar21;
  undefined8 uVar22;
  uint uStack_44;
  char *pcStack_3c;
  int *piStack_34;
  char cVar3;
  
  if ((param_1 != 0) && (iRam200d52d4 << 0x14 < 0)) {
    puVar9 = (undefined4 *)*param_3;
    piStack_34 = (int *)FUN_0c31ee84(*puVar9);
    if ((piStack_34 == (int *)0x0) || (*piStack_34 == 0)) {
      uVar14 = 0;
      uVar12 = 0;
      puVar18 = (undefined4 *)param_3[1];
      for (puVar19 = puVar9; puVar19 < puVar18; puVar19 = puVar19 + 8) {
        iVar5 = func_0x0c06674e(puVar19 + 1,0x2c6f7ffc,0xc);
        if (iVar5 == 0) {
          iVar5 = func_0x0c06674e((int)puVar19 + 0x12,0x2c6f800a,2);
          if (iVar5 == 0) {
            iVar5 = 2;
          }
          else {
            iVar5 = 0x10;
          }
        }
        else {
          iVar5 = 0x10;
        }
        switch(*(undefined1 *)(puVar19 + 5)) {
        case 0:
        case 1:
          uVar12 = iVar5 + 7;
          goto code_r0x0c326450;
        case 2:
          iVar10 = uVar12 + 0xb;
          goto code_r0x0c326456;
        case 3:
          uVar12 = uVar12 + 0xf + iVar5 * 2;
          uVar14 = uVar14 + 2;
          break;
        case 4:
          iVar10 = uVar12 + 5;
code_r0x0c326456:
          uVar12 = iVar10 + iVar5;
code_r0x0c326450:
          uVar14 = uVar14 + 1;
        }
      }
      if (((uVar12 < 0x10000) && (uVar14 < 0x100)) &&
         (uVar12 = uVar12 + uVar14 * 0x10000, uVar12 != 0)) {
        if (piStack_34 == (int *)0x0) {
          uVar14 = FUN_0c31eea8();
          if (0x7f < uVar14) goto LAB_0c32672a;
          piStack_34 = (int *)func_0x0c30e954(0x14);
          *(char *)(piStack_34 + 4) = (char)uVar14;
          FUN_0c321220();
        }
        *piStack_34 = *param_3;
        puVar18 = (undefined4 *)0x0;
        iVar5 = param_3[2];
        *(char *)((int)piStack_34 + 0x11) = (char)(uVar12 >> 0x10);
        *(short *)(piStack_34 + 3) = (short)iVar5;
        iVar5 = func_0x0c071170();
        piStack_34[1] = iVar5;
        func_0x0c4349c0(iVar5,0,*(undefined1 *)((int)piStack_34 + 0x11));
        iVar5 = func_0x0c071170((short)param_3[2]);
        piStack_34[2] = iVar5;
        func_0x0c4349c0(iVar5,0,(short)param_3[2]);
        uVar12 = uVar12 & 0xffff;
        pcVar6 = (char *)func_0x0c071170(uVar12);
        func_0x0c4349c0(pcVar6,0,uVar12);
        iVar5 = piStack_34[1];
        uStack_44 = 0;
        pcVar13 = pcVar6;
        uVar14 = 1;
        pcStack_3c = (char *)piStack_34[2];
        for (puVar19 = puVar9; puVar19 < (undefined4 *)param_3[1]; puVar19 = puVar19 + 8) {
          bVar1 = *(byte *)(puVar19 + 5);
          iVar10 = puVar19[7];
          if (bVar1 - 3 < 2) {
            bVar17 = (byte)iVar10 & 1;
            if (iVar10 << 0x1e < 0) {
              if (iVar10 << 0x1d < 0) {
                bVar17 = bVar17 | 0x30;
              }
              else {
                bVar17 = bVar17 | 0x10;
              }
              if (iVar10 << 0x1c < 0) {
                bVar17 = bVar17 | 0x40;
              }
              if (iVar10 << 0x1b < 0) {
                bVar17 = bVar17 | 0x80;
              }
            }
          }
          else {
            bVar17 = 1;
          }
          puVar16 = puVar19 + 1;
          iVar10 = func_0x0c06674e(puVar16,0x2c6f7ffc,0xc);
          if (iVar10 == 0) {
            iVar10 = func_0x0c06674e((int)puVar19 + 0x12,0x2c6f800a,2);
            uVar15 = 0;
            if (iVar10 == 0) {
              uVar15 = (uint)*(ushort *)(puVar19 + 4);
            }
          }
          else {
            uVar15 = 0;
          }
          cVar2 = (char)uVar15;
          cVar7 = (char)uVar14;
          cVar3 = (char)(uVar15 >> 8);
          uVar11 = uVar14;
          switch((uint)bVar1) {
          case 0:
            cVar7 = '\0';
            *pcVar13 = '\x01';
            pcVar13[2] = '\0';
            goto code_r0x0c3264ee;
          case 1:
            cVar7 = '\x01';
            *pcVar13 = '\x01';
            pcVar13[2] = '\0';
code_r0x0c3264ee:
            pcVar13[1] = bVar17;
            pcVar13[3] = '\x02';
            pcVar13[5] = '(';
            pcVar13[4] = cVar7;
            if (uVar15 == 0) {
              pcVar13[6] = '\x10';
              func_0x0c4349f0(pcVar13 + 7,puVar16);
              pcVar13 = pcVar13 + 0x17;
            }
            else {
              pcVar13[6] = '\x02';
              pcVar13[8] = cVar3;
              pcVar13[7] = cVar2;
              pcVar13 = pcVar13 + 9;
            }
            break;
          case 2:
            iVar10 = FUN_0c31ee84(*puVar19);
            if (iVar10 == 0) {
              uVar22 = FUN_0c31eea8(0,0);
              uVar20 = (uint)((ulonglong)uVar22 >> 0x20);
              if ((uint)uVar22 < 0x80) {
                iVar10 = func_0x0c30e954(0x14);
                *(char *)(iVar10 + 0x10) = (char)uVar22;
                FUN_0c321220();
                uVar20 = (uint)uVar22;
              }
            }
            else {
              uVar20 = (uint)*(byte *)(iVar10 + 0x10);
            }
            pcVar13[2] = '\0';
            pcVar13[3] = '\x02';
            pcVar13[4] = '\x02';
            *pcVar13 = cVar7;
            pcVar13[1] = bVar17;
            pcVar13[5] = '(';
            pcVar13[7] = (char)uVar20;
            pcVar13[8] = -1;
            if (uVar15 == 0) {
              pcVar13[6] = '\x14';
              func_0x0c4349f0(pcVar13 + 0xb,puVar16,0x10);
              pcVar13 = pcVar13 + 0x1b;
            }
            else {
              pcVar13[6] = '\x06';
              pcVar13[0xc] = cVar3;
              pcVar13[0xb] = cVar2;
              pcVar13 = pcVar13 + 0xd;
            }
            break;
          case 3:
            pcVar13[2] = '\0';
            pcVar13[1] = '\x01';
            pcVar13[3] = '\x02';
            pcVar13[5] = '(';
            *pcVar13 = cVar7;
            pcVar13[4] = '\x03';
            pcVar13[6] = '\x03';
            pcVar13[7] = (char)puVar19[6];
            if (uVar15 == 0) {
              pcVar13[6] = '\x13';
              pcVar8 = pcVar13 + 0x1a;
              func_0x0c4349f0(pcVar13 + 10,puVar16,0x10);
            }
            else {
              pcVar13[6] = '\x05';
              pcVar13[0xb] = cVar3;
              pcVar13[10] = cVar2;
              pcVar8 = pcVar13 + 0xc;
            }
            *pcVar8 = cVar7 + '\x01';
            if (-1 < (int)(puVar19[6] << 0x1e)) {
              bVar17 = bVar17 & 0xf0;
            }
            if ((puVar19[6] & 0x4c) == 0) {
              bVar17 = bVar17 & 0xf;
            }
            pcVar8[2] = '\0';
            pcVar8[1] = bVar17;
            if (uVar15 == 0) {
              pcVar8[3] = '\x10';
              func_0x0c4349f0(pcVar8 + 4,puVar16);
              pcVar8 = pcVar8 + 0x14;
            }
            else {
              pcVar8[3] = '\x02';
              pcVar8[5] = cVar3;
              pcVar8[4] = cVar2;
              pcVar8 = pcVar8 + 6;
            }
            pcVar21 = pcStack_3c + 1;
            *pcStack_3c = cVar7 + '\x01';
            *(char *)(iVar5 + uVar14) = (char)((int)puVar19 - (int)puVar9 >> 5);
            pcVar13 = pcVar8 + 1;
            puVar16 = (undefined4 *)param_3[1];
            puVar18 = puVar19;
            do {
              puVar4 = puVar18;
              puVar18 = puVar4 + 8;
              if ((puVar16 <= puVar18) || (*(char *)(puVar4 + 0xd) != '\x04')) {
                puVar18 = (undefined4 *)0x0;
                break;
              }
              iVar10 = func_0x0c06674e(puVar4 + 9,0x2c6f7ffc,0xc);
            } while ((iVar10 != 0) ||
                    ((iVar10 = func_0x0c06674e((int)puVar4 + 0x32,0x2c6f800a,2), iVar10 != 0 ||
                     (*(short *)(puVar4 + 0xc) != 0x2902))));
            uVar15 = uVar14 + 2 & 0xff;
            uVar11 = uVar15;
            pcStack_3c = pcVar21;
            if (puVar18 != (undefined4 *)0x0) {
              uVar11 = uVar14 + 3 & 0xff;
              uStack_44 = uVar15;
            }
            break;
          case 4:
            if (puVar19 == puVar18) {
              puVar18 = (undefined4 *)0x0;
              uVar14 = uStack_44;
            }
            *pcVar13 = (char)uVar14;
            pcVar13[2] = '\0';
            pcVar13[1] = bVar17;
            if (uVar15 == 0) {
              pcVar13[3] = '\x10';
              func_0x0c4349f0(pcVar13 + 4,puVar16);
              pcVar13 = pcVar13 + 0x14;
            }
            else {
              pcVar13[3] = '\x02';
              pcVar13[5] = cVar3;
              pcVar13[4] = cVar2;
              pcVar13 = pcVar13 + 6;
            }
            pcVar13 = pcVar13 + 1;
          }
          pcVar8 = pcStack_3c;
          if (*(char *)(puVar19 + 5) != '\x03') {
            pcVar8 = pcStack_3c + 1;
            *pcStack_3c = (char)uVar14;
            *(char *)(iVar5 + uVar14 + -1) = (char)((int)puVar19 - (int)puVar9 >> 5);
            if (uVar14 != uStack_44) {
              uVar11 = uVar11 + 1 & 0xff;
            }
          }
          uVar14 = uVar11;
          pcStack_3c = pcVar8;
        }
        *(ushort *)((int)piStack_34 + 0xe) = *(ushort *)((int)piStack_34 + 0xe) | 0x40;
        func_0x0c426814(pcVar6,uVar12,&UNK_0c3a5fdd,(char)piStack_34[4]);
        goto LAB_0c326404;
      }
    }
  }
LAB_0c32672a:
  if (pcRam200d5248 != (code *)0x0) {
    (*pcRam200d5248)(1,*param_3,(short)param_3[2]);
  }
LAB_0c326404:
  func_0x0c070790(param_3);
  return;
}


