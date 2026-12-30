// FUN_0c35164c @ 0xc35164c  (thumb)

void FUN_0c35164c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  undefined2 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar16;
  
  do {
    func_0x0c4c8980(unaff_r11,0,param_3);
    uVar10 = unaff_r5[1];
    uVar11 = unaff_r5[2];
    uVar13 = unaff_r5[3];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar10;
    unaff_r4[2] = uVar11;
    unaff_r4[3] = uVar13;
    uVar10 = unaff_r5[5];
    uVar11 = unaff_r5[6];
    uVar13 = unaff_r5[7];
    unaff_r4[4] = unaff_r5[4];
    unaff_r4[5] = uVar10;
    unaff_r4[6] = uVar11;
    unaff_r4[7] = uVar13;
    uVar10 = unaff_r5[9];
    unaff_r4[8] = unaff_r5[8];
    *(char *)(unaff_r4 + 9) = (char)uVar10;
    electronic(unaff_r11);
    do {
      iVar6 = FUN_0c350238();
      if (iVar6 << 0x1e < 0) {
        unaff_r9 = unaff_r9 | 0x800;
        *(short *)(unaff_r7 + 0x1a) = (short)unaff_r9;
        FUN_0c350264(2);
        *(undefined4 *)(unaff_r7 + 0xc) = 1;
      }
      else {
        iVar6 = FUN_0c350238();
        if (iVar6 << 0x1c < 0) {
          unaff_r9 = unaff_r9 | 0x400;
          *(short *)(unaff_r7 + 0x1a) = (short)unaff_r9;
          FUN_0c350264(8);
          *(undefined4 *)(unaff_r7 + 0xc) = 1;
        }
      }
      FUN_0c350264(0x30);
      if (cRam200cc453 == '\x01') {
        unaff_r9 = unaff_r9 | 0x20;
      }
      if (cRam200cc453 == '\x01') {
        *(short *)(unaff_r7 + 0x1a) = (short)unaff_r9;
      }
      uVar14 = unaff_r9 & 0x60;
      uRam20107184 = unaff_r10;
      if ((uVar14 == 0) && (uVar7 = FUN_0c350238(), (uVar7 & 5) == 0)) {
LAB_0c3514d8:
        FUN_0c352838();
        if (cRam20107180 == '\0' && *(int *)(unaff_r7 + 0x14) == 0) {
LAB_0c3514e6:
          FUN_0c353f18(0x20107188,uRam20107184,uRam200cc454);
        }
      }
      else {
        uVar7 = basketball(0x50a);
        iVar6 = (uVar7 & 0x3fff) * 4;
        if (cRam200cc453 == '\0') {
          uVar8 = FUN_0c350238();
          *(uint *)(unaff_r7 + 8) = uVar8 & 5;
          if (((uVar8 & 5) == 0) &&
             (iVar9 = FUN_0c34f3c4(), iVar6 + iVar9 * -4 < 0 != SBORROW4(iVar6,iVar9 * 4))) {
            puVar16 = (undefined4 *)(unaff_r7 + 0x1c);
            func_0x0c4c8980(puVar16,*(undefined4 *)(unaff_r7 + 8),0xb4);
            uVar13 = uRam2cb6ea9c;
            uVar11 = uRam2cb6ea98;
            uVar10 = uRam2cb6ea94;
            *puVar16 = uRam2cb6ea90;
            *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x24) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x28) = uVar13;
            uVar13 = uRam2cb6eaac;
            uVar11 = uRam2cb6eaa8;
            uVar10 = uRam2cb6eaa4;
            *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6eaa0;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar13;
            uVar11 = uRam2cb6eab8;
            uVar10 = uRam2cb6eab4;
            *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6eab0;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
            *(char *)(unaff_r7 + 0x44) = (char)uVar11;
            electronic(puVar16);
            FUN_0c350264(5);
            goto LAB_0c3514d8;
          }
        }
        FUN_0c350264(5);
        if ((uVar7 & 0x3fff) == 0) goto LAB_0c3514d8;
        iVar6 = FUN_0c694ae4(0x20107188,0x20107184,iVar6);
        if (iVar6 == 4) {
          FUN_0c35024c();
        }
        uRam20107b89 = FUN_0c34ecc4(0x50c,1);
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          FUN_0c350530();
          FUN_0c352838();
          if (cRam20107180 != '\0') goto LAB_0c3514f4;
          goto LAB_0c3514e6;
        }
        FUN_0c352838();
      }
LAB_0c3514f4:
      if (((unaff_r9 & 0x4000) != 0) && (iVar6 = FUN_0c34f6b4(), iVar6 == 0)) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x1c);
        func_0x0c4c8980(puVar16,0,0xb4);
        uVar10 = FUN_0c34f6a0();
        *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
        FUN_0c34f6b4();
        FUN_0c12a8bc(puVar16,0xb4,0x2cb6eabc,*(undefined4 *)(unaff_r7 + 0x10));
        electronic(puVar16);
        iVar6 = FUN_0c34f6a0();
        if (iVar6 == 0) {
          func_0x0c4c8980(puVar16,0,0xb4);
          func_0x0c4c8db0(puVar16,0x2cb6eb28,0x42);
          electronic(puVar16);
          FUN_0c34f6c8(1);
          *(uint *)(unaff_r7 + 0x10) = uVar14;
          cVar12 = '\x05';
          *(uint *)(unaff_r7 + 4) = *unaff_r8;
          do {
            handball();
            draughts(0x1e);
            uVar14 = *unaff_r8;
            func_0x0c4c8980(puVar16,0,0xb4);
            FUN_0c12a8bc(puVar16,0xb4,0x2cb6eb6c,uVar14);
            electronic(puVar16);
            FUN_0c351a14(uVar14,1);
            FUN_0c34f6b4();
            func_0x0c4c8980(puVar16,0,0xb4);
            FUN_0c12a8bc(puVar16,0xb4,0x2cb6eba4,bRam20107179);
            electronic(puVar16);
            iVar6 = FUN_0c34eeb0((uint)bRam20107179 * 8 + 0x2cd0b728);
            if (iVar6 == 0) {
              uVar14 = *(uint *)(unaff_r7 + 0x10);
              func_0x0c4c8980(puVar16,0,0xb4);
              uVar13 = uRam2cb6ebec;
              uVar11 = uRam2cb6ebe8;
              uVar10 = uRam2cb6ebe4;
              *puVar16 = uRam2cb6ebe0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
              *(undefined4 *)(unaff_r7 + 0x24) = uVar11;
              *(undefined4 *)(unaff_r7 + 0x28) = uVar13;
              uVar13 = uRam2cb6ebfc;
              uVar11 = uRam2cb6ebf8;
              uVar10 = uRam2cb6ebf4;
              *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ebf0;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar10;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar11;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar13;
              uVar13 = uRam2cb6ec0c;
              uVar11 = uRam2cb6ec08;
              uVar10 = uRam2cb6ec04;
              *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ec00;
              *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
              *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
              *(undefined4 *)(unaff_r7 + 0x48) = uVar13;
              uVar11 = uRam2cb6ec18;
              uVar10 = uRam2cb6ec14;
              *(undefined4 *)(unaff_r7 + 0x4c) = uRam2cb6ec10;
              *(undefined4 *)(unaff_r7 + 0x50) = uVar10;
              *(short *)(unaff_r7 + 0x54) = (short)uVar11;
              *(char *)(unaff_r7 + 0x56) = (char)((uint)uVar11 >> 0x10);
              electronic(puVar16);
              goto LAB_0c3518ec;
            }
            func_0x0c4c8980(puVar16,0,0xb4);
            FUN_0c12a8bc(puVar16,0xb4,0x2cb6ec1c,iVar6);
            electronic(puVar16);
            cVar12 = cVar12 + -1;
          } while (cVar12 != '\0');
          uVar14 = *(uint *)(unaff_r7 + 0x10);
LAB_0c3518ec:
          softball();
          cVar12 = cRam20107180;
          bVar1 = bRam20107179;
          if (cRam20107180 == '\x01') {
            *(undefined4 *)(unaff_r7 + 0x10) = uRam2010717c;
            uVar2 = uRam2010717a;
            FUN_0c351c40(bVar1);
            uRam2010717c = *(undefined4 *)(unaff_r7 + 0x10);
            uRam2010717a = uVar2;
            cRam20107180 = cVar12;
            FUN_0c351204(*(undefined4 *)(unaff_r7 + 4),1);
          }
          else {
            FUN_0c351204(*(undefined4 *)(unaff_r7 + 4),0);
            FUN_0c34f6b4();
          }
          FUN_0c34f6c8(0);
        }
        else {
          FUN_0c351a14(0xffffffff,1);
          FUN_0c34eeb0(0);
        }
      }
      softball();
      if ((uVar14 != 0) || (*(int *)(unaff_r7 + 8) != 0)) {
        iVar6 = FUN_0c350280();
        if ((iVar6 != 0) && (iVar6 = FUN_0c353f38(), iVar6 == 0)) {
          FUN_0c3527fc(0x20107ba0,0x20107df8);
        }
        uVar4 = uRam20107df8;
        piVar15 = (int *)0x2cd0b430;
        *(uint *)(unaff_r7 + 0x10) = unaff_r9;
        uVar3 = uRam20107184;
        uVar14 = 0;
        do {
          while ((piVar15 = piVar15 + 1, *piVar15 == 0 ||
                 (-1 < (int)((*unaff_r8 >> (uVar14 & 0xff)) << 0x1f)))) {
            uVar14 = uVar14 + 1;
            if (piVar15 == (int *)0x2cd0b480) goto LAB_0c351562;
          }
          FUN_0c34ff70(0x20107188,uVar3,0x20107ba0,uVar4);
          uVar14 = uVar14 + 1;
        } while (piVar15 != (int *)0x2cd0b480);
LAB_0c351562:
        unaff_r9 = *(uint *)(unaff_r7 + 0x10);
      }
      if ((unaff_r9 & 0xc00) != 0) {
        shuttlecock_kicking(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc));
      }
      iVar6 = FUN_0c350238();
      if (iVar6 == 0) {
        if (*(int *)(unaff_r7 + 0x14) != 0x15) {
          uRam20107182 = 0;
          return;
        }
LAB_0c35179a:
        iVar6 = unaff_r7 + 0x1c;
        func_0x0c4c8980(iVar6,0,0xb4);
        FUN_0c12a8bc(iVar6,0xb4,0x2cb6ec64,unaff_r9);
        electronic(iVar6);
        func_0x0c4c8980(iVar6,0,0xb4);
        FUN_0c12a8bc(iVar6,0xb4,0x2cb6eca4,unaff_r9);
        electronic(iVar6);
        func_0x0c4c8980(iVar6,0,0xb4);
        FUN_0c12a8bc(iVar6,0xb4,0x2cb6ece4,unaff_r9);
        electronic(iVar6);
        FUN_0c350264(4);
        FUN_0c350490();
        uRam20107182 = 0;
        return;
      }
      iVar6 = unaff_r7 + 0x1c;
      func_0x0c4c8980(iVar6,0,0xb4);
      uVar10 = FUN_0c350238();
      FUN_0c12a8bc(iVar6,0xb4,0x2cb6ed24,uVar10);
      electronic(iVar6);
      if (*(int *)(unaff_r7 + 0x14) == 0x15) goto LAB_0c35179a;
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1U & 0xff;
      uVar5 = deco_install_count();
      *(ushort *)(unaff_r7 + 0x1a) = uVar5 & 0x4f60;
      cross_country_skiing(unaff_r7 + 0x1a,0);
      uVar5 = *(ushort *)(unaff_r7 + 0x1a);
      unaff_r9 = (uint)uVar5;
      if ((uVar5 & 0x400) != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x1c);
        func_0x0c4c8980(puVar16,0,0xb4);
        uVar13 = uRam2cb6ea50;
        uVar11 = uRam2cb6ea4c;
        uVar10 = uRam2cb6ea48;
        *puVar16 = uRam2cb6ea44;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar13;
        uVar13 = uRam2cb6ea60;
        uVar11 = uRam2cb6ea5c;
        uVar10 = uRam2cb6ea58;
        *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ea54;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar13;
        *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ea64;
        electronic(puVar16);
      }
    } while ((uVar5 & 0x800) == 0);
    unaff_r4 = (undefined4 *)(unaff_r7 + 0x1c);
    unaff_r5 = (undefined4 *)0x2cb6ea68;
    param_3 = 0xb4;
    unaff_r11 = unaff_r4;
  } while( true );
}


