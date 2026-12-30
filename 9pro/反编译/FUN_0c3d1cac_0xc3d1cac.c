// FUN_0c3d1cac @ 0xc3d1cac  (thumb)

void FUN_0c3d1cac(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar9 = *(byte *)(param_2 + 2) & 0x7f;
  iVar11 = *param_2;
  puVar10 = (ushort *)param_2[4];
  if (uVar9 == uRam200adbcc) {
LAB_0c3d1cce:
    if ((int)((uint)*(byte *)(*(int *)(iVar11 + 0xd8) + 10) << 0x1f) < 0) {
      *(uint *)(iVar11 + 0x30) = *(uint *)(puVar10 + 2) | 0xff000000;
      *(char *)(iVar11 + 0x34) = -(char)*puVar10;
      goto LAB_0c3d1ce8;
    }
LAB_0c3d1d14:
    if (uVar9 != uRam200adbe0) {
      return;
    }
  }
  else if (uVar9 != uRam200adbe0) {
    iVar8 = FUN_0c1c098c(0x2c754934);
    if (iVar8 != 1) {
      return;
    }
    if (uVar9 == uRam200adbcc) goto LAB_0c3d1cce;
    goto LAB_0c3d1d14;
  }
  uVar1 = *puVar10;
  if ((uint)*(ushort *)(iVar11 + 0xc4) == (uint)uVar1) {
    return;
  }
  *(ushort *)(iVar11 + 0xc4) = uVar1;
  *(ushort *)(iVar11 + 0x24) = uVar1;
  FUN_0c1bc880(iVar11);
  uVar4 = FUN_0c1bbcd8(iVar11);
  uVar5 = FUN_0c1bc44c(iVar11);
  uVar12 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
  iVar8 = *(int *)(iVar11 + 0xd8);
  uVar13 = FUN_0c486028(uVar12);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar12 = (undefined4)uVar13;
  uVar13 = FUN_0c486004((int)*(short *)(iVar8 + 0xc));
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_0c486004(uVar4);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar6);
  uVar15 = FUN_0c4860d8((int)uVar13,uVar7,uVar12,uVar6);
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar13,uVar7,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar13 = FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = FUN_0c486004((int)*(short *)(iVar8 + 0xe));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c486004(uVar5);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar6);
  uVar16 = FUN_0c4860d8((int)uVar14,uVar4,uVar12,uVar6);
  uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar14,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
             (int)((ulonglong)uVar14 >> 0x20));
  sVar2 = FUN_0c486638();
  sVar3 = FUN_0c486638((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  FUN_0c1baf42(iVar11,(int)sVar3,(int)sVar2);
LAB_0c3d1ce8:
  FUN_0c3be27c(iVar11);
  return;
}


