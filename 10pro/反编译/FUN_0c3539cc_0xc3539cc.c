// FUN_0c3539cc @ 0xc3539cc  (thumb)

void FUN_0c3539cc(int param_1)

{
  char *pcVar1;
  sbyte sVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  
  bVar3 = bRam20107e08;
  if (cRam20107e04 == '\0') {
    uVar17 = (uint)bRam20107e08;
    uVar12 = uVar17 & 1;
    bVar5 = bRam20107e0c | bRam20107e0d;
    uVar10 = (uint)bVar5;
    if ((bRam20107e08 & 1) != 0) {
      if ((int)(uVar10 << 0x1f) < 0) {
        uRam20108225 = 1;
      }
      cRam20108224 = '\x01';
      bRam20108226 = 0;
    }
    if ((int)(uVar17 << 0x1e) < 0) {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 4;
      if ((int)(uVar10 << 0x1e) < 0) {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
      uVar12 = uVar12 + 1;
    }
    if ((int)(uVar17 << 0x1d) < 0) {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 8;
      if ((int)(uVar10 << 0x1d) < 0) {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
      uVar12 = uVar12 + 1;
    }
    if ((int)(uVar17 << 0x1c) < 0) {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 0xc;
      if ((int)(uVar10 << 0x1c) < 0) {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
      uVar12 = uVar12 + 1;
    }
    if ((int)(uVar17 << 0x1b) < 0) {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 0x10;
      if ((int)(uVar10 << 0x1b) < 0) {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
      uVar12 = uVar12 + 1;
    }
    if ((int)(uVar17 << 0x1a) < 0) {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 0x14;
      if ((int)(uVar10 << 0x1a) < 0) {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
      uVar12 = uVar12 + 1;
    }
    if ((int)(uVar17 << 0x19) < 0) {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 0x18;
      if ((int)(uVar10 << 0x19) < 0) {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
      uVar12 = uVar12 + 1;
    }
    if ((char)bVar3 < '\0') {
      *(undefined1 *)(uVar12 * 0xc + 0x20108224) = 1;
      *(undefined1 *)(uVar12 * 0xc + 0x20108226) = 0x1c;
      if ((char)bVar5 < '\0') {
        *(undefined1 *)(uVar12 * 0xc + 0x20108225) = 1;
      }
    }
    cRam20107e04 = '\x01';
  }
  pcVar14 = (char *)0x20108224;
  iVar15 = 0x20108134;
  do {
    if (*pcVar14 != '\0') {
      bVar3 = (byte)pcVar14[2] >> 2;
      uVar12 = (uint)bVar3;
      if (pcVar14[6] == '\0') {
        cVar4 = dodgeball(0,uVar12);
        pcVar14[7] = cVar4;
        cVar4 = dodgeball(9,uVar12);
        pcVar14[8] = cVar4;
        pcVar14[2] = cVar4 + bVar3 * '\x04';
        cVar4 = dodgeball(1,uVar12);
        pcVar14[10] = cVar4;
        cVar4 = dodgeball(2,uVar12);
        pcVar14[9] = cVar4;
        cVar4 = dodgeball(pcVar14[8] + '\x05',uVar12);
        pcVar14[0xb] = cVar4;
        pcVar14[3] = cVar4;
        if (pcVar14[7] == '\x02') {
          uVar6 = 4;
        }
        else {
          uVar6 = 3;
        }
        cVar4 = dodgeball(uVar6,uVar12);
        pcVar14[4] = cVar4;
        cVar4 = dodgeball(pcVar14[8] + '\n',uVar12);
        *(char *)((uint)(byte)pcVar14[8] + uVar12 * 4 + param_1 + 0x20) = pcVar14[0xb];
        if (cVar4 == '\0') {
          bVar5 = bRam20107e0e & 0xf;
        }
        else if (cVar4 == '\x01') {
          bVar5 = bRam20107e0e >> 4;
        }
        else if (cVar4 == '\x02') {
          bVar5 = bRam20107e0f & 0xf;
        }
        else {
          bVar5 = bRam20107e0f >> 4;
        }
        pcVar14[5] = bVar5;
        iVar7 = dodgeball(0xf,uVar12);
        uVar10 = (uint)(iVar7 << 0xf) >> 0x10;
        sVar2 = pcVar14[8];
        if (iVar7 << 0x1f < 0) {
          uVar10 = uVar10 & 0xfffffff7;
        }
        iVar7 = FUN_0c34ecc4(4,0,7);
        iVar8 = dodgeball(0xe,uVar12);
        uVar17 = 0;
        *(short *)(iVar15 + 0x18) =
             (short)((32000 / (ulonglong)(iVar7 + 1)) / (ulonglong)(iVar8 + 1));
        do {
          uVar16 = (int)(uVar10 & ~(1 << sVar2) & 0xff) >> (uVar17 & 0xff) & 1;
          if (uVar16 != 0) {
            iVar8 = 0;
            iVar7 = 0x20107e44;
            while (pcVar1 = (char *)(iVar7 + 0x14), iVar7 = iVar7 + 0x17, *pcVar1 != '\0') {
              iVar8 = iVar8 + 1;
              if (iVar8 == 0x20) {
                do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
                } while( true );
              }
            }
            iVar7 = iVar8 * 0x17;
            *(undefined1 *)(iVar7 + 0x20107e58) = 1;
            *(byte *)(iVar7 + 0x20107e59) = (char)uVar17 + bVar3 * '\x04';
            bVar5 = dodgeball((uVar17 & 0xff) + 5 & 0xff);
            uVar9 = (uint)bVar5;
            *(byte *)(iVar7 + 0x20107e5a) = bVar5;
            if (((cRam20108224 == '\0') || (uVar13 = 0, uVar12 != bRam20108226 >> 2)) &&
               ((cRam20108230 == '\0' || (uVar13 = uVar16, uVar12 != bRam20108232 >> 2)))) {
              if ((cRam2010823c == '\0') || (uVar12 != bRam2010823e >> 2)) {
                if ((cRam20108248 == '\0') || (uVar12 != bRam2010824a >> 2)) {
                  if ((cRam20108254 == '\0') || (uVar12 != bRam20108256 >> 2)) {
                    if ((cRam20108260 == '\0') || (uVar12 != bRam20108262 >> 2)) {
                      if ((cRam2010826c == '\0') || (uVar12 != bRam2010826e >> 2)) {
                        uVar13 = (uint)bRam20108278;
                        if (uVar13 != 0) {
                          if (uVar12 == bRam2010827a >> 2) {
                            uVar13 = 7;
                          }
                          else {
                            uVar13 = 0;
                          }
                        }
                      }
                      else {
                        uVar13 = 6;
                      }
                    }
                    else {
                      uVar13 = 5;
                    }
                  }
                  else {
                    uVar13 = 4;
                  }
                }
                else {
                  uVar13 = 3;
                }
              }
              else {
                uVar13 = 2;
              }
            }
            bVar18 = *(char *)(uVar13 * 0xc + 0x20108225) == '\0';
            if (uVar9 < 0xc) {
              fVar19 = ((float)*(ushort *)(uVar9 * 2 + 0x2cd0b300) *
                       (float)((uint)bVar18 * 0x4aa76277 + (uint)!bVar18 * 0x4ab13b14)) /
                       (float)*(ushort *)((uVar9 + 1) * 2 + 0x2cd0b300);
              uVar11 = (undefined2)((uint)(0.0 < fVar19) * (int)fVar19 + 0x800000 >> 8);
            }
            else {
              uVar11 = 0xffff;
            }
            *(undefined2 *)(iVar8 * 0x17 + 0x20107e56) = uVar11;
            *(byte *)(param_1 + uVar12 * 4 + 0x20 + uVar17) = bVar5;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != 4);
        pcVar14[6] = '\x01';
        gateball(0);
      }
      else {
        cVar4 = dodgeball(pcVar14[8] + '\x05',uVar12);
        pcVar14[3] = cVar4;
        if (pcVar14[7] == '\x02') {
          uVar6 = 4;
        }
        else {
          uVar6 = 3;
        }
        cVar4 = dodgeball(uVar6,uVar12);
        pcVar14[4] = cVar4;
      }
    }
    pcVar14 = pcVar14 + 0xc;
    iVar15 = iVar15 + 0x1e;
  } while (pcVar14 != (char *)0x20108284);
  return;
}


