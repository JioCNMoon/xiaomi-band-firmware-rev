// FUN_0c3d25b4 @ 0xc3d25b4  (thumb)

void FUN_0c3d25b4(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar11 = *(byte *)(param_2 + 2) & 0x7f;
  puVar10 = (ushort *)param_2[4];
  iVar9 = *param_2;
  if (uVar11 != uRam200adbe0) {
    if (uVar11 == uRam200adbcc) goto LAB_0c3d25e6;
    iVar3 = FUN_0c1c098c(0x2c7548d4);
    if (iVar3 != 1) {
      return;
    }
  }
  if (uVar11 != uRam200adbcc) {
    if (uVar11 != uRam200adbe0) {
      return;
    }
    uVar11 = (uint)*puVar10;
    if (*(ushort *)(iVar9 + 0x70) == uVar11) {
      return;
    }
    uVar12 = FixedToFP(uVar11,0x20,0x20,8,0,0);
    *(ushort *)(iVar9 + 0x70) = *puVar10;
    uVar13 = FUN_0c486028(uVar12);
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar12 = (undefined4)uVar13;
    FUN_0c1bc880(iVar9);
    uVar4 = FUN_0c1bbcd8(iVar9);
    uVar5 = FUN_0c1bc44c(iVar9);
    uVar13 = FUN_0c486004((int)(short)((*(short *)(iVar9 + 0x18) + 1) - *(short *)(iVar9 + 0x14)));
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar14 = FUN_0c486004(uVar4);
    uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar7);
    uVar15 = FUN_0c4860d8((int)uVar13,uVar8,uVar12,uVar7);
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar13,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar13 = FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar14 = FUN_0c486004((int)(short)((*(short *)(iVar9 + 0x1a) + 1) - *(short *)(iVar9 + 0x16)));
    uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar15 = FUN_0c486004(uVar5);
    uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar7);
    uVar16 = FUN_0c4860d8((int)uVar14,uVar4,uVar12,uVar7);
    uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar14,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
               (int)((ulonglong)uVar14 >> 0x20));
    sVar1 = FUN_0c486638();
    sVar2 = FUN_0c486638((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    FUN_0c1baf42(iVar9,(int)sVar2,(int)sVar1);
    if ((*(int *)(iVar9 + 0x28) != 0) && (*(char *)(iVar9 + 0x24) == '\0')) {
      FUN_0c3bc87e(*(int *)(iVar9 + 0x28),uVar11);
    }
    if (*(int *)(iVar9 + 0x3c) != 0) {
      FUN_0c1def2c(*(int *)(iVar9 + 0x3c),uVar11);
    }
    if (*(int *)(iVar9 + 0x50) == 0) {
      return;
    }
    FUN_0c1def2c(*(int *)(iVar9 + 0x50),uVar11);
    return;
  }
LAB_0c3d25e6:
  if ((*(int *)(iVar9 + 0x38) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(iVar9 + 0x38) + 9) << 0x1f) < 0)) {
    cVar6 = (char)*puVar10;
    if (cVar6 != '\0') {
      cVar6 = -1;
    }
    FUN_0c44f130(*(undefined4 *)(iVar9 + 0x28),cVar6);
    FUN_0c44f140(*(undefined4 *)(iVar9 + 0x28),*(uint *)(puVar10 + 2) | 0xff000000);
  }
  if ((*(int *)(iVar9 + 0x4c) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(iVar9 + 0x4c) + 9) << 0x1f) < 0)) {
    cVar6 = (char)*puVar10;
    if (cVar6 != '\0') {
      cVar6 = -1;
    }
    FUN_0c44f130(*(undefined4 *)(iVar9 + 0x3c),cVar6);
    FUN_0c44f140(*(undefined4 *)(iVar9 + 0x3c),*(uint *)(puVar10 + 2) | 0xff000000);
  }
  if ((*(int *)(iVar9 + 0x60) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(iVar9 + 0x60) + 9) << 0x1f) < 0)) {
    cVar6 = (char)*puVar10;
    if (cVar6 != '\0') {
      cVar6 = -1;
    }
    FUN_0c44f130(*(undefined4 *)(iVar9 + 0x50),cVar6);
    FUN_0c44f140(*(undefined4 *)(iVar9 + 0x50),*(uint *)(puVar10 + 2) | 0xff000000);
  }
  return;
}


