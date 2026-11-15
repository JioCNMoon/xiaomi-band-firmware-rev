//  @ 0xc4a0eb0  (thumb)

int FUN_0c4a0eb0(uint *param_1,undefined4 *param_2,int param_3,float *param_4,uint *param_5,
                int param_6,ushort param_7,short param_8,uint param_9,undefined4 param_10,
                short param_11)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uStack_fc;
  uint uStack_f4;
  uint uStack_e8;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int aiStack_80 [4];
  undefined4 uStack_70;
  uint *puStack_6c;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  uStack_c4 = 0;
  uStack_c0 = 0;
  uVar15 = (uint)param_7;
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    *(undefined4 *)(param_6 + 0x18) = 0;
    *(undefined4 *)(param_6 + 0x1c) = 0;
    *(undefined4 *)(param_6 + 0x20) = 0x3f800000;
  }
  func_0x0c4a2a80();
  if (((*(char *)(param_2 + 4) == '\x01') || (uVar15 - 0xb < 4)) || ((short)param_5[0x14] == 0x1f04)
     ) {
    return 7;
  }
  uVar4 = (uint)*(ushort *)((int)param_5 + 0xe);
  if (uVar4 - 100 < 3) {
    if (*(char *)((int)param_5 + 0xa9) != '\0') {
      return 7;
    }
  }
  else if (uVar4 == 0x75) {
    if ((*param_5 & 0xf) != 0) {
      return 1;
    }
    if ((param_5[1] & 3) != 0) {
      return 1;
    }
  }
  else if (uVar4 - 0x7c < 4) {
    return 7;
  }
  if ((short)param_5[0x14] == 0x1f02) {
    return 7;
  }
  if (uVar15 - 7 < 2) {
    return 7;
  }
  if (param_2[0xb] == 0) {
    return 1;
  }
  if (param_2[10] == 0) {
    return 0;
  }
  if (param_4 == (float *)0x0) {
    param_4 = (float *)0x200ae364;
  }
  iVar5 = func_0x0c49dee6(uVar4,(char)param_5[0x2a],(char)param_5[3],*param_5,param_5[1]);
  if (iVar5 != 0) {
    return iVar5;
  }
  uRam200e52ec = param_7;
  uRam200e5362._0_1_ = '\0';
  uVar4 = (uint)*(ushort *)((int)param_5 + 0xe);
  uRam200e5354 = 0;
  uRam200e5350 = uRam200e5354;
  if (uVar4 < 0x1014) {
    if (0x1001 < uVar4) {
      uVar7 = 0x3e081;
      uVar4 = uVar4 - 0x1002 & 0xffff;
LAB_0c4a0fd2:
      if ((int)((uVar7 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        uRam200e5350 = 1;
      }
    }
  }
  else {
    uVar4 = uVar4 - 0x1015 & 0xffff;
    if (uVar4 < 0x1e) {
      uVar7 = 0x21209095;
      goto LAB_0c4a0fd2;
    }
  }
  uVar4 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar4 < 0x1014) {
    if (0x1001 < uVar4) {
      uVar7 = 0x3e081;
      uVar4 = uVar4 - 0x1002 & 0xffff;
LAB_0c4a1010:
      if ((int)((uVar7 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        uRam200e5354 = 1;
      }
    }
  }
  else {
    uVar4 = uVar4 - 0x1015 & 0xffff;
    if (uVar4 < 0x1e) {
      uVar7 = 0x21209095;
      goto LAB_0c4a1010;
    }
  }
  if (((iRam200e5348 != iRam200e5344) ||
      (((uRam200e5358 != 0 || uRam200e5324 != 0) || uRam200e52e4 != 0) || uRam200e52dc != 0)) ||
     (((short)param_5[0x14] != 0x1f00 && ((short)param_5[0x14] != 0)))) {
    uRam200e5362._0_1_ = '\x01';
  }
  uRam200e5362._1_1_ = '\0';
  if (((uVar15 + 0xdfff & 0xffff) < 9) || ((short)param_5[0x14] == 0x1f02)) {
    uRam200e5362._1_1_ = '\x01';
  }
  uStack_fc = uRam200e5350;
  if (uRam200e5350 == 0) {
    if (uRam200e5354 == 0) {
      uStack_fc = (uint)(uRam200e5362._1_1_ == '\0') << 0x1c;
    }
LAB_0c4a109c:
    uVar4 = 0x1000100;
  }
  else {
    if (uRam200e5350 != 1) {
LAB_0c4a1222:
      uStack_fc = 0;
      goto LAB_0c4a109c;
    }
    if (uRam200e5354 == 0) {
      if ((char)uRam200e5362 == '\0') {
        uStack_fc = 0x10000000;
        goto LAB_0c4a109c;
      }
LAB_0c4a10be:
      if ((char)uRam200e5362 == '\x01') {
        uVar4 = 0x100;
      }
      else {
        uVar4 = 0x1000100;
      }
      uStack_fc = 0;
    }
    else {
      if (uRam200e5354 != 1) goto LAB_0c4a1222;
      if ((char)uRam200e5362 != '\0') goto LAB_0c4a10be;
      uVar4 = 0x100;
      uStack_fc = 0;
    }
  }
  if ((ushort)(*(short *)((int)param_5 + 0xe) - 9U) < 2) {
    if (uVar15 != 0) {
      if (10 < uVar15) goto LAB_0c4a10e6;
      uStack_fc = 0;
    }
  }
  else {
LAB_0c4a10e6:
    if (uVar15 == 0xf) {
      uStack_fc = 0;
    }
  }
  iVar5 = func_0x0c49f1d0(param_1);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (((*(ushort *)((int)param_1 + 0xe) - 0xc < 2) ||
      ((uVar7 = *(ushort *)((int)param_1 + 0xe) - 0xf, (uVar7 & 0xffff) < 10 &&
       ((int)((0x241U >> (uVar7 & 0xff)) << 0x1f) < 0)))) && (*(char *)(param_2 + 4) != '\x03')) {
    *(undefined1 *)(param_2 + 4) = 3;
    func_0x0c06b928(0x2c7a3db8);
  }
  uVar7 = *param_1;
  if ((uVar7 == 0) || (uVar9 = param_1[1], uVar9 == 0)) {
    return 3;
  }
  if (*(short *)((int)param_1 + 0xe) == 0xb) {
    uVar10 = (uint)(1 < (ushort)(*(short *)((int)param_5 + 0xe) - 10U)) << 0x1f;
  }
  else {
    uVar10 = 0;
  }
  cVar1 = *(char *)((int)param_5 + 0x52);
  iVar5 = func_0x0c49e374(&fStack_60,param_6);
  if (iVar5 == 0) {
    return 1;
  }
  fStack_bc = (float)(longlong)(int)*param_5;
  fVar19 = (float)(longlong)(int)param_5[1];
  fVar18 = fStack_44 + fStack_48;
  fVar20 = (fStack_5c + fStack_60) * 0.5;
  fStack_a0 = (fStack_50 + fStack_54) * 0.5;
  fStack_9c = fStack_40 + fVar18 * 0.5;
  if (param_11 == 0x1000) {
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_58 = fVar20 + -fVar18 * 0.25 + fStack_58 + -fStack_40 * 0.5;
LAB_0c4a1200:
    fStack_a0 = fStack_a0 + fStack_4c;
  }
  else {
    if (param_11 != 0x2000) {
      fStack_58 = fStack_58 + fVar20;
      goto LAB_0c4a1200;
    }
    fStack_50 = fStack_50 + -fStack_44 * 0.5;
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
    fStack_54 = fStack_54 + -fStack_48 * 0.5;
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_58 = fVar20 + -fVar18 * 0.25 + fStack_58 + -fStack_40 * 0.5;
    fStack_a0 = fStack_a0 + -fVar18 * 0.25 + fStack_4c + -fStack_40 * 0.5;
  }
  fStack_ac = fStack_50 / fVar19;
  fStack_a4 = fStack_58 / fStack_bc;
  fStack_b8 = fStack_54 / fVar19;
  fStack_b0 = fStack_5c / fStack_bc;
  fStack_bc = fStack_60 / fStack_bc;
  fStack_a0 = fStack_a0 / fVar19;
  fStack_b4 = fStack_48;
  fStack_a8 = fStack_44;
  if ((ushort)param_5[0x14] == 0) {
LAB_0c4a1a00:
    uVar11 = 0x1000;
    goto LAB_0c4a12fa;
  }
  uVar11 = (ushort)param_5[0x14] - 0x1f00;
  if ((uVar11 & 0xffff) < 5) {
    switch(uVar11) {
    case 0:
      goto LAB_0c4a1a00;
    case 1:
      uVar11 = 0x2000;
      break;
    case 2:
      uVar11 = 0x3000;
      break;
    default:
      goto LAB_0c4a1a06;
    case 4:
      uVar11 = 0x6000;
    }
  }
  else {
LAB_0c4a1a06:
    uVar11 = 0;
  }
LAB_0c4a12fa:
  if (param_11 == 0x2000) {
    uVar12 = 0x20000;
  }
  else if (param_11 == 0x3000) {
    uVar12 = 0x30000;
  }
  else {
    uVar12 = (uint)(param_11 == 0x1000) * 0x10000;
  }
  uVar17 = param_5[0x2a];
  uVar14 = (uint)(byte)param_5[3];
  if (param_8 == 0x1d00) {
    uVar16 = 0;
    param_9 = (param_9 & 0xff) << 0x10 | param_9 & 0xff00ff00 | (param_9 << 8) >> 0x18;
  }
  else {
    if (param_8 != 0x1d01) {
      return 1;
    }
    uVar16 = 0x1000;
  }
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa04,&fStack_a4);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa05,&fStack_a0);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa06,&fStack_bc);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa07,&fStack_b8);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa08,&fStack_b0);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa09,&fStack_ac);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa18,&fStack_a4);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa19,&fStack_a0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa1a,&fStack_9c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa1c,&fStack_bc);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa1d,&fStack_b8);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa1e,&fStack_b4);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa1f,1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa20,&fStack_b0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa21,&fStack_ac);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49ea74(0x200e4b7c,0xa22,&fStack_a8);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((*(ushort *)((int)param_5 + 0xe) - 0xd < 3) || (*(ushort *)((int)param_5 + 0xe) - 0x15 < 4)) {
    uStack_e8 = func_0x0c49e368(*(undefined1 *)((int)param_5 + 0x1d));
    uVar6 = func_0x0c49e358((char)param_5[7]);
  }
  else {
    uVar6 = 0;
    uStack_e8 = 0;
  }
  if (uVar14 != 0) {
    uVar14 = 1;
  }
  uVar15 = func_0x0c49e2d0(uVar15);
  uVar6 = uVar4 | (uint)(byte)uVar17 << 0x19 | uVar10 | uVar12 | uVar16 | uStack_e8 | uVar6;
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    uVar4 = func_0x0c49deec(*(undefined2 *)((int)param_5 + 0xe));
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa24,uVar4 | uVar6);
    if (iVar5 != 0) {
      return iVar5;
    }
    if ((param_5[8] != 0) && (iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa50), iVar5 != 0)) {
      return iVar5;
    }
    if ((param_5[9] != 0) && (iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa52), iVar5 != 0)) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa26,param_9);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa28,param_5[6]);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar4 = param_5[2];
    if ((ushort)(*(short *)((int)param_5 + 0xe) - 0x76U) < 6) {
      uVar4 = (int)uVar4 / 3 << 2;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa2a,uVar14 << 0x1c | uVar4);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa2c,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar8 = 0xa2e;
    uVar4 = *param_5 | param_5[1] << 0x10;
  }
  else {
    uVar4 = func_0x0c49deec(*(undefined2 *)((int)param_5 + 0xe));
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa25,uVar4 | uVar6);
    if (iVar5 != 0) {
      return iVar5;
    }
    if ((param_5[8] != 0) && (iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa51), iVar5 != 0)) {
      return iVar5;
    }
    if ((param_5[9] != 0) && (iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa53), iVar5 != 0)) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa27,param_9);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa29,param_5[6]);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar4 = param_5[2];
    if ((ushort)(*(short *)((int)param_5 + 0xe) - 0x76U) < 6) {
      uVar4 = (int)uVar4 / 3 << 2;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa2b,uVar14 << 0x1c | uVar4);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa2d,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar8 = 0xa2f;
    uVar4 = *param_5 | param_5[1] << 0x10;
  }
  iVar5 = func_0x0c49eaf6(0x200e4b7c,uVar8,uVar4);
  if (iVar5 != 0) {
    return iVar5;
  }
  func_0x0c49e514(*param_2,param_2[1],&uStack_c4,param_4);
  uVar10 = uStack_c0;
  uVar4 = uStack_c4;
  func_0x0c49e514(param_2[2],param_2[1],&uStack_c4,param_4);
  uStack_f4 = uStack_c4;
  if ((int)uVar4 <= (int)uStack_c4) {
    uStack_f4 = uVar4;
  }
  uVar12 = uStack_c0;
  if ((int)uVar10 <= (int)uStack_c0) {
    uVar12 = uVar10;
  }
  uVar17 = uStack_c4;
  if ((int)uStack_c4 < (int)uVar4) {
    uVar17 = uVar4;
  }
  uVar4 = uStack_c0;
  if ((int)uStack_c0 < (int)uVar10) {
    uVar4 = uVar10;
  }
  func_0x0c49e514(param_2[2],param_2[3],&uStack_c4,param_4);
  uVar14 = uStack_c0;
  uVar10 = uStack_c4;
  if ((int)uStack_c4 <= (int)uStack_f4) {
    uStack_f4 = uStack_c4;
  }
  if ((int)uStack_c0 <= (int)uVar12) {
    uVar12 = uStack_c0;
  }
  func_0x0c49e514(*param_2,param_2[3],&uStack_c4,param_4);
  uVar16 = uRam200e5288;
  bVar3 = bRam200e5264;
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  uVar6 = *param_1;
  if ((int)uStack_c4 <= (int)uStack_f4) {
    uStack_f4 = uStack_c4;
  }
  uStack_f4 = uStack_f4 & ~((int)uStack_f4 >> 0x1f);
  if ((int)uVar6 <= (int)uStack_f4) {
    uStack_f4 = uVar6;
  }
  if ((int)uStack_c0 <= (int)uVar12) {
    uVar12 = uStack_c0;
  }
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  uVar13 = param_1[1];
  if ((int)uVar13 <= (int)uVar12) {
    uVar12 = uVar13;
  }
  if ((int)uVar17 < (int)uVar10) {
    uVar17 = uVar10;
  }
  if ((int)uVar17 < (int)uStack_c4) {
    uVar17 = uStack_c4;
  }
  if ((int)uVar6 <= (int)uVar17) {
    uVar17 = uVar6;
  }
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  if ((int)uVar14 < (int)uVar4) {
    uVar14 = uVar4;
  }
  if ((int)uVar14 < (int)uStack_c0) {
    uVar14 = uStack_c0;
  }
  if ((int)uVar13 <= (int)uVar14) {
    uVar14 = uVar13;
  }
  if (uRam200e52bc != 0) {
    if ((int)uStack_f4 < (int)uRam200e52c8) {
      uStack_f4 = uRam200e52c8;
    }
    if ((int)uVar12 < (int)uRam200e52cc) {
      uVar12 = uRam200e52cc;
    }
    if ((int)uRam200e52d0 <= (int)uVar17) {
      uVar17 = uRam200e52d0;
    }
    if ((int)uRam200e52d4 <= (int)uVar14) {
      uVar14 = uRam200e52d4;
    }
  }
  if (*(char *)((int)param_2 + 0x32) == '\x01') {
    if (((int)(uVar17 - uStack_f4) < 1) && ((int)uVar14 <= (int)uVar12)) {
      return 0;
    }
    if (uRam200e52bc == 0) {
      uVar12 = 0;
      uVar14 = uVar9;
      uVar17 = uVar7;
      uStack_f4 = uRam200e52bc;
    }
    else {
      uStack_f4 = uRam200e52c8;
      uVar14 = uRam200e52d4;
      uVar17 = uRam200e52d0;
      uVar12 = uRam200e52cc;
    }
  }
  else {
    if ((int)(uVar17 - uStack_f4) < 1) {
      return 0;
    }
    if ((int)uVar14 <= (int)uVar12) {
      return 0;
    }
  }
  fStack_94 = param_4[1];
  fStack_98 = *param_4;
  fStack_90 = param_4[2] + (fStack_98 + fStack_94) * 0.0;
  fStack_8c = param_4[3];
  fStack_88 = param_4[4];
  fStack_84 = param_4[5] + (fStack_8c + fStack_88) * 0.0;
  cVar2 = *(char *)((int)param_2 + 0x11);
  if (cVar2 == '\x02') {
    uVar4 = 0x200000;
  }
  else if (cVar2 == '\x03') {
    uVar4 = 0x300000;
  }
  else {
    uVar4 = (uint)(cVar2 == '\x01') * 0x100000;
  }
  cVar2 = *(char *)(param_2 + 4);
  if (cVar2 == '\x01') {
    uVar7 = 2;
  }
  else if (cVar2 == '\x02') {
    uVar7 = 1;
  }
  else if (cVar2 == '\0') {
    uVar7 = 3;
  }
  else {
    uVar7 = 0;
  }
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    uVar9 = 0x3000000;
  }
  else {
    uVar9 = 0;
  }
  iVar5 = func_0x0c49eaf6(0x200e4b7c,0xad1,uRam200e52e4 | uRam200e52e8 | uRam200e52dc | uRam200e52e0
                         );
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa00,
                          uRam200e5320 | uRam200e52c0 | uVar9 | uRam200e5358 | uRam200e5324 |
                          bRam200e5264 & 3 | (uint)(cVar1 == '\x01') * 0x8000 | uStack_fc | uVar11 |
                          uVar15 | 2);
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar7 = uVar7 | (uint)((bVar3 & 3) == 2) * 0x2000000;
  iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa34,
                          uVar7 | (uint)(param_3 == 0x1900) * 0x10 | uVar4 | 0x1000000);
  if (iVar5 == 0) {
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa3b,0x3f800000);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa3c,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa02,param_10);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa40,&fStack_98);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa41,&fStack_94);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa42,&fStack_90);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa43,&fStack_8c);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = func_0x0c49ea74(0x200e4b7c,0xa44,&fStack_88);
    if (iVar5 == 0) {
      iVar5 = func_0x0c49ea74(0x200e4b7c,0xa45,&fStack_84);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = func_0x0c49ea74(0x200e4b7c,0xacd,param_4 + 2);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = func_0x0c49ea74(0x200e4b7c,0xace,param_4 + 5);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (((int)(param_2[9] << 0x1f) < 0) && (*(char *)(param_2 + 0xc) != '\0')) {
        if (param_2[5] != 0) {
          iStack_c8 = param_2[5];
          func_0x0c4a238c(3,&iStack_c8);
          param_2[6] = 0;
          param_2[7] = 0;
          param_2[5] = 0;
        }
        uVar15 = param_2[10] + 7 & 0xfffffff8;
        aiStack_80[0] = uVar15 + 0x10;
        aiStack_80[1] = 1;
        iVar5 = func_0x0c4a238c(2,aiStack_80);
        uVar15 = uVar15 + 8;
        if (iVar5 != 0) {
          return iVar5;
        }
        *(undefined8 *)((int)puStack_6c + (param_2[10] + 7 & 0xfffffff8)) = 0;
        *puStack_6c = param_2[10] + 7 >> 3 | 0x40000000;
        puStack_6c[1] = 0;
        func_0x0c4349f0(puStack_6c + 2,param_2[0xb],param_2[10]);
        *(undefined4 *)((int)puStack_6c + uVar15) = 0x70000000;
        puStack_6c[(uVar15 >> 2) + 1] = 0;
        *(undefined1 *)(param_2 + 0xc) = 0;
        param_2[5] = uStack_70;
        param_2[6] = puStack_6c;
        param_2[7] = uStack_64;
        param_2[8] = aiStack_80[0];
      }
      if ((int)*param_1 < (int)uVar17) {
        uVar17 = *param_1 - uStack_f4;
      }
      else {
        uVar17 = uVar17 - uStack_f4;
      }
      uRam200e5290 = uVar17 | (uVar14 - uVar12) * 0x10000;
      iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa1b,0x11000);
      if (iVar5 == 0) {
        iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa3d,uVar16 >> 6);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa39,uStack_f4 | uVar12 << 0x10);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa3a,uRam200e5290);
        if (iVar5 != 0) {
          return iVar5;
        }
        if ((int)(param_2[9] << 0x1f) < 0) {
          iVar5 = func_0x0c49e904(0x200e4b7c,param_2[7],param_2[8]);
        }
        else {
          if (((*(byte *)((int)param_2 + 0x32) & 0xfd) == 0) &&
             (iVar5 = func_0x0c49e990(0x200e4b7c,param_2[10],param_2[0xb]), iVar5 != 0)) {
            return iVar5;
          }
          if ((*(byte *)((int)param_2 + 0x32) & 0xfd) != 1) {
            uRam200e5350 = 0;
            uRam200e5354 = 0;
            uRam200e5362 = 0;
            return 0;
          }
          iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa34,uVar7 | 0x1300200);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = func_0x0c49eaf6(0x200e4b7c,0xa02,param_2[0x10]);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = func_0x0c49e990(0x200e4b7c,param_2[0xf],param_2[0xe]);
        }
        if (iVar5 == 0) {
          uRam200e5350 = 0;
          uRam200e5354 = 0;
          uRam200e5362 = 0;
          return 0;
        }
        return iVar5;
      }
      return iVar5;
    }
    return iVar5;
  }
  return iVar5;
}


