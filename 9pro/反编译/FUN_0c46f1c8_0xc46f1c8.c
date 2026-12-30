// FUN_0c46f1c8 @ 0xc46f1c8  (thumb)

void FUN_0c46f1c8(void)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint unaff_r4;
  uint uVar11;
  uint unaff_r6;
  int unaff_r7;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar12 = FUN_0c48632c();
  uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9999999a,0x3fa99999);
  FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
  uVar1 = FUN_0c486688();
  uVar12 = FUN_0c486004(uVar1);
  uVar12 = FUN_0c48632c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
  uVar2 = FUN_0c486688();
  uVar11 = (uint)uVar2;
  FUN_0c486004();
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt();
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = (undefined4)uVar13;
  FUN_0c486004();
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt();
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  uVar14 = FUN_0c486004(uVar11);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar5 = (undefined4)uVar12;
  iVar9 = unaff_r6 + unaff_r4 + uVar11;
  if (iVar9 == 99) {
    iVar9 = FUN_0c4865f8(uVar3,uVar6,uVar4,uVar7);
    if ((iVar9 != 0) && (iVar9 = FUN_0c4865f8(uVar3,uVar6,uVar5,uVar8), iVar9 != 0)) {
LAB_0c46f268:
      unaff_r6 = unaff_r6 + 1 & 0xffff;
      goto LAB_0c46f26c;
    }
    iVar9 = FUN_0c4865bc(uVar3,uVar6,uVar4,uVar7);
    if (iVar9 == 0) {
      iVar9 = FUN_0c4865bc(uVar3,uVar6,uVar5,uVar8);
      if (iVar9 == 0) {
        iVar9 = FUN_0c4865a8(uVar3,uVar6,uVar4,uVar7);
        if (iVar9 != 0) goto LAB_0c46f268;
      }
      else {
        iVar9 = FUN_0c4865bc(uVar4,uVar7,uVar5,uVar8);
        uVar12 = uVar13;
        if (iVar9 != 0) goto LAB_0c46f2f8;
      }
LAB_0c46f312:
      iVar9 = FUN_0c4865a8(uVar3,uVar6,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      if (iVar9 != 0) goto LAB_0c46f268;
    }
    else {
      iVar9 = FUN_0c4865f8(uVar4,uVar7);
      if (iVar9 != 0) goto LAB_0c46f2d8;
      iVar9 = FUN_0c4865bc(uVar3,uVar6,uVar5,uVar8);
      if (iVar9 == 0) goto LAB_0c46f312;
      iVar9 = FUN_0c4865bc(uVar4,uVar7,uVar5,uVar8);
      if (iVar9 != 0) goto LAB_0c46f2f8;
    }
    iVar9 = FUN_0c4865a8(uVar4,uVar7,uVar5,uVar8);
    if (iVar9 == 0) goto LAB_0c46f26c;
  }
  else {
    if (iVar9 == 0x62) {
      iVar9 = FUN_0c4865bc(uVar3,uVar6,uVar4,uVar7);
      if ((iVar9 == 0) || (iVar9 = FUN_0c4865bc(uVar3,uVar6,uVar5,uVar8), iVar9 == 0)) {
        iVar9 = FUN_0c4865f8(uVar3,uVar6,uVar4,uVar7);
        if ((iVar9 != 0) && (iVar9 = FUN_0c4865bc(uVar4,uVar7,uVar5,uVar8), iVar9 != 0)) {
          unaff_r6 = unaff_r6 + 1 & 0xffff;
          goto LAB_0c46f2f8;
        }
        iVar9 = FUN_0c4865f8(uVar3,uVar6,uVar5,uVar8);
        if ((iVar9 == 0) || (iVar9 = FUN_0c4865f8(uVar4,uVar7,uVar5,uVar8), iVar9 == 0))
        goto LAB_0c46f26c;
        unaff_r6 = unaff_r6 + 1 & 0xffff;
LAB_0c46f2d8:
        unaff_r4 = unaff_r4 + 1 & 0xffff;
        goto LAB_0c46f26c;
      }
    }
    else {
      if (iVar9 != 0x61) goto LAB_0c46f26c;
      unaff_r6 = unaff_r6 + 1 & 0xffff;
    }
    unaff_r4 = unaff_r4 + 1 & 0xffff;
  }
LAB_0c46f2f8:
  uVar11 = uVar11 + 1 & 0xffff;
LAB_0c46f26c:
  puVar10 = *(undefined1 **)(unaff_r7 + 0xc);
  *puVar10 = (char)uVar11;
  puVar10[1] = (char)unaff_r4;
  puVar10[2] = (char)unaff_r6;
  return;
}


