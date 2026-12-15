// FUN_0cae2364 @ 0xcae2364  (thumb)

uint FUN_0cae2364(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0x654);
    uVar9 = 0xff;
  }
  else {
    uVar12 = 0;
    uVar9 = *(byte *)(iRam2013ea58 + 0x70) - 2 & 0xff;
    if (4 < uVar9) {
      uVar9 = 5;
    }
    uVar14 = 0;
    while( true ) {
      iVar5 = iRam2013ea58;
      uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (uVar9 == (uVar12 & 0xff)) break;
      puVar11 = (undefined4 *)(*(int *)(iRam2013ea58 + 0xcc) + uVar12 * 8);
      uVar13 = FUN_0ca9d09c(*puVar11,puVar11[1],puVar11[2],puVar11[3],param_1,param_2,param_3);
      uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar6 = (undefined4)uVar13;
      iVar5 = FUN_0ca9d92c(uVar6,uVar7,0,0x40668000);
      if (iVar5 == 0) {
        iVar5 = FUN_0ca9d8f0(uVar6,uVar7,0,0xc0668000);
        if (iVar5 != 0) {
          uVar6 = FUN_0ca9d0a0(uVar6,uVar7,0,0x40768000);
        }
      }
      else {
        uVar6 = FUN_0ca9d09c(uVar6,uVar7,0,0x40768000);
      }
      uVar13 = FUN_0c561550(uVar6);
      uVar14 = FUN_0ca9d0a0((int)uVar14,uVar4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      uVar12 = uVar12 + 1;
    }
    uVar13 = FUN_0ca9d35c(*(float *)(iRam2013ea58 + 0x80) + 20.0);
    iVar3 = FUN_0ca9d8f0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,uVar4);
    if (iVar3 == 0) {
      uVar12 = (uint)*(byte *)(iVar5 + 0x70);
      bVar1 = *(byte *)(iVar5 + 0x71);
      uVar14 = FUN_0ca9d35c(*(undefined4 *)(iVar5 + 0x88));
      puVar11 = *(undefined4 **)(iVar5 + 0xb0);
      uVar9 = 0;
      do {
        uVar8 = uVar9 & 0xff;
        if (uVar8 == uVar12 - bVar1) {
          uVar13 = FUN_0ca9d09c(*puVar11,puVar11[1],puVar11[2],puVar11[3]);
          puVar10 = *(undefined4 **)(iVar5 + 0xc4);
          uVar13 = norflash_calib_magic_word_valid_4
                             (*puVar10,puVar10[1],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar4 = (undefined4)uVar13;
          iVar3 = FUN_0ca9d8f0(uVar4,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          if (iVar3 == 0) {
            uVar14 = FUN_0ca9d35c(*(undefined4 *)(iVar5 + 0x8c));
            iVar3 = FUN_0ca9d8f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar6);
            if (iVar3 != 0) {
LAB_0cae2458:
              *(char *)(iVar5 + 0x24f) = *(char *)(iVar5 + 0x24f) + '\x02';
              goto LAB_0cae2462;
            }
            bVar2 = false;
          }
          else {
            *(char *)(iVar5 + 0x24f) = *(char *)(iVar5 + 0x24f) + '\x01';
            uVar14 = FUN_0ca9d35c(*(undefined4 *)(iVar5 + 0x8c));
            iVar3 = FUN_0ca9d8f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar6);
            if (iVar3 != 0) goto LAB_0cae2458;
LAB_0cae2462:
            bVar2 = true;
          }
          uVar14 = FUN_0ca9d09c(puVar11[2],puVar11[3],puVar11[4],puVar11[5]);
          uVar14 = norflash_calib_magic_word_valid_4
                             (puVar10[2],puVar10[3],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          uVar4 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar6);
          uVar14 = FUN_0c561550(uVar4);
          iVar5 = iRam2013ea58;
          puVar11 = *(undefined4 **)(iRam2013ea58 + 0xb0);
          uVar13 = FUN_0ca9d09c(*puVar11,puVar11[1],puVar11[2],puVar11[3]);
          uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar5 + 0x84));
          uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                                (int)((ulonglong)uVar15 >> 0x20));
          iVar3 = FUN_0ca9d92c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                               (int)((ulonglong)uVar13 >> 0x20));
          if (iVar3 != 0) {
            bVar2 = true;
            *(char *)(iVar5 + 0x24f) = *(char *)(iVar5 + 0x24f) + '\x02';
          }
          if (2 < *(byte *)(iVar5 + 0x24f)) {
            FUN_0cae1e88();
          }
          if (!bVar2) {
            if (*(char *)(iRam2013ea58 + 0x24f) == '\0') {
              return 0;
            }
            *(char *)(iRam2013ea58 + 0x24f) = *(char *)(iRam2013ea58 + 0x24f) + -1;
            return 0;
          }
          goto LAB_0cae256c;
        }
        puVar10 = (undefined4 *)(*(int *)(iVar5 + 200) + uVar8 * 8);
        uVar13 = FUN_0ca9d09c(puVar11[(((uVar12 - 1) - (uint)bVar1 & 0xff) - uVar8 & 0xff) * 2],
                              (puVar11 + (((uVar12 - 1) - (uint)bVar1 & 0xff) - uVar8 & 0xff) * 2)
                              [1],puVar11[(uVar12 + 0x1fffffff) * 2],
                              (puVar11 + (uVar12 + 0x1fffffff) * 2)[1]);
        uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        uVar9 = uVar9 + 1;
        iVar3 = FUN_0ca9d8f0(*puVar10,puVar10[1],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      } while (iVar3 == 0);
      uVar9 = FUN_0cae1e88();
      if (uVar9 != 0) {
        FUN_0caed17c(2,uVar9,0x67b);
        return uVar9 & 0xff;
      }
    }
    else {
      FUN_0cae1e88();
    }
LAB_0cae256c:
    uVar9 = 1;
  }
  return uVar9;
}


