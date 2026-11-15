// paddingTop @ 0xc32668c  (thumb)

void paddingTop(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_r3;
  char *unaff_r4;
  char *pcVar11;
  uint uVar12;
  undefined4 *unaff_r5;
  byte bVar13;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar14;
  undefined4 *unaff_r9;
  undefined4 *puVar15;
  undefined4 *unaff_r10;
  uint uVar16;
  char *unaff_r11;
  undefined8 uVar17;
  char cVar3;
  
  do {
    if (in_r3 != 4) goto LAB_0c326642;
    iVar5 = func_0x0c06674e(unaff_r10 + 1,0x2c6f7ffc,0xc);
    if (((iVar5 == 0) && (iVar5 = func_0x0c06674e((int)unaff_r10 + 0x12,0x2c6f800a,2), iVar5 == 0))
       && (uVar14 = unaff_r8, *(ushort *)(unaff_r10 + 4) == unaff_r6)) goto LAB_0c326646;
    unaff_r10 = unaff_r10 + 8;
LAB_0c32663e:
    if (unaff_r5 <= unaff_r10) {
LAB_0c326642:
      unaff_r10 = (undefined4 *)0x0;
      uVar14 = unaff_r8;
LAB_0c326646:
      unaff_r8 = uVar14 + 2 & 0xff;
      if (unaff_r10 != (undefined4 *)0x0) {
        unaff_r7[3] = unaff_r8;
        unaff_r8 = uVar14 + 3 & 0xff;
      }
      unaff_r7[5] = unaff_r11;
LAB_0c3266e6:
      puVar15 = unaff_r9;
      puVar7 = (undefined1 *)unaff_r7[5];
      puVar8 = puVar7;
      if (*(char *)(puVar15 + 5) != '\x03') {
        iVar5 = unaff_r7[2];
        puVar8 = puVar7 + 1;
        *puVar7 = (char)uVar14;
        *(char *)(iVar5 + uVar14 + -1) = (char)((int)puVar15 - unaff_r7[4] >> 5);
        if (uVar14 != unaff_r7[3]) {
          unaff_r8 = unaff_r8 + 1 & 0xff;
        }
      }
      unaff_r9 = puVar15 + 8;
      unaff_r7[5] = puVar8;
      if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
        *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
        func_0x0c426814(unaff_r7[1]);
        func_0x0c070790(unaff_r7[6]);
        return;
      }
      bVar1 = *(byte *)(puVar15 + 0xd);
      iVar5 = puVar15[0xf];
      if (bVar1 - 3 < 2) {
        bVar13 = (byte)iVar5 & 1;
        if (iVar5 << 0x1e < 0) {
          if (iVar5 << 0x1d < 0) {
            bVar13 = bVar13 | 0x30;
          }
          else {
            bVar13 = bVar13 | 0x10;
          }
          if (iVar5 << 0x1c < 0) {
            bVar13 = bVar13 | 0x40;
          }
          if (iVar5 << 0x1b < 0) {
            bVar13 = bVar13 | 0x80;
          }
        }
      }
      else {
        bVar13 = 1;
      }
      *unaff_r7 = puVar15 + 9;
      iVar5 = func_0x0c06674e(puVar15 + 9,0x2c6f7ffc,0xc);
      uVar9 = *unaff_r7;
      if (iVar5 == 0) {
        iVar5 = func_0x0c06674e((int)puVar15 + 0x32,0x2c6f800a,2);
        uVar9 = *unaff_r7;
        uVar12 = 0;
        if (iVar5 == 0) {
          uVar12 = (uint)*(ushort *)(puVar15 + 0xc);
        }
      }
      else {
        uVar12 = 0;
      }
      cVar2 = (char)uVar12;
      cVar6 = (char)unaff_r8;
      cVar3 = (char)(uVar12 >> 8);
      uVar14 = unaff_r8;
      switch((uint)bVar1) {
      case 0:
        cVar6 = '\0';
        *unaff_r4 = '\x01';
        unaff_r4[2] = '\0';
        break;
      case 1:
        cVar6 = '\x01';
        *unaff_r4 = '\x01';
        unaff_r4[2] = '\0';
        break;
      case 2:
        uVar4 = *unaff_r9;
        *unaff_r7 = uVar9;
        iVar5 = FUN_0c31ee84(uVar4);
        uVar9 = *unaff_r7;
        if (iVar5 == 0) {
          uVar17 = FUN_0c31eea8(0,0);
          uVar16 = (uint)((ulonglong)uVar17 >> 0x20);
          uVar9 = *unaff_r7;
          if ((uint)uVar17 < 0x80) {
            iVar5 = func_0x0c30e954(0x14);
            *(char *)(iVar5 + 0x10) = (char)uVar17;
            FUN_0c321220();
            uVar9 = *unaff_r7;
            uVar16 = (uint)uVar17;
          }
        }
        else {
          uVar16 = (uint)*(byte *)(iVar5 + 0x10);
        }
        unaff_r4[2] = '\0';
        unaff_r4[3] = '\x02';
        unaff_r4[4] = '\x02';
        *unaff_r4 = cVar6;
        unaff_r4[1] = bVar13;
        unaff_r4[5] = '(';
        unaff_r4[7] = (char)uVar16;
        unaff_r4[8] = -1;
        if (uVar12 == 0) {
          unaff_r4[6] = '\x14';
          func_0x0c4349f0(unaff_r4 + 0xb,uVar9,0x10);
          unaff_r4 = unaff_r4 + 0x1b;
        }
        else {
          unaff_r4[6] = '\x06';
          unaff_r4[0xc] = cVar3;
          unaff_r4[0xb] = cVar2;
          unaff_r4 = unaff_r4 + 0xd;
        }
        goto LAB_0c3266e6;
      case 3:
        goto code_r0x0c3265ac;
      case 4:
        if (unaff_r9 == unaff_r10) {
          unaff_r10 = (undefined4 *)0x0;
          uVar14 = unaff_r7[3];
        }
        *unaff_r4 = (char)uVar14;
        unaff_r4[2] = '\0';
        unaff_r4[1] = bVar13;
        if (uVar12 == 0) {
          unaff_r4[3] = '\x10';
          func_0x0c4349f0(unaff_r4 + 4,uVar9);
          pcVar11 = unaff_r4 + 0x14;
        }
        else {
          unaff_r4[3] = '\x02';
          unaff_r4[5] = cVar3;
          unaff_r4[4] = cVar2;
          pcVar11 = unaff_r4 + 6;
        }
        unaff_r4 = pcVar11 + 1;
      default:
        goto LAB_0c3266e6;
      }
      unaff_r4[1] = bVar13;
      unaff_r4[3] = '\x02';
      unaff_r4[5] = '(';
      unaff_r4[4] = cVar6;
      if (uVar12 == 0) {
        unaff_r4[6] = '\x10';
        func_0x0c4349f0(unaff_r4 + 7,uVar9);
        unaff_r4 = unaff_r4 + 0x17;
      }
      else {
        unaff_r4[6] = '\x02';
        unaff_r4[8] = cVar3;
        unaff_r4[7] = cVar2;
        unaff_r4 = unaff_r4 + 9;
      }
      goto LAB_0c3266e6;
    }
    in_r3 = (uint)*(byte *)(unaff_r10 + 5);
  } while( true );
code_r0x0c3265ac:
  unaff_r4[2] = '\0';
  unaff_r4[1] = '\x01';
  unaff_r4[3] = '\x02';
  unaff_r4[5] = '(';
  *unaff_r4 = cVar6;
  unaff_r4[4] = '\x03';
  unaff_r4[6] = '\x03';
  unaff_r4[7] = (char)puVar15[0xe];
  if (uVar12 == 0) {
    unaff_r4[6] = '\x13';
    *unaff_r7 = uVar9;
    pcVar11 = unaff_r4 + 0x1a;
    func_0x0c4349f0(unaff_r4 + 10,uVar9,0x10);
    uVar9 = *unaff_r7;
  }
  else {
    unaff_r4[6] = '\x05';
    unaff_r4[0xb] = cVar3;
    unaff_r4[10] = cVar2;
    pcVar11 = unaff_r4 + 0xc;
  }
  *pcVar11 = cVar6 + '\x01';
  if (-1 < (int)(puVar15[0xe] << 0x1e)) {
    bVar13 = bVar13 & 0xf0;
  }
  if ((puVar15[0xe] & 0x4c) == 0) {
    bVar13 = bVar13 & 0xf;
  }
  pcVar11[2] = '\0';
  pcVar11[1] = bVar13;
  if (uVar12 == 0) {
    pcVar11[3] = '\x10';
    func_0x0c4349f0(pcVar11 + 4,uVar9);
    pcVar11 = pcVar11 + 0x14;
  }
  else {
    pcVar11[3] = '\x02';
    pcVar11[5] = cVar3;
    pcVar11[4] = cVar2;
    pcVar11 = pcVar11 + 6;
  }
  unaff_r6 = 0x2902;
  iVar10 = unaff_r7[4];
  iVar5 = unaff_r7[2];
  unaff_r11 = (char *)unaff_r7[5] + 1;
  *(char *)unaff_r7[5] = cVar6 + '\x01';
  *(char *)(iVar5 + unaff_r8) = (char)((int)unaff_r9 - iVar10 >> 5);
  unaff_r4 = pcVar11 + 1;
  unaff_r5 = *(undefined4 **)(unaff_r7[6] + 4);
  unaff_r10 = puVar15 + 0x10;
  goto LAB_0c32663e;
}


