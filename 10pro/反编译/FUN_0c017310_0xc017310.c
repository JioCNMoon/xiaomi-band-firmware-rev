// FUN_0c017310 @ 0xc017310  (thumb)

void FUN_0c017310(short *param_1,char *param_2)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  short *psStack_4c;
  int *piStack_48;
  undefined4 uStack_40;
  short sStack_3c;
  int aiStack_38 [5];
  
  aiStack_38[3] = iRam2ccc0184;
  psVar4 = param_1 + -1;
  piVar11 = (int *)(param_2 + 0x40);
  psVar13 = (short *)(param_2 + 0x18);
  do {
    psVar4 = psVar4 + 1;
    piVar1 = piVar11 + 1;
    *piVar1 = *piVar1 + (int)*psVar4;
    piVar11[4] = (int)*psVar4 * (int)*psVar4 + piVar11[4];
    psVar2 = psVar13 + 1;
    iVar16 = (int)*psVar4 - (int)*psVar2;
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar18 = (int)*psVar4;
    if (500 < iVar16) {
      iVar18 = (int)*psVar2;
    }
    *psVar2 = (short)iVar18;
    sVar3 = psVar13[4];
    if (psVar13[4] < iVar18) {
      sVar3 = (short)iVar18;
    }
    psVar13[4] = sVar3;
    if (psVar13[7] <= iVar18) {
      iVar18 = (int)psVar13[7];
    }
    psVar13[7] = (short)iVar18;
    piVar11 = piVar1;
    psVar13 = psVar2;
  } while (piVar1 != (int *)(param_2 + 0x4c));
  if ((*(int *)(param_2 + 0x13c) + 1) % 0x19 != 0) goto LAB_0c0177a2;
  iVar16 = *(int *)(param_2 + 0x44);
  cVar7 = *param_2;
  if (cVar7 == '\0') {
    iVar18 = 0xe1;
  }
  else {
    iVar18 = 0xb4;
  }
  iVar19 = 1;
  iVar12 = 4;
  sStack_3c = 0;
  iVar5 = 0;
  uStack_40 = 0;
  piVar11 = (int *)(param_2 + 0x40);
  pcVar14 = param_2 + 8;
  psVar4 = (short *)(param_2 + 0x12);
  psStack_4c = (short *)&uStack_40;
  piStack_48 = aiStack_38;
  while( true ) {
    piVar1 = piVar11 + 1;
    sVar3 = (short)(*piVar1 / 0x19);
    uVar8 = (uint)sVar3;
    psVar4[1] = sVar3;
    iVar17 = piVar11[4] / 0x19 - uVar8 * uVar8;
    iVar5 = iVar5 + iVar17;
    *piStack_48 = iVar17;
    *piVar1 = 0;
    piVar11[4] = 0;
    *psStack_4c = psVar4[7] - psVar4[10];
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if (iVar18 < (int)(uVar8 & 0xffff)) {
      iVar12 = (int)(char)iVar19;
    }
    iVar19 = iVar19 + 1;
    if (iVar18 < (int)(uVar8 & 0xffff)) {
      iVar18 = (int)(short)uVar8;
    }
    if (iVar19 == 4) break;
    *pcVar14 = pcVar14[1];
    piVar11 = piVar1;
    pcVar14 = pcVar14 + 1;
    psVar4 = psVar4 + 1;
    psStack_4c = psStack_4c + 1;
    piStack_48 = piStack_48 + 1;
  }
  iVar19 = (int)(short)uStack_40;
  iVar18 = (int)sStack_3c;
  if (((cVar7 == '\x01') && (iVar12 == 4)) && (iVar19 + iVar18 < (int)uStack_40._2_2_)) {
    iVar12 = 2;
  }
  iVar17 = (int)*(short *)(param_2 + 0x18);
  param_2[10] = (char)iVar12;
  if (iVar18 < 0x51) {
LAB_0c01766c:
    cVar7 = param_2[5];
    if (iVar17 < 0x97) {
LAB_0c017664:
      if (cVar7 < '\x04') {
        cVar7 = '\0';
      }
      else {
        cVar7 = cVar7 + -3;
      }
      goto LAB_0c017498;
    }
    iVar9 = (int)*(short *)(param_2 + 0x16);
    if (iVar9 + 0xb4 < 0 == SCARRY4(iVar9,0xb4)) {
LAB_0c0176e0:
      if ((((200 < iVar17) && ((ushort)(*(short *)(param_2 + 0x14) - 0x33U) < 0x31)) &&
          ((iVar9 + 100 < 0 != SCARRY4(iVar9,100) &&
           (((iVar18 - 0x33U & 0xffff) < 0x95 && (uStack_40._2_2_ < 200)))))) && (iVar19 < 200))
      goto LAB_0c017494;
      goto LAB_0c017664;
    }
    uVar10 = *(ushort *)(param_2 + 0x14);
    if ((short)uVar10 < 0) {
      uVar10 = -uVar10;
    }
    if ((((0x31 < uVar10) || (iVar19 < 0x12d)) || (uStack_40._2_2_ < 0x12d)) || (iVar18 < 0x12d))
    goto LAB_0c0176e0;
    param_2[5] = cVar7 + '\x01';
    if (iVar12 == 3) goto LAB_0c0176b8;
  }
  else {
    if (((iVar17 < 0xc9) || (9 < *(short *)(param_2 + 0x14))) ||
       ((iVar9 = (int)*(short *)(param_2 + 0x16), iVar9 + 10 < 0 == SCARRY4(iVar9,10) &&
        (0x58 < (iVar9 - 0xbU & 0xffff))))) {
      if ((param_2[9] != '\x03') || (iVar12 != 3)) goto LAB_0c01766c;
      if (0 < iVar17) goto LAB_0c017492;
      cVar7 = param_2[5];
      goto LAB_0c017664;
    }
LAB_0c017492:
    cVar7 = param_2[5];
LAB_0c017494:
    cVar7 = cVar7 + '\x01';
LAB_0c017498:
    param_2[5] = cVar7;
    if (iVar12 == 3) {
      uVar10 = *(ushort *)(param_2 + 0x14);
      if ((short)uVar10 < 0) {
        uVar10 = -uVar10;
      }
      if (uVar10 < 0x46) {
LAB_0c0176b8:
        if ((0xf9 < iVar17) || ((0xef < iVar17 && (0x96 < iVar18)))) {
          if (param_2[5] < '\x02') {
            cVar7 = '\0';
          }
          else {
            cVar7 = param_2[5] + -1;
          }
          param_2[5] = cVar7;
        }
      }
    }
  }
  cVar7 = param_2[5];
  if ('\x1d' < cVar7) {
    cVar7 = '\x1e';
  }
  param_2[5] = cVar7;
  if (iVar19 < 300) {
    uVar8 = (uint)*(short *)(param_2 + 0x16);
    if (((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f) & 0xffff) < 0xc9) {
LAB_0c0174e6:
      if (((param_2[9] != '\x02') || (iVar12 != 2)) &&
         ((*(short *)(param_2 + 0x14) + 100 < 0 == SCARRY4((int)*(short *)(param_2 + 0x14),100) ||
          (((int)(uVar8 + 100) < 0 == SCARRY4(uVar8,100) ||
           (iVar17 + 100 < 0 == SCARRY4(iVar17,100))))))) goto LAB_0c017720;
    }
    else {
      uVar10 = *(ushort *)(param_2 + 0x14);
      if ((short)uVar10 < 0) {
        uVar10 = -uVar10;
      }
      if (99 < uVar10) goto LAB_0c0174e6;
    }
    cVar7 = param_2[6] + '\x01';
  }
  else {
LAB_0c017720:
    cVar7 = '\0';
  }
  if ('\x1d' < cVar7) {
    cVar7 = '\x1e';
  }
  param_2[6] = cVar7;
  if ((((iVar12 < 4) || (iVar5 < 0xbbb)) || ((iVar18 <= uStack_40._2_2_ && (iVar18 <= iVar19)))) ||
     (((iVar18 + 0x13 < uStack_40._2_2_ + iVar19 &&
       (iVar18 == iVar19 * 2 || iVar18 + iVar19 * -2 < 0 != SBORROW4(iVar18,iVar19 * 2))) &&
      ((iVar18 <= iVar19 ||
       (((iVar17 < 0x65 || (-1 < *(short *)(param_2 + 0x16))) || (-1 < *(short *)(param_2 + 0x14))))
       ))))) {
    if (param_2[7] < '\x04') {
      cVar7 = '\0';
    }
    else {
      cVar7 = param_2[7] + -3;
    }
  }
  else {
    cVar7 = param_2[7] + '\x01';
  }
  if ('\x1d' < cVar7) {
    cVar7 = '\x1e';
  }
  param_2[7] = cVar7;
  *(short *)(param_2 + 0x2c) = (short)uStack_40;
  param_2[0x26] = -0x18;
  param_2[0x27] = '\x03';
  param_2[0x28] = -0x18;
  param_2[0x29] = '\x03';
  param_2[0x2a] = -0x18;
  param_2[0x2b] = '\x03';
  *(short *)(param_2 + 0x2e) = uStack_40._2_2_;
  param_2[0x20] = '\x18';
  param_2[0x21] = -4;
  param_2[0x22] = '\x18';
  param_2[0x23] = -4;
  *(short *)(param_2 + 0x30) = sStack_3c;
  param_2[0x24] = '\x18';
  param_2[0x25] = -4;
  if ((iVar12 - 1U & 0xff) < 3) {
    iVar18 = iVar12;
    if (*(short *)(param_2 + 8) != *(short *)(param_2 + 9)) {
      iVar18 = 4;
    }
  }
  else {
    iVar18 = 4;
  }
  param_2[0xb] = param_2[0xc];
  param_2[4] = (char)iVar18;
  param_2[0xc] = param_2[0xd];
  param_2[0xd] = '\0';
  if (((iVar12 < 2) || (-1 < iVar16)) || (aiStack_38[0] < 0x2711)) {
    if ((0x66 < aiStack_38[0]) || ((iVar12 == 3 && (0x2c < aiStack_38[0])))) goto LAB_0c0175dc;
    iVar16 = *(int *)(param_2 + 0x34) + 1;
  }
  else {
    iVar16 = aiStack_38[1];
    if (7999 < aiStack_38[1]) {
      iVar16 = 0;
    }
    cVar7 = (char)iVar16;
    if (aiStack_38[1] < 8000) {
      cVar7 = '\x01';
    }
    param_2[0xd] = cVar7;
    if (aiStack_38[2] < 8000) {
      param_2[0xd] = cVar7 + '\x01';
    }
LAB_0c0175dc:
    iVar16 = 0;
  }
  *(int *)(param_2 + 0x34) = iVar16;
  if (iVar5 < 0x1fef) {
    iVar16 = 0;
  }
  else {
    iVar16 = *(int *)(param_2 + 0x38) + 1;
  }
  if (iVar5 < 0x4653) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(param_2 + 0x3c);
  }
  *(int *)(param_2 + 0x38) = iVar16;
  if (0x4652 < iVar5) {
    iVar12 = iVar12 + 1;
  }
  if (iVar5 < 0x7fe) {
    iVar19 = *(int *)(param_2 + 0x40) + 1;
  }
  else {
    iVar19 = 0;
  }
  *(int *)(param_2 + 0x3c) = iVar12;
  if (iVar12 < 3) {
    if (iVar16 < 3) {
      if (iVar19 < 3) {
        cVar7 = '\a';
      }
      else {
        cVar7 = '\b';
      }
    }
    else {
      cVar7 = '\x06';
    }
  }
  else {
    cVar7 = '\x05';
  }
  *(int *)(param_2 + 0x40) = iVar19;
  iVar16 = *(int *)(param_2 + 0x60);
  param_2[0xb9] = cVar7;
  if (iVar18 == iVar16) {
    iVar16 = *(int *)(param_2 + 0x68) + 1;
  }
  else {
    iVar12 = iVar16;
    if (0 < iVar16) {
      *(int *)(param_2 + 0x5c) = iVar16;
      iVar12 = *(int *)(param_2 + 0x68);
    }
    *(int *)(param_2 + 0x60) = iVar18;
    if (0 < iVar16) {
      *(int *)(param_2 + 100) = iVar12;
    }
    iVar16 = 1;
  }
  *(int *)(param_2 + 0x68) = iVar16;
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_2 + 0x78);
  if ((param_2[0xe] < '\x06') || (iVar16 = 0, 35999 < iVar5)) {
    iVar16 = iVar5 / 3;
  }
  *(int *)(param_2 + 0x78) = iVar16;
  param_2[0xe] = '\0';
LAB_0c0177a2:
  cVar7 = param_2[4];
  if (cVar7 == '\x02') goto LAB_0c0178c0;
  if (cVar7 == '\x03') {
    iVar16 = (int)param_1[2];
  }
  else {
    iVar16 = (int)*param_1;
    if (cVar7 != '\x01') {
      uVar6 = func_0x0c029564((float)(longlong)(int)param_1[1] * (float)(longlong)(int)param_1[1] +
                              (float)(longlong)iVar16 * (float)(longlong)iVar16 +
                              (float)(longlong)(int)param_1[2] * (float)(longlong)(int)param_1[2]);
      uVar21 = func_0x0c0294b4(uVar6);
      sVar3 = func_0x0c02938c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
      iVar16 = (int)sVar3;
      iVar18 = (int)*(short *)(param_2 + 0x12);
      if (((param_1[2] < 0xb) || (iVar18 - *(short *)(param_2 + 0x10) < 0x33)) || (iVar18 <= iVar16)
         ) {
        if (iVar18 - iVar16 < 0x33) goto LAB_0c0177c4;
        if (iVar18 <= *(short *)(param_2 + 0x10)) goto LAB_0c0177c4;
      }
      param_2[0xe] = param_2[0xe] + '\x01';
      goto LAB_0c0177c4;
    }
  }
  do {
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar16 = (int)(short)iVar16;
LAB_0c0177c4:
    iVar18 = (int)param_2[4];
    iVar5 = *(int *)(param_2 + 0x13c);
    sVar3 = (short)iVar16;
    if (iVar18 == 4) {
      uVar10 = sVar3 - 0xf0;
LAB_0c0177d6:
      if (((0x28 < uVar10) || (0x26 < (*(short *)(param_2 + 0x12) - iVar16) + 0x13U)) ||
         (0x3a < (*(short *)(param_2 + 0x10) - iVar16) + 0x1dU)) goto LAB_0c017954;
      cVar7 = param_2[0xbd] + '\x01';
    }
    else {
      if ((iVar18 - 2U & 0xff) < 2) {
        uVar10 = sVar3 - 0xdc;
        goto LAB_0c0177d6;
      }
LAB_0c017954:
      if ('\n' < param_2[0xbd]) {
        *(int *)(param_2 + 0x150) = iVar5;
      }
      cVar7 = '\0';
    }
    param_2[0xbd] = cVar7;
    if ((iVar5 <= *(int *)(param_2 + 0x150) + 10) && (400 < iVar16)) {
      param_2[0xbe] = param_2[0xbe] + '\x01';
      param_2[0x150] = '\0';
      param_2[0x151] = '\0';
      param_2[0x152] = '\0';
      param_2[0x153] = '\0';
      *(int *)(param_2 + 0x154) = iVar5;
    }
    if (((0 < *(int *)(param_2 + 0x150)) && (100 < iVar5 - *(int *)(param_2 + 0x150))) ||
       ((0 < *(int *)(param_2 + 0x154) && (100 < iVar5 - *(int *)(param_2 + 0x154))))) {
      param_2[0x150] = '\0';
      param_2[0x151] = '\0';
      param_2[0x152] = '\0';
      param_2[0x153] = '\0';
      param_2[0x154] = '\0';
      param_2[0x155] = '\0';
      param_2[0x156] = '\0';
      param_2[0x157] = '\0';
      param_2[0xbe] = '\0';
    }
    if (iVar18 == 3) {
      cVar7 = '\f';
    }
    else if ((*(short *)(param_2 + 0x18) < 0xb5) ||
            ((int)*(short *)(param_2 + 0x16) + (int)*(short *)(param_2 + 0x18) < 0x12d)) {
      cVar7 = '\x14';
    }
    else {
      uVar10 = *(ushort *)(param_2 + 0x14);
      if ((short)uVar10 < 0) {
        uVar10 = -uVar10;
      }
      bVar20 = uVar10 < 0x50;
      if (bVar20) {
        uVar10 = 0xc;
      }
      cVar7 = (char)uVar10;
      if (!bVar20) {
        cVar7 = '\x14';
      }
    }
    param_2[0xbc] = cVar7;
    *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(param_2 + 0x12);
    *(short *)(param_2 + 0x12) = sVar3;
    if (-1 < iVar5 << 0x1f) {
      pcVar14 = param_2 + 0x10a;
      do {
        pcVar15 = pcVar14 + 2;
        *(undefined2 *)pcVar14 = *(undefined2 *)(pcVar14 + 2);
        pcVar14 = pcVar15;
      } while (pcVar15 != param_2 + 0x13a);
      *(short *)(param_2 + 0x13a) = sVar3;
    }
    if (param_2[0xbb] == '\x02') {
      param_2[0xb9] = '\f';
    }
    if (iRam2ccc0184 == aiStack_38[3]) {
      return;
    }
    func_0x0c0294f4();
LAB_0c0178c0:
    iVar16 = (int)param_1[1];
  } while( true );
}


