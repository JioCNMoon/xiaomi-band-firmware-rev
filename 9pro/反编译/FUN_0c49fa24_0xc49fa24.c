// FUN_0c49fa24 @ 0xc49fa24  (thumb)

int FUN_0c49fa24(int *param_1,uint *param_2,uint *param_3,int param_4,ushort param_5,
                undefined4 param_6,short param_7)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_8c;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  uVar20 = (uint)param_5;
  FUN_0c4a2a80();
  if ((uVar20 - 0xb < 4) || ((short)param_2[0x14] == 0x1f04)) {
    return 7;
  }
  uVar14 = (uint)*(ushort *)((int)param_2 + 0xe);
  if (uVar14 - 100 < 3) {
    if (*(char *)((int)param_2 + 0xa9) != '\0') {
      return 7;
    }
  }
  else if (uVar14 == 0x75) {
    if ((*param_2 & 0xf) != 0) {
      return 1;
    }
    if ((param_2[1] & 3) != 0) {
      return 1;
    }
  }
  else if (uVar14 - 0x7c < 4) {
    return 7;
  }
  if ((char)param_2[0x2a] != '\0') {
    return 7;
  }
  if ((short)param_2[0x14] == 0x1f02) {
    return 7;
  }
  if (uVar20 - 7 < 2) {
    return 7;
  }
  if (uVar20 != 0) {
    if (*(ushort *)((int)param_1 + 0xe) - 0xc < 2) {
      return 7;
    }
    uVar14 = *(ushort *)((int)param_1 + 0xe) - 0xf;
    if (((uVar14 & 0xffff) < 10) && ((int)((0x241U >> (uVar14 & 0xff)) << 0x1f) < 0)) {
      return 7;
    }
  }
  uStack_b8 = (uint)(*(char *)((int)param_2 + 0x52) == '\x01') * 0x8000;
  sRam200e5360 = param_7;
  if (param_4 == 0) {
    uStack_b0 = 0;
  }
  else if ((((*(float *)(param_4 + 4) == 0.0) && (*(float *)(param_4 + 0xc) == 0.0)) &&
           (*(float *)(param_4 + 0x18) == 0.0)) &&
          ((*(float *)(param_4 + 0x1c) == 0.0 && (*(float *)(param_4 + 0x20) == 1.0)))) {
    uStack_b0 = 0;
  }
  else if (uVar20 == 0) {
    uStack_b0 = 0x20000000;
    uStack_b8 = 0x8000;
  }
  else if ((uVar20 - 3 & 0xffff) < 2) {
    uStack_b0 = 0x20000000;
    uStack_b8 = 0x8000;
  }
  else {
    uStack_b0 = 0;
  }
  if (*(short *)((int)param_1 + 0xe) == 0xb) {
    uVar14 = (uint)(1 < *(ushort *)((int)param_2 + 0xe) - 10) << 0x1f;
  }
  else {
    uVar14 = 0;
  }
  iVar5 = FUN_0c49de66((uint)*(ushort *)((int)param_2 + 0xe),param_2[2]);
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar11 = *param_2;
  if (param_3 == (uint *)0x0) {
    uStack_b4 = param_2[1];
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_c4 = uVar11;
  }
  else {
    uStack_c4 = param_3[2];
    uStack_b4 = param_3[3];
    uStack_c0 = *param_3 & ~((int)*param_3 >> 0x1f);
    if (uVar11 < uStack_c0) {
      return 1;
    }
    uStack_bc = param_3[1] & ~((int)param_3[1] >> 0x1f);
    uVar6 = param_2[1];
    if (uVar6 < uStack_bc) {
      return 1;
    }
    if (uStack_c4 == 0) {
      return 1;
    }
    if (uStack_b4 == 0) {
      return 1;
    }
    if (uVar11 < uStack_c0 + uStack_c4) {
      uStack_c4 = uVar11 - uStack_c0;
    }
    if (uVar6 < uStack_bc + uStack_b4) {
      uStack_b4 = uVar6 - uStack_bc;
    }
  }
  iVar7 = FUN_0c49e514(0,&iStack_8c,param_4);
  iVar3 = iStack_88;
  iVar10 = iStack_8c;
  if (iVar7 == 0) {
    return 1;
  }
  fVar24 = (float)uStack_b4;
  iVar8 = FUN_0c49e514(0,fVar24,&iStack_8c);
  iVar15 = iStack_88;
  iVar7 = iStack_8c;
  if (iVar8 == 0) {
    return 1;
  }
  fVar25 = (float)uStack_c4;
  iVar9 = FUN_0c49e514(fVar25,fVar24,&iStack_8c);
  iVar4 = iStack_88;
  iVar8 = iStack_8c;
  if (iVar9 == 0) {
    return 1;
  }
  iVar9 = FUN_0c49e514(fVar25,0,&iStack_8c);
  if (iVar9 == 0) {
    return 1;
  }
  iVar9 = iVar10;
  if (iVar7 <= iVar10) {
    iVar9 = iVar7;
  }
  if (iVar8 <= iVar9) {
    iVar9 = iVar8;
  }
  if (iStack_8c <= iVar9) {
    iVar9 = iStack_8c;
  }
  if (iVar7 < iVar10) {
    iVar7 = iVar10;
  }
  if (iVar7 < iVar8) {
    iVar7 = iVar8;
  }
  if (iVar7 < iStack_8c) {
    iVar7 = iStack_8c;
  }
  iVar10 = iRam200e52d4;
  iVar8 = iRam200e52cc;
  iVar12 = iRam200e52d0;
  iVar21 = iRam200e52c8;
  if (iRam200e52bc == 0) {
    iVar10 = param_1[1];
    iVar8 = 0;
    iVar12 = *param_1;
    iVar21 = 0;
  }
  if (iVar9 < iVar21) {
    iVar9 = iVar21;
  }
  if (iVar12 < iVar7) {
    iVar7 = iVar12 - iVar9;
  }
  else {
    iVar7 = iVar7 - iVar9;
  }
  if (iVar7 < 1) {
    return iVar5;
  }
  iVar12 = iVar3;
  if (iVar15 <= iVar3) {
    iVar12 = iVar15;
  }
  if (iVar4 <= iVar12) {
    iVar12 = iVar4;
  }
  if (iStack_88 <= iVar12) {
    iVar12 = iStack_88;
  }
  if (iVar12 < iVar8) {
    iVar12 = iVar8;
  }
  if (iVar15 < iVar3) {
    iVar15 = iVar3;
  }
  if (iVar15 < iVar4) {
    iVar15 = iVar4;
  }
  if (iVar15 < iStack_88) {
    iVar15 = iStack_88;
  }
  if (iVar10 < iVar15) {
    iVar15 = iVar10 - iVar12;
  }
  else {
    iVar15 = iVar15 - iVar12;
  }
  if (iVar15 < 1) {
    return iVar5;
  }
  iRam200e5354 = 0;
  iRam200e5350 = 0;
  uRam200e5362._0_1_ = '\0';
  uRam200e52ec = param_5;
  uVar11 = (uint)*(ushort *)((int)param_2 + 0xe);
  if (uVar11 < 0x1014) {
    if (0x1001 < uVar11) {
      uVar6 = 0x3e081;
      uVar11 = uVar11 - 0x1002 & 0xffff;
LAB_0c49fd6c:
      if ((int)((uVar6 >> (uVar11 & 0xff)) << 0x1f) < 0) {
        iRam200e5350 = 1;
      }
    }
  }
  else {
    uVar11 = uVar11 - 0x1015 & 0xffff;
    if (uVar11 < 0x1e) {
      uVar6 = 0x21209095;
      goto LAB_0c49fd6c;
    }
  }
  uVar11 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar11 < 0x1014) {
    if (0x1001 < uVar11) {
      uVar6 = 0x3e081;
      uVar11 = uVar11 - 0x1002 & 0xffff;
LAB_0c49fdaa:
      if ((int)((uVar6 >> (uVar11 & 0xff)) << 0x1f) < 0) {
        iRam200e5354 = 1;
      }
    }
  }
  else {
    uVar11 = uVar11 - 0x1015 & 0xffff;
    if (uVar11 < 0x1e) {
      uVar6 = 0x21209095;
      goto LAB_0c49fdaa;
    }
  }
  if (((iRam200e5348 != iRam200e5344) ||
      (((uRam200e5358 != 0 || uRam200e5324 != 0) || uRam200e52e4 != 0) || uRam200e52dc != 0)) ||
     (((short)param_2[0x14] != 0x1f00 && ((short)param_2[0x14] != 0)))) {
    uRam200e5362._0_1_ = '\x01';
  }
  uRam200e5362._1_1_ = '\0';
  if ((uVar20 - 0x2000 < 10) || ((short)param_2[0x14] == 0x1f02)) {
    uRam200e5362._1_1_ = '\x01';
  }
  if (iRam200e5350 == 0) {
    uVar11 = 0;
    if (iRam200e5354 == 0) {
      uVar11 = (uint)(uRam200e5362._1_1_ == '\0') << 0x1c;
    }
    uVar6 = 0x1000100;
    goto LAB_0c49fe4e;
  }
  if (iRam200e5350 == 1) {
    if (iRam200e5354 == 0) {
      if ((char)uRam200e5362 != '\0') {
LAB_0c49ff66:
        if ((char)uRam200e5362 == '\x01') {
          uVar6 = 0x100;
        }
        else {
          uVar6 = 0x1000100;
        }
        goto LAB_0c49ff78;
      }
      uVar6 = 0x1000100;
      uVar11 = 0x10000000;
    }
    else {
      if (iRam200e5354 != 1) goto LAB_0c49ff98;
      if ((char)uRam200e5362 != '\0') goto LAB_0c49ff66;
      uVar6 = 0x100;
      uVar11 = 0;
    }
  }
  else {
LAB_0c49ff98:
    uVar6 = 0x1000100;
LAB_0c49ff78:
    uVar11 = 0;
  }
LAB_0c49fe4e:
  if ((ushort)(*(short *)((int)param_2 + 0xe) - 9U) < 2) {
    if (uVar20 != 0) {
      if (10 < uVar20) goto LAB_0c49fe66;
      uVar11 = 0;
    }
  }
  else {
LAB_0c49fe66:
    if (uVar20 == 0xf) {
      uVar11 = 0;
    }
  }
  iVar5 = FUN_0c49f1d0(param_1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49e374(&fStack_60,param_4);
  if (iVar5 == 0) {
    return 1;
  }
  fVar22 = fStack_44 + fStack_48;
  fStack_6c = (fStack_5c + fStack_60) * 0.5;
  fVar23 = (fStack_50 + fStack_54) * 0.5;
  fStack_64 = fStack_40 + fVar22 * 0.5;
  if (param_7 == 0x1000) {
    fStack_6c = fStack_6c + -fVar22 * 0.25 + fStack_58 + -fStack_40 * 0.5;
    fStack_4c = fStack_4c + fVar23;
LAB_0c49ff04:
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
  }
  else {
    if (param_7 == 0x2000) {
      fStack_54 = fStack_54 + -fStack_48 * 0.5;
      fStack_50 = fStack_50 + -fStack_44 * 0.5;
      fStack_6c = fStack_6c + -fVar22 * 0.25 + fStack_58 + -fStack_40 * 0.5;
      fStack_4c = fVar23 + -fVar22 * 0.25 + fStack_4c + -fStack_40 * 0.5;
      goto LAB_0c49ff04;
    }
    fStack_6c = fStack_6c + fStack_58;
    fStack_4c = fStack_4c + fVar23;
  }
  fStack_68 = fStack_4c / fVar24;
  fStack_80 = fStack_54 / fVar24;
  fStack_6c = fStack_6c / fVar25;
  fStack_78 = fStack_5c / fVar25;
  fStack_84 = fStack_60 / fVar25;
  fStack_74 = fStack_50 / fVar24;
  fStack_7c = fStack_48;
  fStack_70 = fStack_44;
  if ((ushort)param_2[0x14] == 0) {
LAB_0c4a031c:
    uVar16 = 0x1000;
    goto LAB_0c4a0014;
  }
  uVar16 = (ushort)param_2[0x14] - 0x1f00;
  if ((uVar16 & 0xffff) < 5) {
    switch(uVar16) {
    case 0:
      goto LAB_0c4a031c;
    case 1:
      uVar16 = 0x2000;
      break;
    case 2:
      uVar16 = 0x3000;
      break;
    default:
      goto LAB_0c4a0322;
    case 4:
      uVar16 = 0x6000;
    }
  }
  else {
LAB_0c4a0322:
    uVar16 = 0;
  }
LAB_0c4a0014:
  if (param_7 == 0x2000) {
    uVar18 = 0x20000;
  }
  else if (param_7 == 0x3000) {
    uVar18 = 0x30000;
  }
  else {
    uVar18 = (uint)(param_7 == 0x1000) * 0x10000;
  }
  sVar1 = *(short *)((int)param_2 + 0xaa);
  if (sVar1 == 0x1b02) {
    uVar19 = 0x2000000;
  }
  else if (sVar1 == 0x1b03) {
    uVar19 = 0x3000000;
  }
  else {
    uVar19 = (uint)(sVar1 == 0x1b01) << 0x18;
  }
  uVar17 = (uint)(byte)param_2[3];
  uVar2 = param_2[0x2a];
  uVar26 = FUN_0c49eaf6(0x200e4b7c,0xad1,uRam200e52e4 | uRam200e52e8 | uRam200e52dc | uRam200e52e0);
  if ((int)uVar26 != 0) {
    return (int)uVar26;
  }
  uVar13 = uRam200e5324 | uRam200e5320;
  uVar20 = FUN_0c49e2d0(uVar20,(int)((ulonglong)uVar26 >> 0x20),uVar13);
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa00,
                       uVar13 | uVar20 | uRam200e52c0 | uRam200e5358 | uStack_b8 | uStack_b0 |
                       uVar11 | uVar16 | uVar19 | 0x81);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa02,param_6);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa18,&fStack_6c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa19,&fStack_68);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa1a,&fStack_64);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa1c,&fStack_84);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa1d,&fStack_80);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa1e,&fStack_7c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa1f,1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa20,&fStack_78);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa21,&fStack_74);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49ea74(0x200e4b7c,0xa22,&fStack_70);
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar20 = (uint)*(ushort *)((int)param_2 + 0xe);
  if ((uVar20 - 0xd < 3) || (uVar20 - 0x15 < 4)) {
    uVar26 = FUN_0c49e358((char)param_2[7],*(char *)((int)param_2 + 0x1d) == '\x01');
    uVar11 = (uint)uVar26;
    iVar5 = (int)((ulonglong)uVar26 >> 0x20) << 0xf;
  }
  else {
    iVar5 = 0;
    uVar11 = 0;
  }
  uVar26 = FUN_0c49deec(uVar20,iVar5,uVar11);
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa25,
                       uVar11 | uVar14 | (uint)(byte)uVar2 << 0x19 | uVar6 | uVar18 |
                                (uint)((ulonglong)uVar26 >> 0x20) | (uint)uVar26);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((param_2[8] != 0) && (iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa51), iVar5 != 0)) {
    return iVar5;
  }
  if ((param_2[9] != 0) && (iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa53), iVar5 != 0)) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa27,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa29,param_2[6]);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa34);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (uVar17 != 0) {
    uVar17 = 1;
  }
  uVar20 = param_2[2];
  if ((ushort)(*(short *)((int)param_2 + 0xe) - 0x76U) < 6) {
    uVar20 = (int)uVar20 / 3 << 2;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa2b,uVar17 << 0x1c | uVar20);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa2d,uStack_c0 | uStack_bc << 0x10);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa2f,uStack_c4 | uStack_b4 << 0x10);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49e75c(iVar9,iVar12,iVar7,iVar15);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c49eaf6(0x200e4b7c,0xe02,0x710);
  if (iVar5 == 0) {
    iVar5 = FUN_0c49eaf6(0x200e4b7c,0xf00,0x710);
    if (iVar5 == 0) {
      iVar5 = 0;
      if (iRam200e52f8 == 0) {
        iVar5 = FUN_0c49eb78();
      }
      iRam200e5350 = 0;
      iRam200e5354 = 0;
      uRam200e5362 = 0;
      return iVar5;
    }
    return iVar5;
  }
  return iVar5;
}


