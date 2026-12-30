// FUN_0c657f2c @ 0xc657f2c  (thumb)

undefined4 FUN_0c657f2c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  undefined1 *unaff_r11;
  
  iVar3 = FUN_0c65a47c();
  iVar6 = *(int *)(unaff_r7 + 4);
  if (iVar3 == 1) {
    iVar3 = FUN_0c658c70(0x16);
    uVar2 = uRam2cd4c22c;
    if ((iVar3 != 0) && (iVar3 != 0x17)) goto LAB_0c657832;
    puVar7 = *(undefined4 **)(unaff_r7 + 8);
    *puVar7 = uRam2cd4c228;
    puVar7[1] = uVar2;
    iVar6 = FUN_0c658a5c(8,puVar7);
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
        cVar5 = '\x03';
        *(undefined1 *)(unaff_r7 + 0x44) = 3;
        *(undefined4 *)(unaff_r7 + 0x40) = 0xc0020322;
        *(int *)(unaff_r7 + 8) = unaff_r7 + 0x40;
        do {
          iVar3 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8));
          cVar5 = cVar5 + -1;
          if (iVar3 == 0) break;
        } while (cVar5 != '\0');
        cRam20127559 = '\0';
      }
    }
    if (2 < *unaff_r6 - 1) {
      *unaff_r8 = 0;
      bRam20127274 = 0;
      *unaff_r11 = 0;
LAB_0c6578ba:
      if (iVar6 != 0) {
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
    uVar2 = uRam2cc178a4;
    *(undefined4 *)(unaff_r7 + 0x40) = uRam2cc178a0;
    *(char *)(unaff_r7 + 0x44) = (char)uVar2;
    iVar6 = FUN_0c658a5c(5,unaff_r7 + 0x40);
    if (((iVar6 == 0) || (iVar6 == 0x17)) &&
       ((unaff_r6[1] != 1 ||
        ((iVar6 = FUN_0c658a5c(unaff_r6[2],unaff_r6 + 3), iVar6 == 0 || (iVar6 == 0x17)))))) {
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
          iVar3 = *(int *)(unaff_r10 + 0x24);
          *unaff_r8 = 0;
          if (iVar3 != 0) {
            *unaff_r6 = 0;
            (**(code **)(unaff_r10 + 0x24))
                      (*(undefined2 *)(unaff_r10 + 0x1c),*(undefined4 *)(unaff_r10 + 0x18));
          }
          return 0;
        }
      }
      *(ushort *)(unaff_r7 + 0x2c) = (ushort)bVar4;
      iVar3 = FUN_0c658558(unaff_r7 + 0x2c,unaff_r6 + 0x24,0x2012741e);
      if (iVar3 != 0) {
        uRam20127268 = 0xf01;
        uRam2012726c = 0;
        uRam20127270 = 0;
        FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
        return 0;
      }
      bVar4 = (byte)*(undefined2 *)(unaff_r7 + 0x2c);
      unaff_r6[0x23] = bVar4;
      iVar3 = FUN_0c658a5c(bVar4,unaff_r6 + 0x24);
      if (iVar3 == 0) {
        *unaff_r8 = 0;
        bRam20127274 = 0;
        bVar4 = *unaff_r6;
        *unaff_r11 = 0;
        if (2 < bVar4 - 1) goto LAB_0c657d1a;
        goto LAB_0c657c18;
      }
      if (iVar3 == 0x17) {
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
        puVar1 = puRam201272a4;
        *unaff_r8 = 0;
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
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
        iVar3 = FUN_0c658a5c(4,unaff_r7 + 0x20);
      } while ((iVar3 != 0) && (iVar3 != 0x17));
      if (*unaff_r6 == 2) goto LAB_0c657c18;
      iVar6 = FUN_0c658a5c(5,unaff_r7 + 0x24);
    } while ((iVar6 != 0) && (iVar6 != 0x17));
    if (*unaff_r6 == 3) goto LAB_0c657c18;
  } while( true );
}


