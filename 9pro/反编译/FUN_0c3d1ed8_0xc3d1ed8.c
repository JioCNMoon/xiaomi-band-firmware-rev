// FUN_0c3d1ed8 @ 0xc3d1ed8  (thumb)

void FUN_0c3d1ed8(undefined4 param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  bVar1 = *(byte *)(param_2 + 2);
  puVar11 = (ushort *)param_2[4];
  iVar10 = *param_2;
  if (((bVar1 & 0x7f) == uRam200adbe0) ||
     ((iVar6 = FUN_0c1c098c(0x2c754894), iVar6 == 1 && ((bVar1 & 0x7f) == uRam200adbe0)))) {
    uVar12 = (uint)*puVar11;
    if (*(ushort *)(iVar10 + 0x4e) != uVar12) {
      *(ushort *)(iVar10 + 0x4e) = *puVar11;
      FUN_0c1def2c(iVar10,uVar12);
      FUN_0c1bc880(iVar10);
      uVar7 = FUN_0c1bbcd8(iVar10);
      uVar8 = FUN_0c1bc44c(iVar10);
      sVar4 = *(short *)(iVar10 + 0x1a);
      sVar5 = *(short *)(iVar10 + 0x16);
      sVar2 = *(short *)(iVar10 + 0x18);
      sVar3 = *(short *)(iVar10 + 0x14);
      if (*(int *)(iVar10 + 0x24) != 0) {
        uVar13 = FixedToFP(uVar12,0x20,0x20,8,0,0);
        uVar14 = FUN_0c486028(uVar13);
        uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar15 = FUN_0c486004((int)(short)((sVar2 + 1) - sVar3));
        uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar16 = FUN_0c486004(uVar7);
        uVar17 = FUN_0c4860d8((int)uVar15,uVar9,(int)uVar14,uVar13);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar15,uVar9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
        uVar16 = FUN_0c486004((int)(short)((sVar4 + 1) - sVar5));
        uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = FUN_0c486004(uVar8);
        uVar14 = FUN_0c4860d8((int)uVar16,uVar7,(int)uVar14,uVar13);
        uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar16,uVar7,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                   (int)((ulonglong)uVar14 >> 0x20));
        sVar4 = FUN_0c486638();
        sVar5 = FUN_0c486638((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        FUN_0c1baf42(iVar10,(int)sVar5,(int)sVar4);
      }
    }
  }
  return;
}


