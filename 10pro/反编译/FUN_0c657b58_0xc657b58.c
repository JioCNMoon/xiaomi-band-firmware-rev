// FUN_0c657b58 @ 0xc657b58  (thumb)

undefined4 FUN_0c657b58(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  uint unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_r10;
  undefined1 *unaff_r11;
  
  do {
    while( true ) {
      uVar5 = *(int *)(unaff_r7 + 0x1c) + 1;
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
      if (unaff_r4 < uVar5) {
        cVar8 = *(char *)(unaff_r7 + 0x1b);
        FUN_0c130d20(6,0x2cc17860,0x2cd4c1f8,cVar8);
        if (cVar8 == '\0') goto LAB_0c657eec;
        iVar3 = FUN_0c65a47c();
        uVar1 = *(undefined1 *)(unaff_r7 + 0x1a);
        if (iVar3 == 1) {
          iVar3 = FUN_0c657554(uVar1);
          goto LAB_0c657ee4;
        }
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        FUN_0c130d20(3,0x2cc17650,0x2cd4c1cc);
        iVar3 = FUN_0c65ad7c(uVar1,unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 8));
        if (iVar3 == 0) goto LAB_0c657eec;
        uVar5 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar5 < 1) {
          FUN_0c130d20(3,0x2cc1767c,0x2cd4c1cc);
          goto LAB_0c657eec;
        }
        cVar8 = '\x04';
        goto LAB_0c657bae;
      }
      iVar3 = FUN_0c65a47c();
      if (iVar3 == 1) {
        iVar3 = FUN_0c658c70(*(undefined1 *)(unaff_r7 + 0x1c));
      }
      else {
        iVar3 = FUN_0c658d54();
      }
      if (iVar3 == 0) break;
      if (iVar3 != 0x17) goto LAB_0c657832;
    }
  } while ((((*(short *)(unaff_r10 + 0x1c) == 0) ||
            (*(char *)(*(int *)(unaff_r10 + 0x18) + 2) == '\0')) ||
           (*(char *)(*(int *)(unaff_r10 + 0x18) + 3) != '\t')) || (*unaff_r5 == 0));
  FUN_0c656bd4();
  goto LAB_0c657832;
LAB_0c657bae:
  cVar8 = cVar8 + -1;
  iVar3 = FUN_0c658a5c(uVar5 & 0xffff,*(undefined4 *)(unaff_r7 + 0x2c));
  if (cVar8 == '\0') goto LAB_0c657ee4;
  if (iVar3 == 0) goto LAB_0c657eec;
  uVar5 = *(uint *)(unaff_r7 + 0x40);
  goto LAB_0c657bae;
LAB_0c657ee4:
  if ((iVar3 == 0) || (iVar3 == 0x17)) {
LAB_0c657eec:
    iVar3 = FUN_0c135784(0x2cbe9c30,0);
    if (iVar3 == 0) {
      hostname(0x2cbe9c30);
    }
    *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x12;
    *(undefined1 *)(unaff_r7 + 0x12) = 0;
    *(undefined1 *)(unaff_r7 + 0x3c) = 1;
    *(undefined2 *)(unaff_r7 + 0x34) = 0x202;
    iVar3 = FUN_0c658e58(unaff_r7 + 0x34);
    bVar4 = *unaff_r6;
    *unaff_r8 = 0;
    if (2 < bVar4 - 1) {
      *(undefined1 *)(unaff_r7 + 0x44) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0x10020;
      *(undefined4 *)(unaff_r7 + 0x40) = 0x20120;
      iVar3 = FUN_0c658a5c(4,unaff_r7 + 0x2c);
      if ((iVar3 == 0) && (iVar3 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8)), iVar3 == 0)) {
        if (puRam201272a4 != (undefined1 *)0x0) {
          *puRam201272a4 = 1;
        }
        *(undefined4 *)(unaff_r7 + 0x40) = 0x1020320;
        *(undefined1 **)(unaff_r7 + 4) = unaff_r8;
        puVar9 = (undefined1 *)0x2cd4c218;
        do {
          uVar5 = 0;
          puVar10 = puVar9 + 1;
          *(undefined1 *)(unaff_r7 + 0x44) = *puVar9;
          while (iVar3 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8)), iVar3 != 0) {
            uVar5 = uVar5 + 1;
            if (uVar5 == 4) goto LAB_0c6580b2;
          }
        } while (((uVar5 & 0xff) != 3) && (puVar9 = puVar10, puVar10 != (undefined1 *)0x2cd4c21c));
LAB_0c6580b2:
        unaff_r8 = *(undefined1 **)(unaff_r7 + 4);
        if (puRam201272a4 != (undefined1 *)0x0) {
          *puRam201272a4 = 0;
        }
      }
    }
    *(int *)(unaff_r7 + 4) = iVar3;
    iVar3 = FUN_0c65a47c();
    iVar6 = *(int *)(unaff_r7 + 4);
    if (iVar3 != 1) goto LAB_0c657884;
    iVar3 = FUN_0c658c70(0x16);
    uVar2 = uRam2cd4c22c;
    if ((iVar3 == 0) || (iVar3 == 0x17)) {
      puVar7 = *(undefined4 **)(unaff_r7 + 8);
      *puVar7 = uRam2cd4c228;
      puVar7[1] = uVar2;
      iVar6 = FUN_0c658a5c(8,puVar7);
      goto LAB_0c657884;
    }
  }
LAB_0c657832:
  do {
    do {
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
          iVar3 = FUN_0c658a5c(4,unaff_r7 + 0x20);
        } while ((iVar3 != 0) && (iVar3 != 0x17));
        if (*unaff_r6 == 2) goto LAB_0c657c18;
        iVar6 = FUN_0c658a5c(5,unaff_r7 + 0x24);
      } while ((iVar6 != 0) && (iVar6 != 0x17));
      if (*unaff_r6 == 3) goto LAB_0c657c18;
LAB_0c657884:
      if (*(char *)(unaff_r7 + 0x11) == '\x03') {
        *(undefined1 *)(unaff_r10 + 0x29d) = 0;
        if (cRam20127559 == '\x01') goto LAB_0c657898;
      }
      else {
        *(undefined1 *)(unaff_r10 + 0x29d) = 2;
        cRam20127559 = '\x01';
LAB_0c657898:
        if (*(int *)(unaff_r7 + 0xc) == 1) {
          cVar8 = '\x03';
          *(undefined1 *)(unaff_r7 + 0x44) = 3;
          *(undefined4 *)(unaff_r7 + 0x40) = 0xc0020322;
          *(int *)(unaff_r7 + 8) = unaff_r7 + 0x40;
          do {
            iVar3 = FUN_0c658a5c(5,*(undefined4 *)(unaff_r7 + 8));
            cVar8 = cVar8 + -1;
            if (iVar3 == 0) break;
          } while (cVar8 != '\0');
          cRam20127559 = '\0';
        }
      }
      if (2 < *unaff_r6 - 1) {
        *unaff_r8 = 0;
        bRam20127274 = 0;
        *unaff_r11 = 0;
LAB_0c6578ba:
        if (iVar6 != 0) goto LAB_0c6578c0;
LAB_0c657d1a:
        uRam20127258 = 0x413;
        goto LAB_0c6578c4;
      }
      *(undefined2 *)(unaff_r7 + 0x2c) = 0;
      uVar2 = uRam2cc178a4;
      *(undefined4 *)(unaff_r7 + 0x40) = uRam2cc178a0;
      *(char *)(unaff_r7 + 0x44) = (char)uVar2;
      iVar6 = FUN_0c658a5c(5,unaff_r7 + 0x40);
    } while (((iVar6 != 0) && (iVar6 != 0x17)) ||
            ((unaff_r6[1] == 1 &&
             ((iVar6 = FUN_0c658a5c(unaff_r6[2],unaff_r6 + 3), iVar6 != 0 && (iVar6 != 0x17))))));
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
        goto LAB_0c657c18;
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
  } while (iVar3 != 0x17);
  *unaff_r8 = 0;
  bRam20127274 = 0;
  bVar4 = *unaff_r6;
  *unaff_r11 = 0;
  if (bVar4 - 1 < 3) {
LAB_0c657c18:
    iVar3 = *(int *)(unaff_r10 + 0x24);
    *unaff_r8 = 0;
    if (iVar3 != 0) {
      *unaff_r6 = 0;
      (**(code **)(unaff_r10 + 0x24))
                (*(undefined2 *)(unaff_r10 + 0x1c),*(undefined4 *)(unaff_r10 + 0x18));
    }
  }
  else {
LAB_0c6578c0:
    uRam20127258 = 0x415;
LAB_0c6578c4:
    uRam2012725c = 0;
    uRam20127260 = 0;
    FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
  }
  return 0;
}


