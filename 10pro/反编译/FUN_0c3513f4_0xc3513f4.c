// FUN_0c3513f4 @ 0xc3513f4  (thumb)

void FUN_0c3513f4(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  int *piVar12;
  ushort uVar13;
  uint uStack_f0;
  undefined4 uStack_ec;
  ushort uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  
  baseball();
  if (cRam20107183 == '\0') {
    func_0x0c4c8980(&uStack_dc,0,0xb4);
    FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6e980,0x2cd0b398);
    electronic(&uStack_dc);
    return;
  }
  uStack_de = 0;
  uRam20107182 = 1;
  if (cRam200cc458 != '\a') {
    if (cRam200cc453 == '\0') {
      iVar5 = FUN_0c350238();
      if ((iVar5 == 0) && (cRam20107181 == '\0')) {
        func_0x0c4c8980(&uStack_dc,0,0xb4);
        func_0x0c4c8db0(&uStack_dc,0x2cb6e9a8,0x5e);
        electronic(&uStack_dc);
        func_0x0c4c8980(&uStack_dc,0,0xb4);
        uStack_dc = uRam2cb6ea08;
        uStack_d8 = uRam2cb6ea0c;
        uStack_d4 = uRam2cb6ea10;
        uStack_d0 = uRam2cb6ea14;
        uStack_cc = uRam2cb6ea18;
        uStack_c8 = uRam2cb6ea1c;
        uStack_c4 = uRam2cb6ea20;
        uStack_c0 = uRam2cb6ea24;
        uStack_bc = uRam2cb6ea28;
        uStack_b8 = uRam2cb6ea2c;
        uStack_b4 = uRam2cb6ea30;
        uStack_b0 = uRam2cb6ea34;
        uStack_ac = uRam2cb6ea38;
        uStack_a8 = uRam2cb6ea3c;
        uStack_a4 = CONCAT11(uStack_a4._1_1_,(char)uRam2cb6ea40);
        electronic(&uStack_dc);
        return;
      }
      if (cRam200cc453 == '\0') {
        cRam20107181 = cRam200cc453;
      }
    }
    uStack_f0 = 0;
    cVar10 = '\0';
    uStack_ec = 0;
LAB_0c35143e:
    uStack_de = deco_install_count();
    uStack_de = uStack_de & 0x4f60;
    cross_country_skiing(&uStack_de,0);
    uVar13 = uStack_de;
    if ((uStack_de & 0x400) != 0) {
      func_0x0c4c8980(&uStack_dc,0,0xb4);
      uStack_dc = uRam2cb6ea44;
      uStack_d8 = uRam2cb6ea48;
      uStack_d4 = uRam2cb6ea4c;
      uStack_d0 = uRam2cb6ea50;
      uStack_cc = uRam2cb6ea54;
      uStack_c8 = uRam2cb6ea58;
      uStack_c4 = uRam2cb6ea5c;
      uStack_c0 = uRam2cb6ea60;
      uStack_bc = uRam2cb6ea64;
      electronic(&uStack_dc);
    }
    if ((uVar13 & 0x800) != 0) {
      func_0x0c4c8980(&uStack_dc,0,0xb4);
      uStack_dc = uRam2cb6ea68;
      uStack_d8 = uRam2cb6ea6c;
      uStack_d4 = uRam2cb6ea70;
      uStack_d0 = uRam2cb6ea74;
      uStack_cc = uRam2cb6ea78;
      uStack_c8 = uRam2cb6ea7c;
      uStack_c4 = uRam2cb6ea80;
      uStack_c0 = uRam2cb6ea84;
      uStack_bc = uRam2cb6ea88;
      uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)uRam2cb6ea8c);
      electronic(&uStack_dc);
    }
    iVar5 = FUN_0c350238();
    if (iVar5 << 0x1e < 0) {
      uVar13 = uVar13 | 0x800;
      uStack_de = uVar13;
      FUN_0c350264(2);
      uStack_ec = 1;
    }
    else {
      iVar5 = FUN_0c350238();
      if (iVar5 << 0x1c < 0) {
        uVar13 = uVar13 | 0x400;
        uStack_de = uVar13;
        FUN_0c350264(8);
        uStack_ec = 1;
      }
    }
    FUN_0c350264(0x30);
    if (cRam200cc453 == '\x01') {
      uStack_de = uVar13 | 0x20;
      uVar13 = uStack_de;
    }
    uRam20107184 = 0;
    if (((uVar13 & 0x60) == 0) && (uVar6 = FUN_0c350238(), (uVar6 & 5) == 0)) {
LAB_0c3514d8:
      FUN_0c352838();
      if (cRam20107180 == '\0' && cVar10 == '\0') {
LAB_0c3514e6:
        FUN_0c353f18(0x20107188,uRam20107184,uRam200cc454);
      }
    }
    else {
      uVar6 = basketball(0x50a);
      iVar5 = (uVar6 & 0x3fff) * 4;
      if (cRam200cc453 == '\0') {
        uStack_f0 = FUN_0c350238();
        uStack_f0 = uStack_f0 & 5;
        if ((uStack_f0 == 0) &&
           (iVar9 = FUN_0c34f3c4(), iVar5 + iVar9 * -4 < 0 != SBORROW4(iVar5,iVar9 * 4))) {
          func_0x0c4c8980(&uStack_dc,0,0xb4);
          uStack_dc = uRam2cb6ea90;
          uStack_d8 = uRam2cb6ea94;
          uStack_d4 = uRam2cb6ea98;
          uStack_d0 = uRam2cb6ea9c;
          uStack_cc = uRam2cb6eaa0;
          uStack_c8 = uRam2cb6eaa4;
          uStack_c4 = uRam2cb6eaa8;
          uStack_c0 = uRam2cb6eaac;
          uStack_bc = uRam2cb6eab0;
          uStack_b8 = uRam2cb6eab4;
          uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)uRam2cb6eab8);
          electronic(&uStack_dc);
          FUN_0c350264(5);
          goto LAB_0c3514d8;
        }
      }
      FUN_0c350264(5);
      if ((uVar6 & 0x3fff) == 0) goto LAB_0c3514d8;
      iVar5 = FUN_0c694ae4(0x20107188,0x20107184,iVar5);
      if (iVar5 == 4) {
        FUN_0c35024c();
      }
      uRam20107b89 = FUN_0c34ecc4(0x50c,1);
      if (cVar10 == '\0') {
        FUN_0c350530();
        FUN_0c352838();
        if (cRam20107180 != '\0') goto LAB_0c3514f4;
        goto LAB_0c3514e6;
      }
      FUN_0c352838();
    }
LAB_0c3514f4:
    if (((uVar13 & 0x4000) != 0) && (iVar5 = FUN_0c34f6b4(), iVar5 == 0)) {
      func_0x0c4c8980(&uStack_dc,0,0xb4);
      uVar7 = FUN_0c34f6a0();
      uVar6 = uRam20107b9c;
      uVar8 = FUN_0c34f6b4();
      FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6eabc,uVar7,uVar6,uVar8);
      electronic(&uStack_dc);
      iVar5 = FUN_0c34f6a0();
      if (iVar5 == 0) {
        func_0x0c4c8980(&uStack_dc,0,0xb4);
        func_0x0c4c8db0(&uStack_dc,0x2cb6eb28,0x42);
        electronic(&uStack_dc);
        FUN_0c34f6c8(1);
        uVar6 = uRam20107b9c;
        cVar11 = '\x05';
        do {
          handball();
          draughts(0x1e);
          uVar3 = uRam20107b9c;
          func_0x0c4c8980(&uStack_dc,0,0xb4);
          FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6eb6c,uVar3);
          electronic(&uStack_dc);
          FUN_0c351a14(uVar3,1);
          FUN_0c34f6b4();
          func_0x0c4c8980(&uStack_dc,0,0xb4);
          FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6eba4,bRam20107179);
          electronic(&uStack_dc);
          iVar5 = FUN_0c34eeb0((uint)bRam20107179 * 8 + 0x2cd0b728);
          if (iVar5 == 0) {
            func_0x0c4c8980(&uStack_dc,0,0xb4);
            uStack_dc = uRam2cb6ebe0;
            uStack_d8 = uRam2cb6ebe4;
            uStack_d4 = uRam2cb6ebe8;
            uStack_d0 = uRam2cb6ebec;
            uStack_cc = uRam2cb6ebf0;
            uStack_c8 = uRam2cb6ebf4;
            uStack_c4 = uRam2cb6ebf8;
            uStack_c0 = uRam2cb6ebfc;
            uStack_bc = uRam2cb6ec00;
            uStack_b8 = uRam2cb6ec04;
            uStack_b4 = uRam2cb6ec08;
            uStack_b0 = uRam2cb6ec0c;
            uStack_ac = uRam2cb6ec10;
            uStack_a8 = uRam2cb6ec14;
            uStack_a4 = (undefined2)uRam2cb6ec18;
            uStack_a2 = (undefined1)((uint)uRam2cb6ec18 >> 0x10);
            electronic(&uStack_dc);
            break;
          }
          func_0x0c4c8980(&uStack_dc,0,0xb4);
          FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6ec1c,iVar5);
          electronic(&uStack_dc);
          cVar11 = cVar11 + -1;
        } while (cVar11 != '\0');
        softball();
        cVar11 = cRam20107180;
        uVar7 = uRam2010717c;
        uVar1 = uRam2010717a;
        if (cRam20107180 == '\x01') {
          FUN_0c351c40(bRam20107179);
          uRam2010717a = uVar1;
          uRam2010717c = uVar7;
          cRam20107180 = cVar11;
          FUN_0c351204(uVar6,1);
        }
        else {
          FUN_0c351204(uVar6,0);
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
    if (((uVar13 & 0x60) != 0) || (uStack_f0 != 0)) {
      iVar5 = FUN_0c350280();
      if ((iVar5 != 0) && (iVar5 = FUN_0c353f38(), iVar5 == 0)) {
        FUN_0c3527fc(0x20107ba0,0x20107df8);
      }
      uVar4 = uRam20107df8;
      uVar2 = uRam20107184;
      piVar12 = (int *)0x2cd0b430;
      uVar6 = 0;
      do {
        while( true ) {
          piVar12 = piVar12 + 1;
          if ((*piVar12 == 0) || (-1 < (int)((uRam20107b9c >> (uVar6 & 0xff)) << 0x1f))) break;
          FUN_0c34ff70(0x20107188,uVar2,0x20107ba0,uVar4,0,0,0,0,*piVar12);
          uVar6 = uVar6 + 1;
          if (piVar12 == (int *)0x2cd0b480) goto LAB_0c351566;
        }
        uVar6 = uVar6 + 1;
      } while (piVar12 != (int *)0x2cd0b480);
    }
LAB_0c351566:
    if ((uVar13 & 0xc00) != 0) {
      shuttlecock_kicking(uVar13,uStack_ec);
    }
    iVar5 = FUN_0c350238();
    if (iVar5 != 0) {
      func_0x0c4c8980(&uStack_dc,0,0xb4);
      uVar7 = FUN_0c350238();
      FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6ed24,uVar7);
      electronic(&uStack_dc);
      if (cVar10 == '\x15') goto LAB_0c35179a;
      cVar10 = cVar10 + '\x01';
      goto LAB_0c35143e;
    }
    if (cVar10 != '\x15') goto LAB_0c35162a;
LAB_0c35179a:
    func_0x0c4c8980(&uStack_dc,0,0xb4);
    FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6ec64,uVar13);
    electronic(&uStack_dc);
    func_0x0c4c8980(&uStack_dc,0,0xb4);
    FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6eca4,uVar13);
    electronic(&uStack_dc);
    func_0x0c4c8980(&uStack_dc,0,0xb4);
    FUN_0c12a8bc(&uStack_dc,0xb4,0x2cb6ece4,uVar13);
    electronic(&uStack_dc);
    FUN_0c350264(4);
    FUN_0c350490();
LAB_0c35162a:
    uRam20107182 = 0;
  }
  return;
}


