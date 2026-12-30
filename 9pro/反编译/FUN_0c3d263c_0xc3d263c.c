// FUN_0c3d263c @ 0xc3d263c  (thumb)

void FUN_0c3d263c(void)

{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  ushort *unaff_r5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  char in_ZR;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (in_ZR != '\0') {
    if (unaff_r6 == *unaff_r9) {
      if ((*(int *)(unaff_r4 + 0x38) != 0) &&
         ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x38) + 9) << 0x1f) < 0)) {
        cVar3 = (char)*unaff_r5;
        if (cVar3 != '\0') {
          cVar3 = -1;
        }
        FUN_0c44f130(*(undefined4 *)(unaff_r4 + 0x28),cVar3);
        FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x28),*(uint *)(unaff_r5 + 2) | 0xff000000);
      }
      if (*(int *)(unaff_r4 + 0x4c) != 0) {
        if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x4c) + 9) << 0x1f) < 0) {
          cVar3 = (char)*unaff_r5;
          if (cVar3 != '\0') {
            cVar3 = -1;
          }
          FUN_0c44f130(*(undefined4 *)(unaff_r4 + 0x3c),cVar3);
          FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x3c),*(uint *)(unaff_r5 + 2) | 0xff000000);
        }
      }
      if ((*(int *)(unaff_r4 + 0x60) != 0) &&
         ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x60) + 9) << 0x1f) < 0)) {
        cVar3 = (char)*unaff_r5;
        if (cVar3 != '\0') {
          cVar3 = -1;
        }
        FUN_0c44f130(*(undefined4 *)(unaff_r4 + 0x50),cVar3);
        FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x50),*(uint *)(unaff_r5 + 2) | 0xff000000);
      }
    }
    else if (unaff_r6 == *unaff_r8) {
      uVar6 = (uint)*unaff_r5;
      if (*(ushort *)(unaff_r4 + 0x70) != uVar6) {
        uVar7 = FixedToFP(uVar6,0x20,0x20,8,0,0);
        *(ushort *)(unaff_r4 + 0x70) = *unaff_r5;
        uVar8 = FUN_0c486028(uVar7);
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar7 = (undefined4)uVar8;
        FUN_0c1bc880();
        uVar2 = FUN_0c1bbcd8();
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        uVar2 = FUN_0c1bc44c();
        uVar8 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) -
                                         *(short *)(unaff_r4 + 0x14)));
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar9 = FUN_0c486004(*(undefined4 *)(unaff_r7 + 4));
        uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar4);
        uVar10 = FUN_0c4860d8((int)uVar8,uVar5,uVar7,uVar4);
        uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar8,uVar5,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
        uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
        uVar9 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) -
                                         *(short *)(unaff_r4 + 0x16)));
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar10 = FUN_0c486004(uVar2);
        uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar7,uVar4);
        uVar11 = FUN_0c4860d8((int)uVar9,uVar5,uVar7,uVar4);
        uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar9,uVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                   (int)((ulonglong)uVar9 >> 0x20));
        sVar1 = FUN_0c486638();
        *(int *)(unaff_r7 + 4) = (int)sVar1;
        FUN_0c486638((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        FUN_0c1baf42();
        if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(unaff_r4 + 0x24) == '\0')) {
          FUN_0c3bc87e(*(int *)(unaff_r4 + 0x28),uVar6);
        }
        if (*(int *)(unaff_r4 + 0x3c) != 0) {
          FUN_0c1def2c(*(int *)(unaff_r4 + 0x3c),uVar6);
        }
        if (*(int *)(unaff_r4 + 0x50) != 0) {
          FUN_0c1def2c(*(int *)(unaff_r4 + 0x50),uVar6);
        }
      }
    }
  }
  return;
}


