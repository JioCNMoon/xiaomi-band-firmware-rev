// FUN_0c3d2268 @ 0xc3d2268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d2268(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iStack_3c;
  
  uVar12 = *(byte *)(param_2 + 2) & 0x7f;
  iVar11 = *param_2;
  puVar13 = (ushort *)param_2[4];
  if (uVar12 == uRam200adbcc) {
LAB_0c3d228a:
    if ((int)((uint)*(byte *)(*(int *)(iVar11 + 0x68) + 9) << 0x1f) < 0) {
      FUN_0c44f140(iVar11,*(uint *)(puVar13 + 2) | 0xff000000);
      cVar7 = (char)*puVar13;
      if (cVar7 != '\0') {
        cVar7 = -1;
      }
      FUN_0c44f130(iVar11,cVar7);
      return;
    }
  }
  else {
    if (uVar12 == uRam200adbe0) goto LAB_0c3d22d8;
    iVar14 = FUN_0c1c098c(_FUN_0c3d2498);
    if (iVar14 != 1) {
      return;
    }
    if (uVar12 == uRam200adbcc) goto LAB_0c3d228a;
  }
  if (uVar12 != uRam200adbe0) {
    return;
  }
LAB_0c3d22d8:
  uVar12 = (uint)*puVar13;
  if (*(ushort *)(iVar11 + 0x54) != uVar12) {
    *(ushort *)(iVar11 + 0x54) = *puVar13;
    FUN_0c1def2c(iVar11,uVar12);
    FUN_0c1bc880(iVar11);
    uVar5 = FUN_0c1bbcd8(iVar11);
    uVar6 = FUN_0c1bc44c(iVar11);
    uVar15 = FixedToFP(uVar12,0x20,0x20,8,0,0);
    sVar3 = *(short *)(iVar11 + 0x18);
    sVar4 = *(short *)(iVar11 + 0x14);
    sVar1 = *(short *)(iVar11 + 0x16);
    sVar2 = *(short *)(iVar11 + 0x34);
    uVar16 = FUN_0c486028(uVar15);
    uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar15 = (undefined4)uVar16;
    iVar14 = (int)(short)((sVar3 + 1) - sVar4);
    if (((int)*(short *)(iVar11 + 0x32) == iVar14 / 2) &&
       (iVar10 = (*(short *)(iVar11 + 0x1a) + 1) - (int)sVar1, sVar4 = (short)iVar10,
       (int)sVar2 == (int)sVar4 - (iVar10 * 0x10000 >> 0x1f) >> 1)) {
      uVar16 = FUN_0c486004(iVar14);
      uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = FUN_0c486004(uVar5);
      uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar15,uVar8);
      uVar18 = FUN_0c4860d8((int)uVar16,uVar9,uVar15,uVar8);
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar16,uVar9,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3fe00000);
      hal_codec_set_adc_hbf_bypass_cnt
                ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                 (int)((ulonglong)uVar16 >> 0x20));
      sVar3 = FUN_0c486638();
      uVar17 = FUN_0c486004((int)sVar4);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = FUN_0c486004(uVar6);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar15,uVar8);
      uVar18 = FUN_0c4860d8((int)uVar17,uVar5,uVar15,uVar8);
      uVar17 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar17,uVar5,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
    }
    else {
      uVar16 = FUN_0c486004((int)*(short *)(iVar11 + 0x32));
      uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = FUN_0c486004(uVar5);
      uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar15,uVar8);
      uVar18 = FUN_0c4860d8((int)uVar16,uVar9,uVar15,uVar8);
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar16,uVar9,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      hal_codec_set_adc_hbf_bypass_cnt
                ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                 (int)((ulonglong)uVar16 >> 0x20));
      sVar3 = FUN_0c486638();
      uVar17 = FUN_0c486004((int)sVar2);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = FUN_0c486004(uVar6);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar15,uVar8);
      uVar18 = FUN_0c4860d8((int)uVar17,uVar5,uVar15,uVar8);
      uVar17 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar17,uVar5,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    }
    iStack_3c = (int)sVar3;
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
               (int)((ulonglong)uVar17 >> 0x20));
    sVar4 = FUN_0c486638();
    FUN_0c1baf42(iVar11,iStack_3c,(int)sVar4);
    return;
  }
  return;
}


