//  @ 0xc1c5226  (thumb)

void FUN_0c1c5226(int param_1,undefined4 *param_2,short *param_3,uint param_4,ushort param_5,
                 ushort param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  int iStack_17c;
  uint uStack_174;
  short sStack_164;
  short sStack_15c;
  short sStack_15a;
  short sStack_158;
  short sStack_156;
  short sStack_154;
  short sStack_152;
  short sStack_150;
  short sStack_14e;
  undefined1 auStack_14c [8];
  short sStack_144;
  short sStack_142;
  short sStack_140;
  short sStack_13e;
  undefined1 auStack_13c [24];
  undefined1 auStack_124 [24];
  short sStack_10c;
  short sStack_10a;
  short sStack_108;
  short sStack_106;
  undefined2 uStack_f4;
  byte bStack_f2;
  undefined1 uStack_f1;
  undefined4 uStack_f0;
  int iStack_d8;
  undefined1 uStack_cc;
  undefined1 auStack_a4 [112];
  
  uVar19 = (uint)param_5;
  uVar17 = (uint)param_6;
  if (*(byte *)(param_2 + 4) < 3) {
    return;
  }
  uStack_174 = (uint)*(short *)(param_2 + 1);
  if (uStack_174 == 0) {
    return;
  }
  if (uVar19 == uVar17) {
    return;
  }
  sStack_164 = (short)param_4;
  if ((int)param_4 < (int)uStack_174) {
    uStack_174 = (uint)sStack_164;
  }
  long_label(&uStack_f4);
  bStack_f2 = (byte)(((uint)*(byte *)((int)param_2 + 0x11) << 0x1e) >> 0x1e);
  if (param_2[3] == 0) {
    uStack_f0 = *param_2;
    uStack_f1 = *(undefined1 *)(param_2 + 4);
  }
  else {
    uStack_f1 = 0;
    iStack_d8 = param_2[3];
    uStack_cc = *(undefined1 *)(param_2 + 4);
  }
  sStack_154 = *param_3 - sStack_164;
  sStack_152 = param_3[1] - sStack_164;
  sStack_150 = *param_3 + sStack_164 + -1;
  sStack_14e = param_3[1] + sStack_164 + -1;
  FUN_0c1ba580(&sStack_15c,&sStack_154);
  sVar2 = *(short *)(param_2 + 1);
  sStack_158 = sStack_158 - sVar2;
  sStack_15c = sStack_15c + sVar2;
  sStack_15a = sStack_15a + sVar2;
  sStack_156 = sStack_156 - sVar2;
  if (((short)((sStack_158 + 1) - sStack_15c) < 1) || ((short)((sStack_156 + 1) - sStack_15a) < 1))
  {
    bVar7 = false;
    iStack_17c = -1;
  }
  else {
    FUN_0c1c4b88(auStack_124,&sStack_15c,0x7fff,1);
    iStack_17c = FUN_0c1c191c(auStack_124,0);
    bVar7 = true;
  }
  FUN_0c1c4b88(auStack_13c,&sStack_154,0x7fff,0);
  uVar8 = FUN_0c1c191c(auStack_13c,0);
  if ((uVar19 + 0x168 == uVar17) || (uVar19 == uVar17 + 0x168)) {
    uStack_f4 = 0x7fff;
    inquire_list_num(param_1,&uStack_f4,&sStack_154);
    render_devices_list(uVar8);
    if (iStack_17c != -1) {
      render_devices_list(iStack_17c);
    }
    render_sport_list_item(auStack_13c);
    if (!bVar7) {
      return;
    }
    render_sport_list_item(auStack_124);
    return;
  }
  for (; 0x167 < uVar19; uVar19 = uVar19 - 0x168 & 0xffff) {
  }
  for (; 0x167 < uVar17; uVar17 = uVar17 - 0x168 & 0xffff) {
  }
  sVar6 = (short)uVar19;
  iVar13 = (int)sVar6;
  sVar2 = (short)uVar17;
  iVar14 = (int)sVar2;
  FUN_0c1c3724(auStack_a4,(int)*param_3,(int)param_3[1],iVar13,iVar14);
  uVar9 = FUN_0c1c191c(auStack_a4,0);
  if (uVar19 < uVar17) {
    iVar15 = 0x168 - (uVar17 - uVar19);
  }
  else {
    iVar15 = uVar19 - uVar17;
  }
  uVar18 = *(undefined4 *)(param_1 + 0xc);
  if ((iVar15 < 0x3d) || (param_4 < 0xb)) {
    inquire_list_num(param_1,&uStack_f4,&sStack_154);
    goto LAB_0c1c56ea;
  }
  iVar15 = (int)sStack_164;
  uVar12 = uVar19 / 0x5a;
  uVar16 = uVar17 / 0x5a;
  if (uVar19 < 0x5a) {
    iVar10 = func_0x0c1d8000(iVar13);
    sVar3 = param_3[1];
    iVar11 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
    sVar1 = *param_3;
    sStack_10a = sVar3 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
    sStack_108 = sVar1 + (short)(iVar15 * iVar11 >> 0xf);
    sStack_10c = *param_3;
    if ((uVar17 < 0x5a) && (uVar19 < uVar17)) {
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_106 = sVar3 + (short)(iVar15 * iVar10 >> 0xf);
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_10c = sVar1 + (short)((int)(iVar10 * (iVar15 - uStack_174)) >> 0xf);
    }
    else {
      sStack_106 = sStack_164 + sVar3;
      iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
      if (iVar10 != 0) {
        *(short **)(param_1 + 0xc) = &sStack_10c;
        inquire_list_num(param_1,&uStack_f4,&sStack_154);
      }
      if (0x59 < uVar17) goto LAB_0c1c54e0;
LAB_0c1c585c:
      sVar1 = *param_3;
      sVar3 = param_3[1];
      sStack_108 = sStack_164 + sVar1;
      sStack_10a = sVar3;
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_106 = sVar3 + (short)(iVar15 * iVar10 >> 0xf);
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_10c = sVar1 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
    }
LAB_0c1c54be:
    iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
    if (iVar10 != 0) {
      *(short **)(param_1 + 0xc) = &sStack_10c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
    }
  }
  else {
    if (uVar17 < 0x5a) goto LAB_0c1c585c;
    if ((uVar12 == uVar16) && (uVar17 < uVar19)) {
LAB_0c1c58f8:
      sStack_10c = *param_3;
      sStack_10a = param_3[1];
      sStack_108 = sStack_10c + sStack_164;
      sStack_106 = sStack_10a + sStack_164;
      goto LAB_0c1c54be;
    }
    if (uVar12 == 2) {
      if (uVar16 == 1) goto LAB_0c1c58f8;
    }
    else if ((uVar12 == 3) && ((uVar16 - 1 & 0xffff) < 2)) goto LAB_0c1c58f8;
  }
LAB_0c1c54e0:
  *(undefined4 *)(param_1 + 0xc) = uVar18;
  if (uVar12 == 1) {
    iVar10 = func_0x0c1d8000(iVar13);
    sVar3 = param_3[1];
    sVar5 = sVar3 + (short)(iVar10 * iVar15 >> 0xf);
    sVar4 = param_3[1];
    iVar10 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
    sVar1 = *param_3;
    sStack_108 = sVar1 + (short)((int)(iVar10 * (iVar15 - uStack_174)) >> 0xf);
    sStack_106 = sVar5;
    if ((uVar16 == 1) && (uVar19 < uVar17)) {
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_10a = sVar3 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_10c = sVar1 + (short)(iVar15 * iVar10 >> 0xf);
    }
    else {
      sStack_10c = sVar1 - sStack_164;
      sStack_10a = sVar4;
      iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
      if (iVar10 != 0) {
        *(short **)(param_1 + 0xc) = &sStack_10c;
        inquire_list_num(param_1,&uStack_f4,&sStack_154);
      }
      if (uVar16 != 1) goto LAB_0c1c5594;
LAB_0c1c5934:
      sVar1 = *param_3;
      sVar3 = param_3[1];
      sStack_108 = sVar1 + -1;
      sStack_106 = sStack_164 + sVar3;
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_10a = sVar3 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_10c = sVar1 + (short)(iVar15 * iVar10 >> 0xf);
    }
LAB_0c1c5572:
    iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
    if (iVar10 != 0) {
      *(short **)(param_1 + 0xc) = &sStack_10c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
    }
  }
  else {
    if (uVar16 == 1) goto LAB_0c1c5934;
    if ((uVar12 == uVar16) && (uVar17 < uVar19)) {
LAB_0c1c59da:
      sStack_10c = *param_3 - sStack_164;
      sStack_108 = *param_3 + -1;
      sStack_10a = param_3[1];
      sStack_106 = sStack_10a + sStack_164;
      goto LAB_0c1c5572;
    }
    if (uVar19 < 0x5a) {
      if ((uVar16 - 2 & 0xffff) < 2) goto LAB_0c1c59da;
    }
    else if ((uVar12 == 3) && (uVar16 == 2)) goto LAB_0c1c59da;
  }
LAB_0c1c5594:
  *(undefined4 *)(param_1 + 0xc) = uVar18;
  if (uVar12 == 2) {
    iVar10 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
    sVar1 = *param_3;
    sVar4 = sVar1 + (short)(iVar15 * iVar10 >> 0xf);
    iVar10 = func_0x0c1d8000(iVar13);
    sVar3 = param_3[1];
    sStack_106 = sVar3 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
    sStack_10c = sVar4;
    if ((uVar16 == 2) && (uVar19 < uVar17)) {
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_10a = sVar3 + (short)(iVar15 * iVar10 >> 0xf);
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_108 = sVar1 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
    }
    else {
      sStack_10a = sVar3 - sStack_164;
      sStack_108 = sVar1 + -1;
      iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
      if (iVar10 != 0) {
        *(short **)(param_1 + 0xc) = &sStack_10c;
        inquire_list_num(param_1,&uStack_f4,&sStack_154);
      }
      if (uVar16 != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      sVar1 = *param_3;
      sVar3 = param_3[1];
      sStack_10c = sVar1 - sStack_164;
      sStack_106 = sVar3 + -1;
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_108 = sVar1 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_10a = sVar3 + (short)(iVar15 * iVar10 >> 0xf);
    }
LAB_0c1c561c:
    iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
    if (iVar10 != 0) {
      *(short **)(param_1 + 0xc) = &sStack_10c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
    }
  }
  else {
    if (uVar16 == 2) goto LAB_0c1c5a14;
    if ((uVar12 == uVar16) && (uVar17 < uVar19)) {
LAB_0c1c5abe:
      sStack_10c = *param_3 - sStack_164;
      sStack_108 = *param_3 + -1;
      sStack_10a = param_3[1] - sStack_164;
      sStack_106 = param_3[1] + -1;
      goto LAB_0c1c561c;
    }
    if (uVar19 < 0x5a) {
      if (uVar16 == 3) goto LAB_0c1c5abe;
    }
    else if ((uVar12 == 1) && ((int)((9U >> (uVar16 & 0xff)) << 0x1f) < 0)) goto LAB_0c1c5abe;
  }
LAB_0c1c563e:
  *(undefined4 *)(param_1 + 0xc) = uVar18;
  if (uVar12 == 3) {
    iVar10 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
    sVar6 = *param_3;
    sVar3 = sVar6 + (short)((int)(iVar10 * (iVar15 - uStack_174)) >> 0xf);
    iVar10 = func_0x0c1d8000(iVar13);
    sVar1 = param_3[1];
    sStack_10a = sVar1 + (short)(iVar15 * iVar10 >> 0xf);
    sStack_10c = sVar3;
    if ((uVar16 == 3) && (uVar19 < uVar17)) {
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_108 = sVar6 + (short)(iVar15 * iVar10 >> 0xf);
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_106 = sVar1 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
      goto LAB_0c1c56c4;
    }
    sStack_108 = sVar6 + sStack_164;
    sStack_106 = sVar1 + -1;
    iVar10 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
    if (iVar10 != 0) {
      *(short **)(param_1 + 0xc) = &sStack_10c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
    }
    if (uVar16 == 3) goto LAB_0c1c5afc;
  }
  else {
    if (uVar16 == 3) {
LAB_0c1c5afc:
      sVar6 = param_3[1];
      sVar1 = *param_3;
      sStack_10a = sVar6 - sStack_164;
      sStack_10c = sVar1;
      iVar10 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      sStack_108 = sVar1 + (short)(iVar15 * iVar10 >> 0xf);
      iVar10 = func_0x0c1d8000(iVar14);
      sStack_106 = sVar6 + (short)((int)((iVar15 - uStack_174) * iVar10) >> 0xf);
    }
    else {
      if ((uVar12 != uVar16) || (uVar19 <= uVar17)) {
        if (uVar12 == 2) {
          bVar21 = 0xb2 < uVar17;
          bVar20 = uVar17 == 0xb3;
        }
        else {
          if (uVar12 != 1) goto LAB_0c1c56e6;
          bVar21 = 0x58 < uVar17;
          bVar20 = uVar17 == 0x59;
        }
        if (bVar21 && !bVar20) goto LAB_0c1c56e6;
      }
      sStack_10c = *param_3;
      sStack_10a = param_3[1] - sStack_164;
      sStack_106 = param_3[1] + -1;
      sStack_108 = sStack_10c + sStack_164;
    }
LAB_0c1c56c4:
    iVar15 = func_0x0c1d7a44(&sStack_10c,&sStack_10c,uVar18);
    if (iVar15 != 0) {
      *(short **)(param_1 + 0xc) = &sStack_10c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
    }
  }
LAB_0c1c56e6:
  *(undefined4 *)(param_1 + 0xc) = uVar18;
LAB_0c1c56ea:
  render_sport_list_item(auStack_a4);
  render_sport_list_item(auStack_13c);
  if (bVar7) {
    render_sport_list_item(auStack_124);
  }
  render_devices_list(uVar9);
  render_devices_list(uVar8);
  if (iStack_17c != -1) {
    render_devices_list(iStack_17c);
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x11) << 0x1d) < 0) {
    on_notification_create(iVar13,(int)sStack_164,uStack_174 & 0xff,&sStack_144);
    sStack_144 = sStack_144 + *param_3;
    sStack_140 = *param_3 + sStack_140;
    sStack_142 = sStack_142 + param_3[1];
    sStack_13e = param_3[1] + sStack_13e;
    iVar13 = func_0x0c1d7a44(auStack_14c,uVar18,&sStack_144);
    if (iVar13 != 0) {
      FUN_0c1c4b88(&sStack_10c,&sStack_144,0x7fff,0);
      uVar8 = FUN_0c1c191c(&sStack_10c,0);
      *(undefined1 **)(param_1 + 0xc) = auStack_14c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
      render_devices_list(uVar8);
      render_sport_list_item(&sStack_10c);
    }
    on_notification_create(iVar14,(int)sStack_164,uStack_174 & 0xff,&sStack_144);
    sStack_144 = sStack_144 + *param_3;
    sStack_140 = *param_3 + sStack_140;
    sStack_142 = sStack_142 + param_3[1];
    sStack_13e = param_3[1] + sStack_13e;
    iVar13 = func_0x0c1d7a44(auStack_14c,uVar18,&sStack_144);
    if (iVar13 != 0) {
      FUN_0c1c4b88(&sStack_10c,&sStack_144,0x7fff,0);
      uVar8 = FUN_0c1c191c(&sStack_10c,0);
      *(undefined1 **)(param_1 + 0xc) = auStack_14c;
      inquire_list_num(param_1,&uStack_f4,&sStack_154);
      render_devices_list(uVar8);
      render_sport_list_item(&sStack_10c);
    }
    *(undefined4 *)(param_1 + 0xc) = uVar18;
  }
  return;
}


