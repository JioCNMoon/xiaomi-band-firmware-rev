// FUN_0c8be934 @ 0xc8be934  (thumb)

undefined1 FUN_0c8be934(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_40 [20];
  
  uVar10 = uRam20117219;
  uVar8 = uRam20117217;
  bVar1 = bRam20117216;
  if (param_1 == 0) {
    iVar3 = FUN_0ca61a5c(1,auStack_40);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0,0x2cdfd00c);
      return 0x26;
    }
    iVar3 = FUN_0ca52f6c(auStack_40);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc907c,0x2cc66bd0,0x2cdfd00c);
      return 0x26;
    }
    uVar9 = 0x12;
    bVar1 = 6;
    uVar8 = 0;
    uVar10 = 0;
LAB_0c8bea14:
    uVar14 = FUN_0ca9d338(*(undefined4 *)(iVar3 + 4));
    uVar14 = norflash_calib_magic_word_valid_4
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x404e0000);
    uVar15 = FUN_0ca9d338(*(undefined4 *)(iVar3 + 8));
    FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                 (int)((ulonglong)uVar15 >> 0x20));
    fVar4 = (float)FUN_0ca9d9fc();
    uVar14 = FUN_0ca9d338(0x18 - uVar9);
    uVar15 = FUN_0ca9d338(uVar10);
    uVar15 = norflash_calib_magic_word_valid_4
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x404e0000);
    uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0ca9d338(bVar1);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0ca9d338(uVar8);
    uVar15 = norflash_calib_magic_word_valid_4
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x404e0000);
    FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                 (int)((ulonglong)uVar15 >> 0x20));
    fVar5 = (float)FUN_0ca9d9fc();
    fVar12 = (float)(longlong)(int)uVar9 + (fVar5 / 36.0) * 2.0;
    if ((fVar4 < fVar12 == (NAN(fVar4) || NAN(fVar12))) ||
       (fVar11 = (float)bVar1, (int)((uint)(fVar4 < fVar11 + -(fVar5 / 36.0) * 6.0) << 0x1f) < 0)) {
      if (param_1 == 0) {
        return 0x27;
      }
      cVar7 = '\x03';
      uVar9 = (uint)uRam201171b4;
      goto LAB_0c8be992;
    }
    uVar9 = (uint)uRam201171b4;
    if (1 < (byte)uRam201171b4) {
      if (param_1 == 0) {
        return 0x26;
      }
      cVar7 = '\x01';
      goto LAB_0c8be992;
    }
    if (param_2 != 0) {
      fVar5 = (24.0 - fVar5) / 12.0;
      fVar13 = fVar5 + fVar11;
      fVar11 = fVar11 + fVar5 * 11.0;
      if ((fVar4 < fVar13 == (NAN(fVar4) || NAN(fVar13))) &&
         ((int)((uint)(fVar4 < fVar11) << 0x1f) < 0)) {
        if (param_1 == 0) {
          return 0x26;
        }
        cVar7 = '\x01';
      }
      else if ((fVar4 < fVar11 == (NAN(fVar4) || NAN(fVar11))) &&
              ((int)((uint)(fVar4 < fVar12) << 0x1f) < 0)) {
        if (param_1 == 0) {
          return 0x26;
        }
        cVar7 = '\x02';
      }
      else {
        if (param_1 == 0) {
          return 0x26;
        }
        cVar7 = '\0';
      }
      goto LAB_0c8be9b6;
    }
    if (param_1 == 0) {
      return 0x26;
    }
    cVar7 = '\x01';
    cVar2 = '\x01';
    if (uVar9 < 0x22) goto LAB_0c8be9b6;
  }
  else {
    uVar9 = (uint)bRam20117218;
    iVar3 = FUN_0ca61a5c(1,auStack_40);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca52f6c(auStack_40);
      if (iVar3 != 0) goto LAB_0c8bea14;
      cVar7 = '\x01';
      FUN_0ca4ef40(3,0,0x2ccc907c,0x2cc66bd0,0x2cdfd00c);
      uVar9 = (uint)uRam201171b4;
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0,0x2cdfd00c);
      cVar7 = '\x01';
      uVar9 = (uint)uRam201171b4;
    }
LAB_0c8be992:
    if (param_2 != 0) goto LAB_0c8be9b6;
    cVar2 = cVar7;
    if (uVar9 < 0x22) {
      if (2 < uVar9) {
        uVar6 = 1 << (uVar9 - 3 & 0xff);
        if ((uVar6 & 0x7d03f1) == 0) {
          if ((uVar6 & 0x43807c00) != 0) {
            uVar9 = 0xe;
          }
        }
        else {
          uVar9 = 7;
        }
      }
      goto LAB_0c8be9b6;
    }
  }
  cVar7 = cVar2;
  if (uVar9 == 0x12d) {
    uVar9 = 7;
  }
LAB_0c8be9b6:
  iVar3 = 0;
  while ((*(char *)(iVar3 * 4 + 0x2cdfd08a) != cVar7 ||
         (*(ushort *)(iVar3 * 4 + 0x2cdfd088) != uVar9))) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x5a) {
      return 0x26;
    }
  }
  return *(undefined1 *)(iVar3 * 4 + 0x2cdfd08b);
}


