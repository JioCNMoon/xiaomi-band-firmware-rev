// FUN_0c3d25d6 @ 0xc3d25d6  (thumb)

void FUN_0c3d25d6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  ushort *unaff_r5;
  uint uVar7;
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  char in_ZR;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (in_ZR == '\0') {
    if (unaff_r6 == *unaff_r9) goto LAB_0c3d25e6;
    iVar1 = FUN_0c1c098c(0x2c7548d4);
    if (iVar1 != 1) {
      return;
    }
  }
  if (unaff_r6 != *unaff_r9) {
    if (unaff_r6 != *unaff_r8) {
      return;
    }
    uVar7 = (uint)*unaff_r5;
    if (*(ushort *)(unaff_r4 + 0x70) == uVar7) {
      return;
    }
    uVar8 = FixedToFP(uVar7,0x20,0x20,8,0,0);
    *(ushort *)(unaff_r4 + 0x70) = *unaff_r5;
    uVar9 = FUN_0c486028(uVar8);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar8 = (undefined4)uVar9;
    FUN_0c1bc880();
    uVar2 = FUN_0c1bbcd8();
    uVar3 = FUN_0c1bc44c();
    uVar9 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) -
                                     *(short *)(unaff_r4 + 0x14)));
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = FUN_0c486004(uVar2);
    uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar5);
    uVar11 = FUN_0c4860d8((int)uVar9,uVar6,uVar8,uVar5);
    uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar9,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
    uVar10 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) -
                                      *(short *)(unaff_r4 + 0x16)));
    uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = FUN_0c486004(uVar3);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar8,uVar5);
    uVar12 = FUN_0c4860d8((int)uVar10,uVar2,uVar8,uVar5);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar10,uVar2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
               (int)((ulonglong)uVar10 >> 0x20));
    FUN_0c486638();
    FUN_0c486638((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    FUN_0c1baf42();
    if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(unaff_r4 + 0x24) == '\0')) {
      FUN_0c3bc87e(*(int *)(unaff_r4 + 0x28),uVar7);
    }
    if (*(int *)(unaff_r4 + 0x3c) != 0) {
      FUN_0c1def2c(*(int *)(unaff_r4 + 0x3c),uVar7);
    }
    if (*(int *)(unaff_r4 + 0x50) == 0) {
      return;
    }
    FUN_0c1def2c(*(int *)(unaff_r4 + 0x50),uVar7);
    return;
  }
LAB_0c3d25e6:
  if ((*(int *)(unaff_r4 + 0x38) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x38) + 9) << 0x1f) < 0)) {
    cVar4 = (char)*unaff_r5;
    if (cVar4 != '\0') {
      cVar4 = -1;
    }
    FUN_0c44f130(*(undefined4 *)(unaff_r4 + 0x28),cVar4);
    FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x28),*(uint *)(unaff_r5 + 2) | 0xff000000);
  }
  if ((*(int *)(unaff_r4 + 0x4c) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x4c) + 9) << 0x1f) < 0)) {
    cVar4 = (char)*unaff_r5;
    if (cVar4 != '\0') {
      cVar4 = -1;
    }
    FUN_0c44f130(*(undefined4 *)(unaff_r4 + 0x3c),cVar4);
    FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x3c),*(uint *)(unaff_r5 + 2) | 0xff000000);
  }
  if ((*(int *)(unaff_r4 + 0x60) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x60) + 9) << 0x1f) < 0)) {
    cVar4 = (char)*unaff_r5;
    if (cVar4 != '\0') {
      cVar4 = -1;
    }
    FUN_0c44f130(*(undefined4 *)(unaff_r4 + 0x50),cVar4);
    FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x50),*(uint *)(unaff_r5 + 2) | 0xff000000);
  }
  return;
}


