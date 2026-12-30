// FUN_0c353d68 @ 0xc353d68  (thumb)

void FUN_0c353d68(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  char *pcVar1;
  sbyte sVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined1 *unaff_r5;
  char *pcVar13;
  undefined4 *unaff_r7;
  char unaff_r8;
  int iVar14;
  uint uVar15;
  uint uVar16;
  char *unaff_r11;
  char in_r12;
  undefined4 in_lr;
  float fVar17;
  
  unaff_r11[param_4 * 0xc] = in_r12;
  unaff_r11[param_4 * 0xc + 2] = unaff_r8;
  if ((int)(param_1 << 0x1a) < 0) {
    unaff_r11[param_4 * 0xc + 1] = in_r12;
  }
  uVar9 = param_4 + 1U & 0xff;
  if ((int)(param_3 << 0x19) < 0) {
    unaff_r11[uVar9 * 0xc] = '\x01';
    unaff_r11[uVar9 * 0xc + 2] = '\x18';
    if ((int)(param_1 << 0x19) < 0) {
      unaff_r11[uVar9 * 0xc + 1] = '\x01';
    }
    uVar9 = uVar9 + 1 & 0xff;
  }
  if (param_3 >> 7 != 0) {
    unaff_r11[uVar9 * 0xc] = '\x01';
    unaff_r11[uVar9 * 0xc + 2] = '\x1c';
    if (param_1 >> 7 != 0) {
      unaff_r11[uVar9 * 0xc + 1] = '\x01';
    }
  }
  *unaff_r5 = 1;
  pcVar13 = (char *)0x20108224;
  iVar14 = 0x20108134;
  unaff_r7[5] = in_lr;
  do {
    if (*pcVar13 != '\0') {
      bVar4 = pcVar13[2];
      uVar9 = (uint)(bVar4 >> 2);
      if (pcVar13[6] == '\0') {
        cVar3 = dodgeball(0,uVar9);
        pcVar13[7] = cVar3;
        cVar3 = dodgeball(9,uVar9);
        pcVar13[8] = cVar3;
        pcVar13[2] = cVar3 + (bVar4 >> 2) * '\x04';
        unaff_r7[3] = uVar9 << 2;
        cVar3 = dodgeball(1,uVar9);
        pcVar13[10] = cVar3;
        cVar3 = dodgeball(2,uVar9);
        pcVar13[9] = cVar3;
        cVar3 = dodgeball(pcVar13[8] + '\x05',uVar9);
        pcVar13[0xb] = cVar3;
        pcVar13[3] = cVar3;
        if (pcVar13[7] == '\x02') {
          uVar5 = 4;
        }
        else {
          uVar5 = 3;
        }
        cVar3 = dodgeball(uVar5,uVar9);
        pcVar13[4] = cVar3;
        cVar3 = dodgeball(pcVar13[8] + '\n',uVar9);
        *(char *)((uint)(byte)pcVar13[8] + uVar9 * 4 + unaff_r7[5] + 0x20) = pcVar13[0xb];
        if (cVar3 == '\0') {
          bVar4 = bRam20107e0e & 0xf;
        }
        else if (cVar3 == '\x01') {
          bVar4 = bRam20107e0e >> 4;
        }
        else if (cVar3 == '\x02') {
          bVar4 = bRam20107e0f & 0xf;
        }
        else {
          bVar4 = bRam20107e0f >> 4;
        }
        pcVar13[5] = bVar4;
        iVar6 = dodgeball(0xf,uVar9);
        uVar10 = (uint)(iVar6 << 0xf) >> 0x10;
        sVar2 = pcVar13[8];
        if (iVar6 << 0x1f < 0) {
          uVar10 = uVar10 & 0xfffffff7;
        }
        iVar6 = FUN_0c34ecc4(4,0,7);
        iVar7 = dodgeball(0xe,uVar9);
        uVar16 = 0;
        uVar10 = uVar10 & ~(1 << sVar2) & 0xff;
        *(short *)(iVar14 + 0x18) =
             (short)((32000 / (ulonglong)(iVar6 + 1)) / (ulonglong)(iVar7 + 1));
        unaff_r7[4] = iVar14;
        do {
          uVar15 = (int)uVar10 >> (uVar16 & 0xff) & 1;
          if (uVar15 != 0) {
            iVar6 = 0;
            iVar14 = 0x20107e44;
            while (pcVar1 = (char *)(iVar14 + 0x14), iVar14 = iVar14 + 0x17, *pcVar1 != '\0') {
              iVar6 = iVar6 + 1;
              if (iVar6 == 0x20) {
                do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
                } while( true );
              }
            }
            *unaff_r7 = pcVar13;
            unaff_r7[1] = uVar10;
            iVar14 = iVar6 * 0x17;
            uVar5 = unaff_r7[3];
            *(undefined1 *)(iVar14 + 0x20107e58) = 1;
            *(char *)(iVar14 + 0x20107e59) = (char)uVar16 + (char)uVar5;
            unaff_r7[2] = uVar9;
            bVar4 = dodgeball((uVar16 & 0xff) + 5 & 0xff);
            uVar10 = unaff_r7[1];
            uVar9 = unaff_r7[2];
            uVar8 = (uint)bVar4;
            *(byte *)(iVar14 + 0x20107e5a) = bVar4;
            pcVar13 = (char *)*unaff_r7;
            if (((*unaff_r11 == '\0') || (uVar12 = 0, uVar9 != (byte)unaff_r11[2] >> 2)) &&
               ((unaff_r11[0xc] == '\0' || (uVar12 = uVar15, uVar9 != (byte)unaff_r11[0xe] >> 2))))
            {
              if ((unaff_r11[0x18] == '\0') || (uVar9 != (byte)unaff_r11[0x1a] >> 2)) {
                if ((unaff_r11[0x24] == '\0') || (uVar9 != (byte)unaff_r11[0x26] >> 2)) {
                  if ((unaff_r11[0x30] == '\0') || (uVar9 != (byte)unaff_r11[0x32] >> 2)) {
                    if ((unaff_r11[0x3c] == '\0') || (uVar9 != (byte)unaff_r11[0x3e] >> 2)) {
                      if ((unaff_r11[0x48] == '\0') || (uVar9 != (byte)unaff_r11[0x4a] >> 2)) {
                        uVar12 = (uint)(byte)unaff_r11[0x54];
                        if (uVar12 != 0) {
                          if (uVar9 == (byte)unaff_r11[0x56] >> 2) {
                            uVar12 = 7;
                          }
                          else {
                            uVar12 = 0;
                          }
                        }
                      }
                      else {
                        uVar12 = 6;
                      }
                    }
                    else {
                      uVar12 = 5;
                    }
                  }
                  else {
                    uVar12 = 4;
                  }
                }
                else {
                  uVar12 = 3;
                }
              }
              else {
                uVar12 = 2;
              }
            }
            if (uVar8 < 0xc) {
              fVar17 = ((float)*(ushort *)(uVar8 * 2 + 0x2cd0b300) *
                       (float)((uint)(unaff_r11[uVar12 * 0xc + 1] == '\0') * 0x4aa76277 +
                              (uint)(unaff_r11[uVar12 * 0xc + 1] != '\0') * 0x4ab13b14)) /
                       (float)*(ushort *)((uVar8 + 1) * 2 + 0x2cd0b300);
              uVar11 = (undefined2)((uint)(0.0 < fVar17) * (int)fVar17 + 0x800000 >> 8);
            }
            else {
              uVar11 = 0xffff;
            }
            *(undefined2 *)(iVar6 * 0x17 + 0x20107e56) = uVar11;
            *(byte *)(unaff_r7[5] + uVar9 * 4 + 0x20 + uVar16) = bVar4;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 != 4);
        pcVar13[6] = '\x01';
        iVar14 = unaff_r7[4];
        gateball(0);
      }
      else {
        cVar3 = dodgeball(pcVar13[8] + '\x05',uVar9);
        pcVar13[3] = cVar3;
        if (pcVar13[7] == '\x02') {
          uVar5 = 4;
        }
        else {
          uVar5 = 3;
        }
        cVar3 = dodgeball(uVar5,uVar9);
        pcVar13[4] = cVar3;
      }
    }
    pcVar13 = pcVar13 + 0xc;
    iVar14 = iVar14 + 0x1e;
  } while (pcVar13 != (char *)0x20108284);
  return;
}


