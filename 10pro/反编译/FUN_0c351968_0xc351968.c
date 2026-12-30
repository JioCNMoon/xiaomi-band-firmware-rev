// FUN_0c351968 @ 0xc351968  (thumb)

void FUN_0c351968(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  char unaff_r4;
  int *piVar14;
  uint uVar15;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  undefined2 unaff_r10;
  undefined4 *puVar16;
  undefined4 *unaff_r11;
  
code_r0x0c351968:
  func_0x0c4c8980(unaff_r11,0,param_3);
  FUN_0c12a8bc(unaff_r11,0xb4,0x2cb6ec1c,unaff_r5);
  electronic(unaff_r11);
  unaff_r4 = unaff_r4 + -1;
  if (unaff_r4 != '\0') goto LAB_0c351850;
  uVar15 = *(uint *)(unaff_r7 + 0x10);
  do {
    softball();
    cVar3 = cRam20107180;
    if (cRam20107180 == '\x01') {
      bVar1 = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x10) = uRam2010717c;
      uVar2 = uRam2010717a;
      FUN_0c351c40(bVar1);
      uRam2010717c = *(undefined4 *)(unaff_r7 + 0x10);
      uRam2010717a = uVar2;
      cRam20107180 = cVar3;
      FUN_0c351204(*(undefined4 *)(unaff_r7 + 4),1);
    }
    else {
      FUN_0c351204(*(undefined4 *)(unaff_r7 + 4),0);
      FUN_0c34f6b4();
    }
    FUN_0c34f6c8(0);
LAB_0c3514fa:
    do {
      softball();
      if ((uVar15 != 0) || (*(int *)(unaff_r7 + 8) != 0)) {
        iVar10 = FUN_0c350280();
        if ((iVar10 != 0) && (iVar10 = FUN_0c353f38(), iVar10 == 0)) {
          FUN_0c3527fc(0x20107ba0,0x20107df8);
        }
        uVar5 = uRam20107df8;
        piVar14 = (int *)0x2cd0b430;
        *(uint *)(unaff_r7 + 0x10) = unaff_r9;
        uVar4 = uRam20107184;
        uVar15 = 0;
        do {
          while ((piVar14 = piVar14 + 1, *piVar14 == 0 ||
                 (-1 < (int)((*unaff_r8 >> (uVar15 & 0xff)) << 0x1f)))) {
            uVar15 = uVar15 + 1;
            if (piVar14 == (int *)0x2cd0b480) goto LAB_0c351562;
          }
          FUN_0c34ff70(0x20107188,uVar4,0x20107ba0,uVar5);
          uVar15 = uVar15 + 1;
        } while (piVar14 != (int *)0x2cd0b480);
LAB_0c351562:
        unaff_r9 = *(uint *)(unaff_r7 + 0x10);
      }
      if ((unaff_r9 & 0xc00) != 0) {
        shuttlecock_kicking(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc));
      }
      iVar10 = FUN_0c350238();
      if (iVar10 == 0) {
        if (*(int *)(unaff_r7 + 0x14) != 0x15) {
          uRam20107182 = 0;
          return;
        }
LAB_0c35179a:
        iVar10 = unaff_r7 + 0x1c;
        func_0x0c4c8980(iVar10,0,0xb4);
        FUN_0c12a8bc(iVar10,0xb4,0x2cb6ec64,unaff_r9);
        electronic(iVar10);
        func_0x0c4c8980(iVar10,0,0xb4);
        FUN_0c12a8bc(iVar10,0xb4,0x2cb6eca4,unaff_r9);
        electronic(iVar10);
        func_0x0c4c8980(iVar10,0,0xb4);
        FUN_0c12a8bc(iVar10,0xb4,0x2cb6ece4,unaff_r9);
        electronic(iVar10);
        FUN_0c350264(4);
        FUN_0c350490();
        uRam20107182 = 0;
        return;
      }
      iVar10 = unaff_r7 + 0x1c;
      func_0x0c4c8980(iVar10,0,0xb4);
      uVar11 = FUN_0c350238();
      FUN_0c12a8bc(iVar10,0xb4,0x2cb6ed24,uVar11);
      electronic(iVar10);
      if (*(int *)(unaff_r7 + 0x14) == 0x15) goto LAB_0c35179a;
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1U & 0xff;
      uVar8 = deco_install_count();
      *(ushort *)(unaff_r7 + 0x1a) = uVar8 & 0x4f60;
      cross_country_skiing(unaff_r7 + 0x1a,0);
      uVar8 = *(ushort *)(unaff_r7 + 0x1a);
      unaff_r9 = (uint)uVar8;
      if ((uVar8 & 0x400) != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x1c);
        func_0x0c4c8980(puVar16,0,0xb4);
        uVar7 = uRam2cb6ea50;
        uVar6 = uRam2cb6ea4c;
        uVar11 = uRam2cb6ea48;
        *puVar16 = uRam2cb6ea44;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
        uVar7 = uRam2cb6ea60;
        uVar6 = uRam2cb6ea5c;
        uVar11 = uRam2cb6ea58;
        *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ea54;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ea64;
        electronic(puVar16);
      }
      if ((uVar8 & 0x800) != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x1c);
        func_0x0c4c8980(puVar16,0,0xb4);
        uVar7 = uRam2cb6ea74;
        uVar6 = uRam2cb6ea70;
        uVar11 = uRam2cb6ea6c;
        *puVar16 = uRam2cb6ea68;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
        uVar7 = uRam2cb6ea84;
        uVar6 = uRam2cb6ea80;
        uVar11 = uRam2cb6ea7c;
        *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ea78;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        uVar11 = uRam2cb6ea8c;
        *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ea88;
        *(char *)(unaff_r7 + 0x40) = (char)uVar11;
        electronic(puVar16);
      }
      iVar10 = FUN_0c350238();
      if (iVar10 << 0x1e < 0) {
        unaff_r9 = unaff_r9 | 0x800;
        *(short *)(unaff_r7 + 0x1a) = (short)unaff_r9;
        FUN_0c350264(2);
        *(undefined4 *)(unaff_r7 + 0xc) = 1;
      }
      else {
        iVar10 = FUN_0c350238();
        if (iVar10 << 0x1c < 0) {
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
      uVar15 = unaff_r9 & 0x60;
      uRam20107184 = unaff_r10;
      if ((uVar15 == 0) && (uVar9 = FUN_0c350238(), (uVar9 & 5) == 0)) {
LAB_0c3514d8:
        FUN_0c352838();
        if (cRam20107180 == '\0' && *(int *)(unaff_r7 + 0x14) == 0) {
LAB_0c3514e6:
          FUN_0c353f18(0x20107188,uRam20107184,uRam200cc454);
        }
      }
      else {
        uVar9 = basketball(0x50a);
        iVar10 = (uVar9 & 0x3fff) * 4;
        if (cRam200cc453 == '\0') {
          uVar12 = FUN_0c350238();
          *(uint *)(unaff_r7 + 8) = uVar12 & 5;
          if (((uVar12 & 5) == 0) &&
             (iVar13 = FUN_0c34f3c4(), iVar10 + iVar13 * -4 < 0 != SBORROW4(iVar10,iVar13 * 4))) {
            puVar16 = (undefined4 *)(unaff_r7 + 0x1c);
            func_0x0c4c8980(puVar16,*(undefined4 *)(unaff_r7 + 8),0xb4);
            uVar7 = uRam2cb6ea9c;
            uVar6 = uRam2cb6ea98;
            uVar11 = uRam2cb6ea94;
            *puVar16 = uRam2cb6ea90;
            *(undefined4 *)(unaff_r7 + 0x20) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
            uVar7 = uRam2cb6eaac;
            uVar6 = uRam2cb6eaa8;
            uVar11 = uRam2cb6eaa4;
            *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6eaa0;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            uVar6 = uRam2cb6eab8;
            uVar11 = uRam2cb6eab4;
            *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6eab0;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
            *(char *)(unaff_r7 + 0x44) = (char)uVar6;
            electronic(puVar16);
            FUN_0c350264(5);
            goto LAB_0c3514d8;
          }
        }
        FUN_0c350264(5);
        if ((uVar9 & 0x3fff) == 0) goto LAB_0c3514d8;
        iVar10 = FUN_0c694ae4(0x20107188,0x20107184,iVar10);
        if (iVar10 == 4) {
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
    } while (((unaff_r9 & 0x4000) == 0) || (iVar10 = FUN_0c34f6b4(), iVar10 != 0));
    unaff_r11 = (undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c4c8980(unaff_r11,0,0xb4);
    uVar11 = FUN_0c34f6a0();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
    FUN_0c34f6b4();
    FUN_0c12a8bc(unaff_r11,0xb4,0x2cb6eabc,*(undefined4 *)(unaff_r7 + 0x10));
    electronic(unaff_r11);
    iVar10 = FUN_0c34f6a0();
    if (iVar10 != 0) {
      FUN_0c351a14(0xffffffff,1);
      FUN_0c34eeb0(0);
      goto LAB_0c3514fa;
    }
    func_0x0c4c8980(unaff_r11,0,0xb4);
    func_0x0c4c8db0(unaff_r11,0x2cb6eb28,0x42);
    electronic(unaff_r11);
    FUN_0c34f6c8(1);
    *(uint *)(unaff_r7 + 0x10) = uVar15;
    unaff_r4 = '\x05';
    unaff_r6 = (byte *)0x20107179;
    *(uint *)(unaff_r7 + 4) = *unaff_r8;
LAB_0c351850:
    handball();
    draughts(0x1e);
    uVar15 = *unaff_r8;
    func_0x0c4c8980(unaff_r11,0,0xb4);
    FUN_0c12a8bc(unaff_r11,0xb4,0x2cb6eb6c,uVar15);
    electronic(unaff_r11);
    FUN_0c351a14(uVar15,1);
    FUN_0c34f6b4();
    func_0x0c4c8980(unaff_r11,0,0xb4);
    FUN_0c12a8bc(unaff_r11,0xb4,0x2cb6eba4,*unaff_r6);
    electronic(unaff_r11);
    unaff_r5 = FUN_0c34eeb0((uint)*unaff_r6 * 8 + 0x2cd0b728);
    if (unaff_r5 != 0) break;
    uVar15 = *(uint *)(unaff_r7 + 0x10);
    func_0x0c4c8980(unaff_r11,0,0xb4);
    uVar7 = uRam2cb6ebec;
    uVar6 = uRam2cb6ebe8;
    uVar11 = uRam2cb6ebe4;
    *unaff_r11 = uRam2cb6ebe0;
    unaff_r11[1] = uVar11;
    unaff_r11[2] = uVar6;
    unaff_r11[3] = uVar7;
    uVar7 = uRam2cb6ebfc;
    uVar6 = uRam2cb6ebf8;
    uVar11 = uRam2cb6ebf4;
    unaff_r11[4] = uRam2cb6ebf0;
    unaff_r11[5] = uVar11;
    unaff_r11[6] = uVar6;
    unaff_r11[7] = uVar7;
    uVar7 = uRam2cb6ec0c;
    uVar6 = uRam2cb6ec08;
    uVar11 = uRam2cb6ec04;
    unaff_r11[8] = uRam2cb6ec00;
    unaff_r11[9] = uVar11;
    unaff_r11[10] = uVar6;
    unaff_r11[0xb] = uVar7;
    uVar6 = uRam2cb6ec18;
    uVar11 = uRam2cb6ec14;
    unaff_r11[0xc] = uRam2cb6ec10;
    unaff_r11[0xd] = uVar11;
    *(short *)(unaff_r11 + 0xe) = (short)uVar6;
    *(char *)((int)unaff_r11 + 0x3a) = (char)((uint)uVar6 >> 0x10);
    electronic(unaff_r11);
  } while( true );
  param_3 = 0xb4;
  goto code_r0x0c351968;
}


