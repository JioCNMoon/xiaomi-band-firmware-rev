// FUN_0c657a14 @ 0xc657a14  (thumb)

undefined4 FUN_0c657a14(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 in_r3;
  uint uVar5;
  undefined4 *puVar6;
  char cVar7;
  int unaff_r4;
  uint uVar8;
  byte *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_r9;
  undefined4 uVar11;
  int unaff_r10;
  undefined1 *unaff_r11;
  
  *(int *)(unaff_r7 + 0x40) = unaff_r9;
  *(int *)(unaff_r7 + 0x44) = unaff_r9;
  *(int *)(unaff_r7 + 0x48) = unaff_r9;
  *(int *)(unaff_r7 + 0x4c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  iVar2 = FUN_0c135784();
  if (iVar2 < unaff_r9) {
    iVar2 = FUN_0c135784(0x2cbec154);
    if (((iVar2 < unaff_r9) && (iVar2 = FUN_0c1105e8(0x2cbec154,0x1ff), iVar2 < 0)) ||
       (iVar2 = aKz(0x2cc17730,0x2cc17750), iVar2 == 0)) goto LAB_0c65811e;
    FUN_0c10e7c0(0x2cc17730,0x1ff);
LAB_0c657a6a:
    *(undefined2 *)(unaff_r7 + 0x40) = 4;
    FUN_0c12b198(iVar2,0);
    uVar11 = *(undefined4 *)(unaff_r7 + 8);
    FUN_0c12b54c(uVar11,2,1,iVar2);
    FUN_0c12b198(iVar2,0);
    FUN_0c12afd0(uVar11,2,1,iVar2);
    FUN_0c130d20(7,0x2cc177c4,*(undefined2 *)(unaff_r7 + 0x40));
    FUN_0c12aea0(iVar2);
    iVar2 = 1;
  }
  else {
    iVar2 = aKz(0x2cc17730,0x2cc17758);
    if (iVar2 != 0) {
      FUN_0c12b198();
      FUN_0c12afd0(*(undefined4 *)(unaff_r7 + 8),2,1,iVar2);
      FUN_0c130d20(7,0x2cc17760,*(undefined2 *)(unaff_r7 + 0x40));
      if (*(short *)(unaff_r7 + 0x40) != 4) {
        FUN_0c130d20(7,0x2cc177a0);
        goto LAB_0c657a6a;
      }
      FUN_0c130d20(7,0x2cc17780);
      FUN_0c12aea0(iVar2);
    }
LAB_0c65811e:
    iVar2 = 0;
  }
  iVar3 = FUN_0c135784(0x2cbe9c30,0);
  if (iVar3 != 0) {
    unaff_r4 = iVar2;
  }
  iVar2 = FUN_0c65766c(unaff_r7 + 0x18,unaff_r7 + 0x11);
  if ((iVar2 != 0) && (iVar2 != 0x17)) goto LAB_0c657832;
  if (((*(char *)(unaff_r7 + 0x12) != '\x01') || (*(int *)(unaff_r7 + 0xc) != 1)) &&
     ((*(int *)(unaff_r7 + 4) != 1 && (unaff_r4 == 0)))) goto LAB_0c657f1a;
  if (iRam201279c0 != 0) {
    *unaff_r8 = 0;
  }
  iVar2 = FUN_0c31c614();
  FUN_0c130d20(6,0x2cc16cdc,0x2cd4c1f8,iVar2);
  iVar3 = FUN_0c65a47c();
  if (iVar3 == 1) {
    uVar8 = 0xe;
    uVar11 = 1;
  }
  else if (iVar2 == 0x14) {
    FUN_0c130d20(6,0x2cc177ec,0x2cd4c1f8);
LAB_0c657b2c:
    FUN_0c130d20(6,0x2cc17840,0x2cd4c1f8);
LAB_0c657b36:
    uVar11 = 0x13;
    uVar8 = 0x20;
  }
  else {
    if (iVar2 == 0x17) {
      FUN_0c130d20(6,0x2cc17814,0x2cd4c1f8);
    }
    else {
      if (iVar2 == 0x16) {
        FUN_0c130d20(6,0x2cc177ec,0x2cd4c1f8);
        goto LAB_0c657b36;
      }
      if (iVar2 != 0x18) goto LAB_0c657b2c;
      FUN_0c130d20(6,0x2cc177ec,0x2cd4c1f8);
    }
    uVar11 = 0x21;
    uVar8 = 0x2e;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar11;
  do {
    iVar2 = FUN_0c65a47c();
    if (iVar2 == 1) {
      iVar2 = FUN_0c658c70(*(undefined1 *)(unaff_r7 + 0x1c));
    }
    else {
      iVar2 = FUN_0c658d54();
    }
    if (iVar2 == 0) {
      if ((((*(short *)(unaff_r10 + 0x1c) != 0) &&
           (*(char *)(*(int *)(unaff_r10 + 0x18) + 2) != '\0')) &&
          (*(char *)(*(int *)(unaff_r10 + 0x18) + 3) == '\t')) && (iRam201279c0 != 0)) {
        FUN_0c656bd4();
        goto LAB_0c657832;
      }
    }
    else if (iVar2 != 0x17) goto LAB_0c657832;
    uVar5 = *(int *)(unaff_r7 + 0x1c) + 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
  } while (uVar5 <= uVar8);
  cVar7 = *(char *)(unaff_r7 + 0x1b);
  FUN_0c130d20(6,0x2cc17860,0x2cd4c1f8,cVar7);
  if (cVar7 != '\0') {
    iVar2 = FUN_0c65a47c();
    uVar1 = *(undefined1 *)(unaff_r7 + 0x1a);
    if (iVar2 == 1) {
      iVar2 = FUN_0c657554(uVar1);
LAB_0c657ee4:
      if ((iVar2 != 0) && (iVar2 != 0x17)) goto LAB_0c657832;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      FUN_0c130d20(3,0x2cc17650,0x2cd4c1cc);
      iVar2 = FUN_0c65ad7c(uVar1,unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 8));
      if (iVar2 != 0) {
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        if (0 < (int)uVar8) {
          cVar7 = '\x04';
          while( true ) {
            cVar7 = cVar7 + -1;
            iVar2 = FUN_0c658a5c(uVar8 & 0xffff,*(undefined4 *)(unaff_r7 + 0x2c));
            if (cVar7 == '\0') break;
            if (iVar2 == 0) goto LAB_0c657eec;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
          }
          goto LAB_0c657ee4;
        }
        FUN_0c130d20(3,0x2cc1767c,0x2cd4c1cc);
      }
    }
  }
LAB_0c657eec:
  iVar2 = FUN_0c135784(0x2cbe9c30,0);
  if (iVar2 == 0) {
    hostname(0x2cbe9c30);
  }
  *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x12;
  *(undefined1 *)(unaff_r7 + 0x12) = 0;
  *(undefined1 *)(unaff_r7 + 0x3c) = 1;
  *(undefined2 *)(unaff_r7 + 0x34) = 0x202;
  iVar2 = FUN_0c658e58(unaff_r7 + 0x34);
LAB_0c657f1a:
  bVar4 = *unaff_r6;
  *unaff_r8 = 0;
  if (2 < bVar4 - 1) {
    *(undefined1 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x10020;
    *(undefined4 *)(unaff_r7 + 0x40) = 0x20120;
    iVar2 = FUN_0c658a5c(4,unaff_r7 + 0x2c);
    if ((iVar2 == 0) && (iVar2 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8)), iVar2 == 0)) {
      if (puRam201272a4 != (undefined1 *)0x0) {
        *puRam201272a4 = 1;
      }
      *(undefined4 *)(unaff_r7 + 0x40) = 0x1020320;
      *(undefined1 **)(unaff_r7 + 4) = unaff_r8;
      puVar9 = (undefined1 *)0x2cd4c218;
      do {
        uVar8 = 0;
        puVar10 = puVar9 + 1;
        *(undefined1 *)(unaff_r7 + 0x44) = *puVar9;
        while (iVar2 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8)), iVar2 != 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == 4) goto LAB_0c6580b2;
        }
      } while (((uVar8 & 0xff) != 3) && (puVar9 = puVar10, puVar10 != (undefined1 *)0x2cd4c21c));
LAB_0c6580b2:
      unaff_r8 = *(undefined1 **)(unaff_r7 + 4);
      if (puRam201272a4 != (undefined1 *)0x0) {
        *puRam201272a4 = 0;
      }
    }
  }
  *(int *)(unaff_r7 + 4) = iVar2;
  iVar2 = FUN_0c65a47c();
  iVar3 = *(int *)(unaff_r7 + 4);
  if (iVar2 == 1) {
    iVar2 = FUN_0c658c70(0x16);
    uVar11 = uRam2cd4c22c;
    if ((iVar2 != 0) && (iVar2 != 0x17)) goto LAB_0c657832;
    puVar6 = *(undefined4 **)(unaff_r7 + 8);
    *puVar6 = uRam2cd4c228;
    puVar6[1] = uVar11;
    iVar3 = FUN_0c658a5c(8,puVar6);
  }
  do {
    if (*(char *)(unaff_r7 + 0x11) == '\x03') {
      *(undefined1 *)(unaff_r10 + 0x29d) = 0;
      if (cRam20127559 == '\x01') goto LAB_0c657898;
    }
    else {
      *(undefined1 *)(unaff_r10 + 0x29d) = 2;
      cRam20127559 = '\x01';
LAB_0c657898:
      if (*(int *)(unaff_r7 + 0xc) == 1) {
        cVar7 = '\x03';
        *(undefined1 *)(unaff_r7 + 0x44) = 3;
        *(undefined4 *)(unaff_r7 + 0x40) = 0xc0020322;
        *(int *)(unaff_r7 + 8) = unaff_r7 + 0x40;
        do {
          iVar2 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8));
          cVar7 = cVar7 + -1;
          if (iVar2 == 0) break;
        } while (cVar7 != '\0');
        cRam20127559 = '\0';
      }
    }
    if (2 < *unaff_r6 - 1) {
      *unaff_r8 = 0;
      bRam20127274 = 0;
      *unaff_r11 = 0;
LAB_0c6578ba:
      if (iVar3 != 0) {
LAB_0c6578c0:
        uRam20127258 = 0x415;
        goto LAB_0c6578c4;
      }
LAB_0c657d1a:
      uRam20127258 = 0x413;
LAB_0c6578c4:
      uRam2012725c = 0;
      uRam20127260 = 0;
      FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
      return 0;
    }
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    uVar11 = uRam2cc178a4;
    *(undefined4 *)(unaff_r7 + 0x40) = uRam2cc178a0;
    *(char *)(unaff_r7 + 0x44) = (char)uVar11;
    iVar3 = FUN_0c658a5c(5,unaff_r7 + 0x40);
    if (((iVar3 == 0) || (iVar3 == 0x17)) &&
       ((unaff_r6[1] != 1 ||
        ((iVar3 = FUN_0c658a5c(unaff_r6[2],unaff_r6 + 3), iVar3 == 0 || (iVar3 == 0x17)))))) {
      bVar4 = unaff_r6[0x23];
      if ((bVar4 == 0) || ((uint)bVar4 - (uint)unaff_r6[0x26] != 3)) goto LAB_0c657c00;
      if (unaff_r6[0x24] == 0x21) {
        if (unaff_r6[0x25] == 3) {
          if (unaff_r6[1] == 1) goto LAB_0c657c00;
        }
        else if (((unaff_r6[0x25] == 6) && (unaff_r6[0x27] == 0)) && (unaff_r6[1] == 0)) {
LAB_0c657c00:
          bVar4 = *unaff_r6;
          *unaff_r11 = 0;
          *unaff_r8 = 0;
          bRam20127274 = 0;
          if (2 < bVar4 - 1) goto LAB_0c6578ba;
LAB_0c657c18:
          iVar2 = *(int *)(unaff_r10 + 0x24);
          *unaff_r8 = 0;
          if (iVar2 != 0) {
            *unaff_r6 = 0;
            (**(code **)(unaff_r10 + 0x24))
                      (*(undefined2 *)(unaff_r10 + 0x1c),*(undefined4 *)(unaff_r10 + 0x18));
          }
          return 0;
        }
      }
      *(ushort *)(unaff_r7 + 0x2c) = (ushort)bVar4;
      iVar2 = FUN_0c658558(unaff_r7 + 0x2c,unaff_r6 + 0x24,0x2012741e);
      if (iVar2 != 0) {
        uRam20127268 = 0xf01;
        uRam2012726c = 0;
        uRam20127270 = 0;
        FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
        return 0;
      }
      bVar4 = (byte)*(undefined2 *)(unaff_r7 + 0x2c);
      unaff_r6[0x23] = bVar4;
      iVar2 = FUN_0c658a5c(bVar4,unaff_r6 + 0x24);
      if (iVar2 == 0) {
        *unaff_r8 = 0;
        bRam20127274 = 0;
        bVar4 = *unaff_r6;
        *unaff_r11 = 0;
        if (2 < bVar4 - 1) goto LAB_0c657d1a;
        goto LAB_0c657c18;
      }
      if (iVar2 == 0x17) {
        *unaff_r8 = 0;
        bRam20127274 = 0;
        bVar4 = *unaff_r6;
        *unaff_r11 = 0;
        if (2 < bVar4 - 1) goto LAB_0c6578c0;
        goto LAB_0c657c18;
      }
    }
LAB_0c657832:
    do {
      do {
        puVar9 = puRam201272a4;
        *unaff_r8 = 0;
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
        bVar4 = bRam20127274 + 1;
        if (3 < bRam20127274) {
          bRam20127274 = bVar4;
          if (*(code **)(unaff_r10 + 0x20) != (code *)0x0) {
            uRam2012755a = 1;
            (**(code **)(unaff_r10 + 0x20))(6,3);
          }
          return 0xff;
        }
        bRam20127274 = bVar4;
        FUN_0c65a310(0x8001);
        iVar2 = FUN_0c658a5c(4,unaff_r7 + 0x20);
      } while ((iVar2 != 0) && (iVar2 != 0x17));
      if (*unaff_r6 == 2) goto LAB_0c657c18;
      iVar3 = FUN_0c658a5c(5,unaff_r7 + 0x24);
    } while ((iVar3 != 0) && (iVar3 != 0x17));
    if (*unaff_r6 == 3) goto LAB_0c657c18;
  } while( true );
}


