//  @ 0xc326484  (thumb)

void FUN_0c326484(void)

{
  char cVar1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint in_r3;
  undefined4 uVar9;
  int iVar10;
  char *unaff_r4;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte bVar14;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar15;
  undefined4 *unaff_r9;
  undefined4 *puVar16;
  undefined4 *unaff_r10;
  uint unaff_r11;
  uint uVar17;
  char *pcVar18;
  undefined8 uVar19;
  char cVar2;
  
  do {
    if ((int)(in_r3 << 0x1d) < 0) {
      unaff_r6 = unaff_r6 | 0x30;
    }
    else {
      unaff_r6 = unaff_r6 | 0x10;
    }
    if ((int)(in_r3 << 0x1c) < 0) {
      unaff_r6 = unaff_r6 | 0x40;
    }
    uVar15 = unaff_r8;
    puVar16 = unaff_r9;
    if ((int)(in_r3 << 0x1b) < 0) {
      unaff_r6 = unaff_r6 | 0x80;
    }
LAB_0c3264a0:
    do {
      *unaff_r7 = puVar16 + 1;
      iVar4 = func_0x0c06674e(puVar16 + 1,0x2c6f7ffc,0xc);
      uVar9 = *unaff_r7;
      if (iVar4 == 0) {
        iVar4 = func_0x0c06674e((int)puVar16 + 0x12,0x2c6f800a,2);
        uVar9 = *unaff_r7;
        uVar12 = 0;
        if (iVar4 == 0) {
          uVar12 = (uint)*(ushort *)(puVar16 + 4);
        }
      }
      else {
        uVar12 = 0;
      }
      bVar14 = (byte)unaff_r6;
      cVar1 = (char)uVar12;
      cVar6 = (char)uVar15;
      cVar2 = (char)(uVar12 >> 8);
      unaff_r8 = uVar15;
      switch(unaff_r11) {
      case 0:
        cVar6 = '\0';
        *unaff_r4 = '\x01';
        unaff_r4[2] = '\0';
        goto code_r0x0c3264ee;
      case 1:
        cVar6 = '\x01';
        *unaff_r4 = '\x01';
        unaff_r4[2] = '\0';
code_r0x0c3264ee:
        unaff_r4[1] = bVar14;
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
          unaff_r4[8] = cVar2;
          unaff_r4[7] = cVar1;
          unaff_r4 = unaff_r4 + 9;
        }
        break;
      case 2:
        uVar5 = *puVar16;
        *unaff_r7 = uVar9;
        iVar4 = FUN_0c31ee84(uVar5);
        uVar9 = *unaff_r7;
        if (iVar4 == 0) {
          uVar19 = FUN_0c31eea8(0,0);
          uVar17 = (uint)((ulonglong)uVar19 >> 0x20);
          uVar9 = *unaff_r7;
          if ((uint)uVar19 < 0x80) {
            iVar4 = func_0x0c30e954(0x14);
            *(char *)(iVar4 + 0x10) = (char)uVar19;
            FUN_0c321220();
            uVar9 = *unaff_r7;
            uVar17 = (uint)uVar19;
          }
        }
        else {
          uVar17 = (uint)*(byte *)(iVar4 + 0x10);
        }
        unaff_r4[2] = '\0';
        unaff_r4[3] = '\x02';
        unaff_r4[4] = '\x02';
        *unaff_r4 = cVar6;
        unaff_r4[1] = bVar14;
        unaff_r4[5] = '(';
        unaff_r4[7] = (char)uVar17;
        unaff_r4[8] = -1;
        if (uVar12 == 0) {
          unaff_r4[6] = '\x14';
          func_0x0c4349f0(unaff_r4 + 0xb,uVar9,0x10);
          unaff_r4 = unaff_r4 + 0x1b;
        }
        else {
          unaff_r4[6] = '\x06';
          unaff_r4[0xc] = cVar2;
          unaff_r4[0xb] = cVar1;
          unaff_r4 = unaff_r4 + 0xd;
        }
        break;
      case 3:
        unaff_r4[2] = '\0';
        unaff_r4[1] = '\x01';
        unaff_r4[3] = '\x02';
        unaff_r4[5] = '(';
        *unaff_r4 = cVar6;
        unaff_r4[4] = '\x03';
        unaff_r4[6] = '\x03';
        unaff_r4[7] = (char)puVar16[6];
        if (uVar12 == 0) {
          unaff_r4[6] = '\x13';
          *unaff_r7 = uVar9;
          pcVar11 = unaff_r4 + 0x1a;
          func_0x0c4349f0(unaff_r4 + 10,uVar9,0x10);
          uVar9 = *unaff_r7;
        }
        else {
          unaff_r4[6] = '\x05';
          unaff_r4[0xb] = cVar2;
          unaff_r4[10] = cVar1;
          pcVar11 = unaff_r4 + 0xc;
        }
        *pcVar11 = cVar6 + '\x01';
        if (-1 < (int)(puVar16[6] << 0x1e)) {
          bVar14 = bVar14 & 0xf0;
        }
        if ((puVar16[6] & 0x4c) == 0) {
          bVar14 = bVar14 & 0xf;
        }
        pcVar11[2] = '\0';
        pcVar11[1] = bVar14;
        if (uVar12 == 0) {
          pcVar11[3] = '\x10';
          func_0x0c4349f0(pcVar11 + 4,uVar9);
          pcVar11 = pcVar11 + 0x14;
        }
        else {
          pcVar11[3] = '\x02';
          pcVar11[5] = cVar2;
          pcVar11[4] = cVar1;
          pcVar11 = pcVar11 + 6;
        }
        iVar10 = unaff_r7[4];
        pcVar18 = (char *)unaff_r7[5];
        iVar4 = unaff_r7[2];
        *pcVar18 = cVar6 + '\x01';
        *(char *)(iVar4 + uVar15) = (char)((int)puVar16 - iVar10 >> 5);
        unaff_r4 = pcVar11 + 1;
        puVar13 = *(undefined4 **)(unaff_r7[6] + 4);
        unaff_r10 = puVar16;
        do {
          puVar3 = unaff_r10;
          unaff_r10 = puVar3 + 8;
          if ((puVar13 <= unaff_r10) || (*(char *)(puVar3 + 0xd) != '\x04')) {
            unaff_r10 = (undefined4 *)0x0;
            break;
          }
          iVar4 = func_0x0c06674e(puVar3 + 9,0x2c6f7ffc,0xc);
        } while ((iVar4 != 0) ||
                ((iVar4 = func_0x0c06674e((int)puVar3 + 0x32,0x2c6f800a,2), iVar4 != 0 ||
                 (*(short *)(puVar3 + 0xc) != 0x2902))));
        unaff_r8 = uVar15 + 2 & 0xff;
        if (unaff_r10 != (undefined4 *)0x0) {
          unaff_r7[3] = unaff_r8;
          unaff_r8 = uVar15 + 3 & 0xff;
        }
        unaff_r7[5] = pcVar18 + 1;
        break;
      case 4:
        if (puVar16 == unaff_r10) {
          unaff_r10 = (undefined4 *)0x0;
          uVar15 = unaff_r7[3];
        }
        *unaff_r4 = (char)uVar15;
        unaff_r4[2] = '\0';
        unaff_r4[1] = bVar14;
        if (uVar12 == 0) {
          unaff_r4[3] = '\x10';
          func_0x0c4349f0(unaff_r4 + 4,uVar9);
          pcVar11 = unaff_r4 + 0x14;
        }
        else {
          unaff_r4[3] = '\x02';
          unaff_r4[5] = cVar2;
          unaff_r4[4] = cVar1;
          pcVar11 = unaff_r4 + 6;
        }
        unaff_r4 = pcVar11 + 1;
      }
      puVar7 = (undefined1 *)unaff_r7[5];
      puVar8 = puVar7;
      if (*(char *)(puVar16 + 5) != '\x03') {
        iVar4 = unaff_r7[2];
        puVar8 = puVar7 + 1;
        *puVar7 = (char)uVar15;
        *(char *)(iVar4 + uVar15 + -1) = (char)((int)puVar16 - unaff_r7[4] >> 5);
        if (uVar15 != unaff_r7[3]) {
          unaff_r8 = unaff_r8 + 1 & 0xff;
        }
      }
      unaff_r9 = puVar16 + 8;
      unaff_r7[5] = puVar8;
      if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
        *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
        func_0x0c426814(unaff_r7[1]);
        func_0x0c070790(unaff_r7[6]);
        return;
      }
      unaff_r11 = (uint)*(byte *)(puVar16 + 0xd);
      in_r3 = puVar16[0xf];
      uVar15 = unaff_r8;
      puVar16 = unaff_r9;
      if (1 < unaff_r11 - 3) {
        unaff_r6 = 1;
        goto LAB_0c3264a0;
      }
      unaff_r6 = in_r3 & 1;
    } while (-1 < (int)(in_r3 << 0x1e));
  } while( true );
}


