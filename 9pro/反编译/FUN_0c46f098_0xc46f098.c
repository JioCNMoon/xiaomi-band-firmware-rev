// FUN_0c46f098 @ 0xc46f098  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46f098(undefined1 *param_1,char *param_2)

{
  ushort *puVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iStack_44;
  uint uStack_40;
  
  uVar12 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == (char *)0x0) {
    uVar7 = 0x2c79a281;
LAB_0c46f0b6:
    FUN_0c06b0e8(4,uVar7,0x2c6af358,_FUN_0c46f3c0);
    return;
  }
  if ((*(int *)(param_2 + 0x5a0) == 0) || (puVar1 = (ushort *)(param_2 + 0x5a4), *puVar1 == 0)) {
    uVar7 = 0x2c79a2a1;
    goto LAB_0c46f0b6;
  }
  iVar18 = 0;
  uVar13 = 0;
  iVar16 = 0;
  uVar14 = 0;
  iVar15 = 0;
  pcVar17 = param_2 + *(int *)(param_2 + 0x5a0) * 0xc;
  iStack_44 = 0;
  uStack_40 = 0;
  do {
    cVar2 = *param_2;
    if (cVar2 == '\x02') {
      bVar19 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar14);
      uVar14 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar14;
      iVar15 = iVar15 + (uint)bVar19;
    }
    else if (cVar2 == '\x01') {
      bVar19 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar13);
      uVar13 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar13;
      iVar16 = iVar16 + (uint)bVar19;
    }
    else if (cVar2 == '\x03') {
      bVar19 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uStack_40);
      uStack_40 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uStack_40;
      iStack_44 = iStack_44 + (uint)bVar19;
    }
    else if (cVar2 == '\0') {
      bVar19 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar12);
      uVar12 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar12;
      iVar18 = iVar18 + (uint)bVar19;
    }
    param_2 = param_2 + 0xc;
  } while (pcVar17 != param_2);
  uVar5 = (uint)*puVar1 * 0x3c;
  uVar20 = FUN_0c48607c(uVar5 - uVar12,-iVar18 - (uint)(uVar5 < uVar12));
  uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar7 = (undefined4)uVar20;
  uVar20 = FUN_0c48607c(uVar14,iVar15);
  uVar20 = FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x40590000);
  uVar20 = FUN_0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar7,uVar8);
  uVar20 = FUN_0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x9999999a,0x3fa99999);
  FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x40240000);
  uVar3 = FUN_0c486688();
  uVar20 = FUN_0c486004(uVar3);
  uVar20 = FUN_0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x40240000);
  uVar4 = FUN_0c486688();
  uVar14 = (uint)uVar4;
  uVar21 = FUN_0c48607c(uVar13,iVar16);
  uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40590000);
  uVar21 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar7,uVar8);
  uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x9999999a,0x3fa99999);
  FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40240000);
  uVar3 = FUN_0c486688();
  uVar21 = FUN_0c486004(uVar3);
  uVar21 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40240000);
  uVar4 = FUN_0c486688();
  uVar12 = (uint)uVar4;
  uVar22 = FUN_0c48607c(uStack_40,iStack_44);
  uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40590000);
  uVar22 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar7,uVar8);
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x9999999a,0x3fa99999);
  FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40240000);
  uVar3 = FUN_0c486688();
  uVar22 = FUN_0c486004(uVar3);
  uVar22 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40240000);
  uVar4 = FUN_0c486688();
  uVar13 = (uint)uVar4;
  uVar23 = FUN_0c486004(uVar14);
  uVar20 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar23,
                      (int)((ulonglong)uVar23 >> 0x20));
  uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar7 = (undefined4)uVar20;
  uVar20 = FUN_0c486004(uVar12);
  uVar21 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                      (int)((ulonglong)uVar20 >> 0x20));
  uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar8 = (undefined4)uVar21;
  uVar20 = FUN_0c486004(uVar13);
  uVar20 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                      (int)((ulonglong)uVar20 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar6 = (undefined4)uVar20;
  iVar15 = uVar14 + uVar12 + uVar13;
  if (iVar15 == 99) {
    iVar15 = FUN_0c4865f8(uVar7,uVar9,uVar8,uVar10);
    if ((iVar15 != 0) && (iVar15 = FUN_0c4865f8(uVar7,uVar9,uVar6,uVar11), iVar15 != 0)) {
LAB_0c46f268:
      uVar14 = uVar14 + 1 & 0xffff;
      goto LAB_0c46f26c;
    }
    iVar15 = FUN_0c4865bc(uVar7,uVar9,uVar8,uVar10);
    if (iVar15 == 0) {
      iVar15 = FUN_0c4865bc(uVar7,uVar9,uVar6,uVar11);
      if (iVar15 == 0) {
        iVar15 = FUN_0c4865a8(uVar7,uVar9,uVar8,uVar10);
        if (iVar15 != 0) goto LAB_0c46f268;
      }
      else {
        iVar15 = FUN_0c4865bc(uVar8,uVar10,uVar6,uVar11);
        uVar20 = uVar21;
        if (iVar15 != 0) goto LAB_0c46f2f8;
      }
LAB_0c46f312:
      iVar15 = FUN_0c4865a8(uVar7,uVar9,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      if (iVar15 != 0) goto LAB_0c46f268;
    }
    else {
      iVar15 = FUN_0c4865f8(uVar8,uVar10);
      if (iVar15 != 0) goto LAB_0c46f2d8;
      iVar15 = FUN_0c4865bc(uVar7,uVar9,uVar6,uVar11);
      if (iVar15 == 0) goto LAB_0c46f312;
      iVar15 = FUN_0c4865bc(uVar8,uVar10,uVar6,uVar11);
      if (iVar15 != 0) goto LAB_0c46f2f8;
    }
    iVar15 = FUN_0c4865a8(uVar8,uVar10,uVar6,uVar11);
    if (iVar15 == 0) goto LAB_0c46f26c;
  }
  else {
    if (iVar15 == 0x62) {
      iVar15 = FUN_0c4865bc(uVar7,uVar9,uVar8,uVar10);
      if ((iVar15 == 0) || (iVar15 = FUN_0c4865bc(uVar7,uVar9,uVar6,uVar11), iVar15 == 0)) {
        iVar15 = FUN_0c4865f8(uVar7,uVar9,uVar8,uVar10);
        if ((iVar15 != 0) && (iVar15 = FUN_0c4865bc(uVar8,uVar10,uVar6,uVar11), iVar15 != 0)) {
          uVar14 = uVar14 + 1 & 0xffff;
          goto LAB_0c46f2f8;
        }
        iVar15 = FUN_0c4865f8(uVar7,uVar9,uVar6,uVar11);
        if ((iVar15 == 0) || (iVar15 = FUN_0c4865f8(uVar8,uVar10,uVar6,uVar11), iVar15 == 0))
        goto LAB_0c46f26c;
        uVar14 = uVar14 + 1 & 0xffff;
LAB_0c46f2d8:
        uVar12 = uVar12 + 1 & 0xffff;
        goto LAB_0c46f26c;
      }
    }
    else {
      if (iVar15 != 0x61) goto LAB_0c46f26c;
      uVar14 = uVar14 + 1 & 0xffff;
    }
    uVar12 = uVar12 + 1 & 0xffff;
  }
LAB_0c46f2f8:
  uVar13 = uVar13 + 1 & 0xffff;
LAB_0c46f26c:
  *param_1 = (char)uVar13;
  param_1[1] = (char)uVar12;
  param_1[2] = (char)uVar14;
  return;
}


