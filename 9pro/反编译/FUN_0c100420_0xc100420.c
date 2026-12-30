// FUN_0c100420 @ 0xc100420  (thumb)

byte * FUN_0c100420(byte *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uStack_100;
  uint uStack_fc;
  undefined1 auStack_f4 [208];
  
  pbVar8 = param_1;
  do {
    pbVar6 = pbVar8;
    uVar4 = (uint)*pbVar6;
    pbVar8 = pbVar6 + 1;
    uVar12 = *(byte *)(uVar4 + 0x2c64b11d) & 8;
  } while ((*(byte *)(uVar4 + 0x2c64b11d) & 8) != 0);
  if (uVar4 == 0x2d) {
    uVar12 = 1;
    pbVar6 = pbVar8;
  }
  else if (uVar4 == 0x2b) {
    pbVar6 = pbVar8;
  }
  if ((*pbVar6 == 0x30) && ((pbVar6[1] & 0xdf) == 0x58)) {
    uVar4 = 0;
    bVar13 = true;
    uVar11 = 0;
    pbVar6 = pbVar6 + 2;
    while( true ) {
      pbVar8 = pbVar6 + 1;
      if ((*(byte *)(*pbVar6 + 0x2c64b11d) & 0x10) == 0) break;
      uVar2 = uVar4 >> 0x1c;
      uVar14 = FUN_0c0fec4c((uint)*pbVar6,uVar4 << 4);
      uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar9 = (uint)uVar14;
      uVar4 = uVar9 + uVar5;
      bVar13 = false;
      uVar11 = (uVar11 << 4 | uVar2) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar5);
      pbVar6 = pbVar8;
    }
  }
  else {
    uVar4 = 0;
    bVar13 = true;
    uVar11 = uVar4;
    while( true ) {
      if ((*(byte *)(*pbVar6 + 0x2c64b11d) & 2) == 0) break;
      uVar2 = *pbVar6 - 0x30;
      if ((0xccccccc < uVar11 || uVar11 + 0xf3333334 < (uint)(0xcccccccb < uVar4)) &&
         ((uVar11 != 0xccccccc || uVar4 != 0xcccccccc || ((int)(uVar12 + 7) < (int)uVar2))))
      goto LAB_0c10052c;
      bVar13 = false;
      uVar1 = (ulonglong)uVar4;
      uVar9 = (uint)(uVar1 * 10);
      uVar4 = uVar2 + uVar9;
      uVar11 = uVar11 * 10 + (int)(uVar1 * 10 >> 0x20) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar9);
      pbVar6 = pbVar6 + 1;
    }
  }
  do {
    pbVar8 = pbVar6;
    pbVar6 = pbVar8 + 1;
  } while ((*(byte *)(*pbVar8 + 0x2c64b11d) & 8) != 0);
  if ((bVar13) || (*pbVar8 != 0)) {
LAB_0c10052c:
    pbVar8 = (byte *)FUN_0c0667dc(param_1,0x2c64b460);
    if (pbVar8 == (byte *)0x0) {
      bVar10 = 0;
LAB_0c10054c:
      pbVar8 = (byte *)FUN_0c1003e4(param_1,&uStack_100,bVar10);
      if (pbVar8 != (byte *)0x0) {
LAB_0c1005a8:
        *param_2 = uStack_100;
        param_2[1] = uStack_fc;
        uVar7 = 0x13;
        goto LAB_0c1004a6;
      }
      iVar3 = FUN_0c0667a4(param_1,0x2e);
      uVar4 = func_0x0c434888(param_1);
      if ((uVar4 < 0xc9) && (iVar3 != 0)) {
        FUN_0c0669b4(auStack_f4,param_1);
        auStack_f4[iVar3 - (int)param_1] = *puRam20097ea0;
        iVar3 = FUN_0c1003e4(auStack_f4,&uStack_100,bVar10);
        if ((iVar3 != 0) && (pbVar8 = param_1 + (iVar3 - (int)auStack_f4), pbVar8 != (byte *)0x0))
        goto LAB_0c1005a8;
      }
    }
    else {
      bVar10 = *pbVar8 | 0x20;
      if (bVar10 != 0x6e) goto LAB_0c10054c;
    }
    pbVar8 = (byte *)0x0;
  }
  else {
    if (uVar12 != 0) {
      bVar13 = uVar4 != 0;
      uVar4 = -uVar4;
      uVar11 = -uVar11 - (uint)bVar13;
    }
    *param_2 = uVar4;
    param_2[1] = uVar11;
    uVar7 = 3;
LAB_0c1004a6:
    *(undefined1 *)(param_2 + 2) = uVar7;
    pbVar8 = pbVar8 + (1 - (int)param_1);
  }
  return pbVar8;
}


