// FUN_0c9ad418 @ 0xc9ad418  (thumb)

void FUN_0c9ad418(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = (undefined1)param_1;
  if (cRam2011f40b != '\x03') {
    if (cRam2011f40b == -3) {
      uStack_3a = sRam2011f460;
    }
    else {
      uStack_3b = 2;
      bVar3 = uStack_3a._1_1_;
      if (cRam2011f40b == '\x01') {
        uStack_3a = CONCAT11(uStack_3a._1_1_,bRam2011f415);
      }
      else {
        uStack_3a = (ushort)uStack_3a._1_1_ << 8;
        if (bRam2011f414 != 0) {
          uStack_3a = CONCAT11(bVar3,*(char *)((uint)bRam2011f414 * 4 + 0x2011f518) * bRam2011f414);
        }
      }
    }
    FUN_0c9abe00();
    (*pcRam2011f574)(0x44,&uStack_3c);
    return;
  }
  uStack_38 = (uint)CONCAT11(2,uStack_3c);
  if (bRam2011f3c3 == 6) {
    uVar7 = 0x15;
    uVar6 = 0x14;
  }
  else if (bRam2011f3c3 == 0) {
    uVar7 = 0x15;
    uVar6 = 0x14;
  }
  else {
    uVar7 = 5;
    uVar6 = 4;
  }
  if ((bRam2011f3c4 & 0xf) != 0xf) {
    uVar7 = uVar6;
  }
  iVar4 = FUN_0c9b07a0(uRam2011f3b5,0);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 10) != '\0')) {
    if (uRam2011f458 == 0) {
      uVar7 = uVar7 | 0x80;
    }
    else {
      uVar7 = uVar7 | 0x81;
    }
  }
  uStack_30 = (uint)uRam2011f458;
  uVar2 = (undefined1)uVar7;
  if (param_1 == 0) {
    uVar7 = uVar7 | 2;
    uVar2 = (undefined1)uVar7;
  }
  uStack_2c = CONCAT31(uStack_2c._1_3_,uVar2);
  uVar6 = uStack_30;
  if (bRam2011f3c4 == 0) {
    uVar8 = (uint)bRam2011f415 + (bRam2011f3c3 + 2) * 8;
    uVar6 = (uint)bRam2011f414;
    if (((((uVar6 != 0) && (uVar8 = uVar8 + bRam2011f518, uVar6 != 1)) &&
         (uVar8 = uVar8 + bRam2011f51c, uVar6 != 2)) &&
        ((uVar8 = uVar8 + bRam2011f520, uVar6 != 3 &&
         (uVar8 = bRam2011f524 + uVar8 & 0xffff, uVar6 != 4)))) &&
       ((uVar8 = bRam2011f528 + uVar8 & 0xffff, uVar6 != 5 &&
        (uVar8 = bRam2011f52c + uVar8 & 0xffff, uVar6 != 6)))) {
      uVar5 = 6;
      do {
        iVar4 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        uVar8 = *(byte *)(iVar4 + 0x2011f518) + uVar8 & 0xffff;
      } while ((uVar5 & 0xff) < uVar6);
    }
    uRam2011f45a = 0;
    uVar6 = (uint)uRam2011f456;
    if ((uVar8 - 0x40 < 0xbc1) && ((cRam2011f3c1 == -0x1f || (cRam2011f3c1 == '\0')))) {
      if (uVar6 < uVar8) {
        do {
          uVar7 = (uVar6 << 0x11) >> 0x18;
          bVar3 = (byte)((uVar6 << 0x11) >> 0x18);
          bRam2011f40f = bVar3;
          if (bRam2011f40d != uVar7) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
          }
          uVar5 = (uVar6 << 0x19) >> 0x1c;
          bVar1 = *(byte *)((uVar6 & 7) + 0x2ce1235c);
          if ((bVar1 & *(byte *)(uVar5 + 0x2011f416)) == 0) {
            bRam2011f40f = bVar3;
            if (bRam2011f40e != uVar7) {
              FUN_0c9ac0c4();
              bRam2011f40e = bRam2011f40f;
            }
            if ((bVar1 & *(byte *)(uVar5 + 0x2011f426)) != 0) break;
            uRam2011f45a = uRam2011f45a + 1;
          }
          uVar6 = uVar6 + 1 & 0xffff;
        } while (uVar6 != uVar8);
        uVar6 = (uint)uRam2011f45a;
        uVar7 = uStack_2c & 0xff;
        if ((0xfe < uVar6) && ((uint)uRam2011f456 - (uint)uRam2011f454 == 1)) {
          if (uVar6 == 0xff) {
            iVar4 = 1;
          }
          else {
            iVar4 = 2;
          }
          uVar8 = uVar6 - iVar4;
          uVar6 = uVar8 & 0xffff;
          uRam2011f45a = (ushort)uVar8;
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0x2e;
      uRam2011f45a = 0x2e;
    }
    if (uVar6 < uStack_30) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 1;
      uStack_34 = uStack_30;
      goto LAB_0c9ad4f8;
    }
  }
  uStack_34 = uVar6;
  if ((uVar7 & 1) == 0) {
    if (param_1 == 0) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 0x60;
    }
    else {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 0x20;
    }
  }
LAB_0c9ad4f8:
  FUN_0c9abe00();
  (*pcRam2011f574)(0x43,&uStack_38);
  return;
}


