// FUN_0c351694 @ 0xc351694  (thumb)

void FUN_0c351694(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  int *piVar12;
  uint unaff_r4;
  uint uVar13;
  int unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  undefined2 unaff_r10;
  undefined4 *puVar14;
  
code_r0x0c351694:
  iVar9 = FUN_0c694ae4(0x20107188,0x20107184,unaff_r5);
  if (iVar9 == 4) {
    FUN_0c35024c();
  }
  uRam20107b89 = FUN_0c34ecc4(0x50c,1);
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    FUN_0c350530();
    FUN_0c352838();
    if (cRam20107180 == '\0') goto LAB_0c3514e6;
  }
  else {
    FUN_0c352838();
  }
LAB_0c3514f4:
  if (((unaff_r9 & 0x4000) != 0) && (iVar9 = FUN_0c34f6b4(), iVar9 == 0)) {
    puVar14 = (undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c4c8980(puVar14,0,0xb4);
    uVar8 = FUN_0c34f6a0();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
    FUN_0c34f6b4();
    FUN_0c12a8bc(puVar14,0xb4,0x2cb6eabc,*(undefined4 *)(unaff_r7 + 0x10));
    electronic(puVar14);
    iVar9 = FUN_0c34f6a0();
    if (iVar9 == 0) {
      func_0x0c4c8980(puVar14,0,0xb4);
      func_0x0c4c8db0(puVar14,0x2cb6eb28,0x42);
      electronic(puVar14);
      FUN_0c34f6c8(1);
      *(uint *)(unaff_r7 + 0x10) = unaff_r4;
      cVar11 = '\x05';
      *(uint *)(unaff_r7 + 4) = *unaff_r8;
      do {
        handball();
        draughts(0x1e);
        uVar13 = *unaff_r8;
        func_0x0c4c8980(puVar14,0,0xb4);
        FUN_0c12a8bc(puVar14,0xb4,0x2cb6eb6c,uVar13);
        electronic(puVar14);
        FUN_0c351a14(uVar13,1);
        FUN_0c34f6b4();
        func_0x0c4c8980(puVar14,0,0xb4);
        FUN_0c12a8bc(puVar14,0xb4,0x2cb6eba4,bRam20107179);
        electronic(puVar14);
        iVar9 = FUN_0c34eeb0((uint)bRam20107179 * 8 + 0x2cd0b728);
        if (iVar9 == 0) {
          unaff_r4 = *(uint *)(unaff_r7 + 0x10);
          func_0x0c4c8980(puVar14,0,0xb4);
          uVar6 = uRam2cb6ebec;
          uVar5 = uRam2cb6ebe8;
          uVar8 = uRam2cb6ebe4;
          *puVar14 = uRam2cb6ebe0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
          uVar6 = uRam2cb6ebfc;
          uVar5 = uRam2cb6ebf8;
          uVar8 = uRam2cb6ebf4;
          *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ebf0;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          uVar6 = uRam2cb6ec0c;
          uVar5 = uRam2cb6ec08;
          uVar8 = uRam2cb6ec04;
          *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ec00;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
          uVar5 = uRam2cb6ec18;
          uVar8 = uRam2cb6ec14;
          *(undefined4 *)(unaff_r7 + 0x4c) = uRam2cb6ec10;
          *(undefined4 *)(unaff_r7 + 0x50) = uVar8;
          *(short *)(unaff_r7 + 0x54) = (short)uVar5;
          *(char *)(unaff_r7 + 0x56) = (char)((uint)uVar5 >> 0x10);
          electronic(puVar14);
          goto LAB_0c3518ec;
        }
        func_0x0c4c8980(puVar14,0,0xb4);
        FUN_0c12a8bc(puVar14,0xb4,0x2cb6ec1c,iVar9);
        electronic(puVar14);
        cVar11 = cVar11 + -1;
      } while (cVar11 != '\0');
      unaff_r4 = *(uint *)(unaff_r7 + 0x10);
LAB_0c3518ec:
      softball();
      cVar11 = cRam20107180;
      bVar1 = bRam20107179;
      if (cRam20107180 == '\x01') {
        *(undefined4 *)(unaff_r7 + 0x10) = uRam2010717c;
        uVar2 = uRam2010717a;
        FUN_0c351c40(bVar1);
        uRam2010717c = *(undefined4 *)(unaff_r7 + 0x10);
        uRam2010717a = uVar2;
        cRam20107180 = cVar11;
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
  if ((unaff_r4 != 0) || (*(int *)(unaff_r7 + 8) != 0)) {
    iVar9 = FUN_0c350280();
    if ((iVar9 != 0) && (iVar9 = FUN_0c353f38(), iVar9 == 0)) {
      FUN_0c3527fc(0x20107ba0,0x20107df8);
    }
    uVar4 = uRam20107df8;
    piVar12 = (int *)0x2cd0b430;
    *(uint *)(unaff_r7 + 0x10) = unaff_r9;
    uVar3 = uRam20107184;
    uVar13 = 0;
    do {
      while ((piVar12 = piVar12 + 1, *piVar12 == 0 ||
             (-1 < (int)((*unaff_r8 >> (uVar13 & 0xff)) << 0x1f)))) {
        uVar13 = uVar13 + 1;
        if (piVar12 == (int *)0x2cd0b480) goto LAB_0c351562;
      }
      FUN_0c34ff70(0x20107188,uVar3,0x20107ba0,uVar4);
      uVar13 = uVar13 + 1;
    } while (piVar12 != (int *)0x2cd0b480);
LAB_0c351562:
    unaff_r9 = *(uint *)(unaff_r7 + 0x10);
  }
  if ((unaff_r9 & 0xc00) != 0) {
    shuttlecock_kicking(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc));
  }
  iVar9 = FUN_0c350238();
  if (iVar9 == 0) {
    if (*(int *)(unaff_r7 + 0x14) != 0x15) {
      uRam20107182 = 0;
      return;
    }
LAB_0c35179a:
    iVar9 = unaff_r7 + 0x1c;
    func_0x0c4c8980(iVar9,0,0xb4);
    FUN_0c12a8bc(iVar9,0xb4,0x2cb6ec64,unaff_r9);
    electronic(iVar9);
    func_0x0c4c8980(iVar9,0,0xb4);
    FUN_0c12a8bc(iVar9,0xb4,0x2cb6eca4,unaff_r9);
    electronic(iVar9);
    func_0x0c4c8980(iVar9,0,0xb4);
    FUN_0c12a8bc(iVar9,0xb4,0x2cb6ece4,unaff_r9);
    electronic(iVar9);
    FUN_0c350264(4);
    FUN_0c350490();
    uRam20107182 = 0;
    return;
  }
  iVar9 = unaff_r7 + 0x1c;
  func_0x0c4c8980(iVar9,0,0xb4);
  uVar8 = FUN_0c350238();
  FUN_0c12a8bc(iVar9,0xb4,0x2cb6ed24,uVar8);
  electronic(iVar9);
  if (*(int *)(unaff_r7 + 0x14) == 0x15) goto LAB_0c35179a;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1U & 0xff;
  uVar7 = deco_install_count();
  *(ushort *)(unaff_r7 + 0x1a) = uVar7 & 0x4f60;
  cross_country_skiing(unaff_r7 + 0x1a,0);
  uVar7 = *(ushort *)(unaff_r7 + 0x1a);
  unaff_r9 = (uint)uVar7;
  if ((uVar7 & 0x400) != 0) {
    puVar14 = (undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c4c8980(puVar14,0,0xb4);
    uVar6 = uRam2cb6ea50;
    uVar5 = uRam2cb6ea4c;
    uVar8 = uRam2cb6ea48;
    *puVar14 = uRam2cb6ea44;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
    uVar6 = uRam2cb6ea60;
    uVar5 = uRam2cb6ea5c;
    uVar8 = uRam2cb6ea58;
    *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ea54;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ea64;
    electronic(puVar14);
  }
  if ((uVar7 & 0x800) != 0) {
    puVar14 = (undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c4c8980(puVar14,0,0xb4);
    uVar6 = uRam2cb6ea74;
    uVar5 = uRam2cb6ea70;
    uVar8 = uRam2cb6ea6c;
    *puVar14 = uRam2cb6ea68;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
    uVar6 = uRam2cb6ea84;
    uVar5 = uRam2cb6ea80;
    uVar8 = uRam2cb6ea7c;
    *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6ea78;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
    uVar8 = uRam2cb6ea8c;
    *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6ea88;
    *(char *)(unaff_r7 + 0x40) = (char)uVar8;
    electronic(puVar14);
  }
  iVar9 = FUN_0c350238();
  if (iVar9 << 0x1e < 0) {
    unaff_r9 = unaff_r9 | 0x800;
    *(short *)(unaff_r7 + 0x1a) = (short)unaff_r9;
    FUN_0c350264(2);
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
  }
  else {
    iVar9 = FUN_0c350238();
    if (iVar9 << 0x1c < 0) {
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
  unaff_r4 = unaff_r9 & 0x60;
  uRam20107184 = unaff_r10;
  if ((unaff_r4 != 0) || (uVar13 = FUN_0c350238(), (uVar13 & 5) != 0)) {
    uVar13 = basketball(0x50a);
    unaff_r5 = (uVar13 & 0x3fff) * 4;
    if (cRam200cc453 == '\0') {
      uVar10 = FUN_0c350238();
      *(uint *)(unaff_r7 + 8) = uVar10 & 5;
      if (((uVar10 & 5) == 0) &&
         (iVar9 = FUN_0c34f3c4(), unaff_r5 + iVar9 * -4 < 0 != SBORROW4(unaff_r5,iVar9 * 4))) {
        puVar14 = (undefined4 *)(unaff_r7 + 0x1c);
        func_0x0c4c8980(puVar14,*(undefined4 *)(unaff_r7 + 8),0xb4);
        uVar6 = uRam2cb6ea9c;
        uVar5 = uRam2cb6ea98;
        uVar8 = uRam2cb6ea94;
        *puVar14 = uRam2cb6ea90;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
        uVar6 = uRam2cb6eaac;
        uVar5 = uRam2cb6eaa8;
        uVar8 = uRam2cb6eaa4;
        *(undefined4 *)(unaff_r7 + 0x2c) = uRam2cb6eaa0;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
        uVar5 = uRam2cb6eab8;
        uVar8 = uRam2cb6eab4;
        *(undefined4 *)(unaff_r7 + 0x3c) = uRam2cb6eab0;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(char *)(unaff_r7 + 0x44) = (char)uVar5;
        electronic(puVar14);
        FUN_0c350264(5);
        goto LAB_0c3514d8;
      }
    }
    FUN_0c350264(5);
    if ((uVar13 & 0x3fff) != 0) goto code_r0x0c351694;
  }
LAB_0c3514d8:
  FUN_0c352838();
  if (cRam20107180 == '\0' && *(int *)(unaff_r7 + 0x14) == 0) {
LAB_0c3514e6:
    FUN_0c353f18(0x20107188,uRam20107184,uRam200cc454);
  }
  goto LAB_0c3514f4;
}


