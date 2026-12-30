// FUN_0c18210e @ 0xc18210e  (thumb)

uint FUN_0c18210e(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint in_r3;
  uint uVar7;
  uint unaff_r4;
  uint *puVar8;
  int unaff_r5;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r6;
  uint uVar12;
  uint *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar13;
  uint *unaff_r10;
  uint *unaff_r11;
  bool bVar14;
  
  do {
    uVar9 = unaff_r5 >> (in_r3 * -8 + 8 & 0xff);
    unaff_r7[0x13] = unaff_r7[0xb];
    unaff_r7[0x12] = unaff_r7[10];
    unaff_r7[0x11] = unaff_r7[9];
    unaff_r7[0x10] = unaff_r7[8];
    uVar5 = unaff_r7[9];
    uVar7 = unaff_r7[10];
    unaff_r7[8] = unaff_r4 * 2 ^ uVar9;
    unaff_r7[9] = uVar5 * 2 + (uint)CARRY4(unaff_r4,unaff_r4) ^ (int)uVar9 >> 0x1f;
    unaff_r7[10] = uVar7 * 2 | uVar5 >> 0x1f;
    unaff_r7[0xb] = unaff_r6 * 2 + (uint)CARRY4(uVar7,uVar7);
    puVar13 = unaff_r9;
    do {
      uVar9 = unaff_r7[10];
      uVar12 = unaff_r7[0xb];
      unaff_r7[0xe] = *unaff_r10 ^ uVar9;
      uVar10 = unaff_r7[8];
      unaff_r7[0xf] = unaff_r10[1] ^ uVar12;
      unaff_r7[0xc] = *unaff_r8 ^ uVar10;
      uVar5 = unaff_r8[1];
      unaff_r7[6] = unaff_r7[9];
      unaff_r7[0xd] = uVar5 ^ unaff_r7[9];
      unaff_r8 = unaff_r8 + 4;
      uVar5 = FUN_0c181b58(unaff_r7[5],unaff_r7[4]);
      unaff_r10 = unaff_r10 + 4;
      uVar7 = 0x87 >> (((int)uVar12 >> 0x1f) * 8 + 8U & 0xff);
      if (uVar5 != 0) goto LAB_0c182196;
      unaff_r7[8] = uVar10 * 2 ^ uVar7;
      uVar2 = unaff_r7[0xe];
      uVar6 = unaff_r7[6];
      uVar3 = unaff_r7[0xf];
      uVar5 = unaff_r7[0xd];
      *puVar13 = uVar10 ^ unaff_r7[0xc];
      puVar13[1] = uVar5 ^ uVar6;
      unaff_r11[1] = uVar3 ^ uVar12;
      uVar5 = unaff_r7[7];
      *unaff_r11 = uVar9 ^ uVar2;
      unaff_r7[9] = uVar6 * 2 + (uint)CARRY4(uVar10,uVar10) ^ (int)uVar7 >> 0x1f;
      unaff_r11 = unaff_r11 + 4;
      unaff_r7[10] = uVar9 * 2 | uVar6 >> 0x1f;
      unaff_r9 = puVar13 + 4;
      unaff_r7[0xb] = uVar12 * 2 + (uint)CARRY4(uVar9,uVar9);
      if (uVar5 == 0) {
        uVar9 = unaff_r7[3];
        uVar5 = *unaff_r7;
        uVar7 = unaff_r7[1];
        if (uVar9 == 0) goto LAB_0c182198;
        puVar8 = unaff_r7 + 0x10;
        if (uVar9 - 1 < 6) {
          *(char *)unaff_r9 = (char)*puVar13;
          if ((uVar5 & 0xe) != 0) {
            *(undefined1 *)((int)puVar13 + 0x11) = *(undefined1 *)((int)puVar13 + 1);
            if (uVar9 < 3) goto LAB_0c1824ec;
LAB_0c1822ac:
            *(undefined1 *)((int)puVar13 + 0x12) = *(undefined1 *)((int)puVar13 + 2);
            if ((uVar5 & 0xc) != 0) {
              *(undefined1 *)((int)puVar13 + 0x13) = *(undefined1 *)((int)puVar13 + 3);
              if ((((((4 < uVar9) && (*(char *)(puVar13 + 5) = (char)puVar13[1], uVar9 != 5)) &&
                    (*(undefined1 *)((int)puVar13 + 0x15) = *(undefined1 *)((int)puVar13 + 5),
                    uVar9 != 6)) &&
                   ((*(undefined1 *)((int)puVar13 + 0x16) = *(undefined1 *)((int)puVar13 + 6),
                    (int)(uVar5 << 0x1c) < 0 &&
                    (*(undefined1 *)((int)puVar13 + 0x17) = *(undefined1 *)((int)puVar13 + 7),
                    8 < uVar9)))) &&
                  ((*(char *)(puVar13 + 6) = (char)puVar13[2], uVar9 != 9 &&
                   ((*(undefined1 *)((int)puVar13 + 0x19) = *(undefined1 *)((int)puVar13 + 9),
                    uVar9 != 10 &&
                    (*(undefined1 *)((int)puVar13 + 0x1a) = *(undefined1 *)((int)puVar13 + 10),
                    uVar9 != 0xb)))))) &&
                 ((*(undefined1 *)((int)puVar13 + 0x1b) = *(undefined1 *)((int)puVar13 + 0xb),
                  uVar9 != 0xc &&
                  ((*(char *)(puVar13 + 7) = (char)puVar13[3], uVar9 != 0xd &&
                   (*(undefined1 *)((int)puVar13 + 0x1d) = *(undefined1 *)((int)puVar13 + 0xd),
                   uVar9 == 0xf)))))) {
                *(undefined1 *)((int)puVar13 + 0x1e) = *(undefined1 *)((int)puVar13 + 0xe);
              }
LAB_0c182342:
              puVar4 = unaff_r7 + 0xf;
              puVar1 = (uint *)unaff_r7[4];
              uVar5 = 4;
              do {
                uVar10 = uVar5;
                puVar4 = puVar4 + 1;
                *puVar1 = *(uint *)((int)unaff_r8 + (uVar10 - 4)) ^ *puVar4;
                puVar1 = puVar1 + 1;
                uVar5 = uVar10 + 4;
              } while (uVar10 + 4 <= uVar9);
              if (uVar10 < uVar9) {
LAB_0c182368:
                *(byte *)((int)unaff_r7 + uVar10 + 0x30) =
                     *(byte *)((int)puVar8 + uVar10) ^ *(byte *)((int)unaff_r8 + uVar10);
                uVar5 = uVar10 + 1;
                if (uVar5 < uVar9) {
                  *(byte *)((int)unaff_r7 + uVar10 + 0x31) =
                       *(byte *)((int)puVar8 + uVar5) ^ *(byte *)((int)unaff_r8 + uVar5);
                  uVar5 = uVar10 + 2;
                  if (uVar5 < uVar9) {
                    uVar12 = uVar10 + 3;
                    *(byte *)((int)unaff_r7 + uVar10 + 0x32) =
                         *(byte *)((int)puVar8 + uVar5) ^ *(byte *)((int)unaff_r8 + uVar5);
                    if (uVar12 < uVar9) {
                      *(byte *)((int)unaff_r7 + uVar10 + 0x33) =
                           *(byte *)((int)unaff_r8 + uVar12) ^ *(byte *)((int)puVar8 + uVar12);
                    }
                  }
                }
                uVar5 = 0x10 - uVar9;
                iVar11 = unaff_r7[4] + uVar9;
                if (3 < uVar5) goto LAB_0c1823e2;
                uVar12 = 0;
LAB_0c18240a:
                *(byte *)(iVar11 + uVar12) =
                     *(byte *)((int)puVar8 + uVar12 + uVar9) ^
                     *(byte *)((int)puVar13 + uVar12 + uVar9);
                uVar10 = uVar12 + 1;
                if (uVar10 < uVar5) {
                  *(byte *)(iVar11 + uVar10) =
                       *(byte *)((int)puVar8 + uVar10 + uVar9) ^
                       *(byte *)((int)puVar13 + uVar10 + uVar9);
                  uVar10 = uVar12 + 2;
                  if (uVar10 < uVar5) {
                    uVar12 = uVar12 + 3;
                    *(byte *)(iVar11 + uVar10) =
                         *(byte *)((int)puVar8 + uVar10 + uVar9) ^
                         *(byte *)((int)puVar13 + uVar10 + uVar9);
                    if (uVar12 < uVar5) {
                      *(byte *)(iVar11 + uVar12) =
                           *(byte *)((int)puVar13 + uVar12 + uVar9) ^
                           *(byte *)((int)puVar8 + uVar12 + uVar9);
                    }
                  }
                }
              }
              else {
                iVar11 = unaff_r7[4] + uVar9;
                uVar5 = 0x10 - uVar9;
LAB_0c1823e2:
                uVar10 = 4;
                do {
                  uVar12 = uVar10;
                  *(uint *)(uVar12 + iVar11 + -4) =
                       *(uint *)((int)puVar13 + uVar12 + uVar9 + -4) ^
                       *(uint *)((int)puVar8 + uVar12 + uVar9 + -4);
                  uVar10 = uVar12 + 4;
                } while (uVar12 + 4 <= uVar5);
                if (uVar12 < uVar5) goto LAB_0c18240a;
              }
              if (uVar7 == 1) {
                uVar5 = FUN_0c1817a8(unaff_r7[5],unaff_r7[4]);
              }
              else {
                uVar5 = FUN_0c181b58(unaff_r7[5],unaff_r7[4]);
              }
              if (uVar5 == 0) {
                uVar9 = unaff_r7[0xd];
                *puVar13 = unaff_r7[0xc] ^ *puVar8;
                uVar5 = unaff_r7[0x11];
                puVar13[2] = unaff_r7[0xe] ^ unaff_r7[0x12];
                uVar7 = unaff_r7[0x13];
                uVar10 = unaff_r7[0xf];
                puVar13[1] = uVar9 ^ uVar5;
                puVar13[3] = uVar10 ^ uVar7;
              }
              else {
LAB_0c182196:
                unaff_r7[2] = uVar5;
              }
LAB_0c182198:
              return unaff_r7[2];
            }
          }
        }
        else if ((uint)((int)unaff_r9 - (int)((int)puVar13 + 1)) < 3) {
          *(char *)unaff_r9 = (char)*puVar13;
          if ((uVar5 & 0xe) != 0) {
            *(undefined1 *)((int)puVar13 + 0x11) = *(undefined1 *)((int)puVar13 + 1);
            goto LAB_0c1822ac;
          }
        }
        else {
          *unaff_r9 = *puVar13;
          uVar10 = uVar9 >> 2;
          if (uVar10 == 1) {
            uVar10 = 5;
            *(char *)(puVar13 + 5) = (char)puVar13[1];
            uVar12 = 4;
LAB_0c1824da:
            uVar12 = uVar12 + 2;
            *(undefined1 *)((int)unaff_r9 + uVar10) = *(undefined1 *)((int)puVar13 + uVar10);
            if (uVar12 < uVar9) {
              *(undefined1 *)((int)unaff_r9 + uVar12) = *(undefined1 *)((int)puVar13 + uVar12);
            }
          }
          else {
            bVar14 = uVar10 == 3;
            puVar13[5] = puVar13[1];
            if (bVar14) {
              uVar10 = puVar13[2];
            }
            if (bVar14) {
              puVar13[6] = uVar10;
            }
            uVar12 = uVar5 & 0xc;
            if (uVar9 != uVar12) {
              *(undefined1 *)((int)unaff_r9 + uVar12) = *(undefined1 *)((int)puVar13 + uVar12);
              uVar10 = uVar12 + 1;
              if (uVar10 < uVar9) goto LAB_0c1824da;
            }
          }
LAB_0c1824ec:
          if ((uVar5 & 0xc) != 0) goto LAB_0c182342;
        }
        uVar10 = 0;
        goto LAB_0c182368;
      }
      uVar5 = uVar5 - 1;
      unaff_r7[7] = uVar5;
      puVar13 = unaff_r9;
    } while ((unaff_r7[3] == 0) || (uVar5 != 0));
    unaff_r5 = 0x87;
    unaff_r6 = unaff_r7[0xb];
    unaff_r4 = unaff_r7[8];
    in_r3 = unaff_r6 >> 0x1f;
  } while( true );
}


