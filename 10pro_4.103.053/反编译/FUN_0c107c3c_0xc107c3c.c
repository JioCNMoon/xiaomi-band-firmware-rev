// FUN_0c107c3c @ 0xc107c3c  (thumb)

int FUN_0c107c3c(uint *param_1,undefined4 *param_2,int param_3,float *param_4,uint *param_5,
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
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  uint uStack_fc;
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
  uVar16 = (uint)param_7;
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    *(undefined4 *)(param_6 + 0x18) = 0;
    *(undefined4 *)(param_6 + 0x1c) = 0;
    *(undefined4 *)(param_6 + 0x20) = 0x3f800000;
  }
  func_0x0c113b24();
  if (((*(char *)(param_2 + 4) == '\x01') || (uVar16 - 0xb < 4)) || ((short)param_5[0x14] == 0x1f04)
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
  if (uVar16 - 7 < 2) {
    return 7;
  }
  if (param_2[0xb] == 0) {
    return 1;
  }
  if (param_2[10] == 0) {
    return 0;
  }
  if (param_4 == (float *)0x0) {
    param_4 = (float *)0x200eca18;
  }
  iVar5 = FUN_0c103e40(uVar4,(char)param_5[0x2a],(char)param_5[3],*param_5,param_5[1]);
  if (iVar5 != 0) {
    return iVar5;
  }
  uRam201226ec = param_7;
  uRam20122762._0_1_ = '\0';
  uVar4 = (uint)*(ushort *)((int)param_5 + 0xe);
  uRam20122754 = 0;
  uRam20122750 = uRam20122754;
  if (uVar4 < 0x1014) {
    if (0x1001 < uVar4) {
      uVar8 = 0x3e081;
      uVar4 = uVar4 - 0x1002 & 0xffff;
LAB_0c107d44:
      if ((int)((uVar8 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        uRam20122750 = 1;
      }
    }
  }
  else {
    uVar4 = uVar4 - 0x1015 & 0xffff;
    if (uVar4 < 0x1e) {
      uVar8 = 0x21209095;
      goto LAB_0c107d44;
    }
  }
  uVar4 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar4 < 0x1014) {
    if (0x1001 < uVar4) {
      uVar8 = 0x3e081;
      uVar4 = uVar4 - 0x1002 & 0xffff;
LAB_0c107d82:
      if ((int)((uVar8 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        uRam20122754 = 1;
      }
    }
  }
  else {
    uVar4 = uVar4 - 0x1015 & 0xffff;
    if (uVar4 < 0x1e) {
      uVar8 = 0x21209095;
      goto LAB_0c107d82;
    }
  }
  if (((iRam20122748 != iRam20122744) ||
      (((uRam20122758 != 0 || uRam20122724 != 0) || uRam201226e4 != 0) || uRam201226dc != 0)) ||
     (((short)param_5[0x14] != 0x1f00 && ((short)param_5[0x14] != 0)))) {
    uRam20122762._0_1_ = '\x01';
  }
  uRam20122762._1_1_ = '\0';
  if (((uVar16 + 0xdfff & 0xffff) < 9) || ((short)param_5[0x14] == 0x1f02)) {
    uRam20122762._1_1_ = '\x01';
  }
  uStack_fc = uRam20122750;
  if (uRam20122750 == 0) {
    if (uRam20122754 == 0) {
      uStack_fc = (uint)(uRam20122762._1_1_ == '\0') << 0x1c;
    }
LAB_0c107e0e:
    uVar4 = 0x1000100;
  }
  else {
    if (uRam20122750 != 1) {
LAB_0c108914:
      uStack_fc = 0;
      goto LAB_0c107e0e;
    }
    if (uRam20122754 == 0) {
      if ((char)uRam20122762 == '\0') {
        uStack_fc = 0x10000000;
        goto LAB_0c107e0e;
      }
LAB_0c107e30:
      if ((char)uRam20122762 == '\x01') {
        uVar4 = 0x100;
      }
      else {
        uVar4 = 0x1000100;
      }
      uStack_fc = 0;
    }
    else {
      if (uRam20122754 != 1) goto LAB_0c108914;
      if ((char)uRam20122762 != '\0') goto LAB_0c107e30;
      uVar4 = 0x100;
      uStack_fc = 0;
    }
  }
  if ((ushort)(*(short *)((int)param_5 + 0xe) - 9U) < 2) {
    if (uVar16 != 0) {
      if (10 < uVar16) goto LAB_0c107e56;
      uStack_fc = 0;
    }
  }
  else {
LAB_0c107e56:
    if (uVar16 == 0xf) {
      uStack_fc = 0;
    }
  }
  iVar5 = FUN_0c1052a4(param_1);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (((*(ushort *)((int)param_1 + 0xe) < 0x19) &&
      ((int)((0x120b000U >> (*(ushort *)((int)param_1 + 0xe) & 0xff)) << 0x1f) < 0)) &&
     (*(char *)(param_2 + 4) != '\x03')) {
    *(undefined1 *)(param_2 + 4) = 3;
    func_0x0c113c5c(0x2ce16078);
  }
  uVar8 = *param_1;
  if ((uVar8 == 0) || (uVar10 = param_1[1], uVar10 == 0)) {
    return 3;
  }
  if (*(short *)((int)param_1 + 0xe) == 0xb) {
    uVar11 = (uint)(1 < (ushort)(*(short *)((int)param_5 + 0xe) - 10U)) << 0x1f;
  }
  else {
    uVar11 = 0;
  }
  cVar2 = *(char *)((int)param_5 + 0x52);
  iVar5 = FUN_0c1043d0(&fStack_60,param_6);
  if (iVar5 == 0) {
    return 1;
  }
  fStack_bc = (float)(longlong)(int)*param_5;
  fVar20 = (float)(longlong)(int)param_5[1];
  fVar19 = fStack_48 + fStack_44;
  fStack_a4 = (fStack_60 + fStack_5c) * 0.5;
  fStack_a0 = (fStack_54 + fStack_50) * 0.5;
  fStack_9c = fStack_40 + fVar19 * 0.5;
  if (param_11 == 0x1000) {
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_a4 = fStack_a4 + -fVar19 * 0.25 + fStack_58 + -fStack_40 * 0.5;
LAB_0c107f54:
    fStack_a0 = fStack_a0 + fStack_4c;
  }
  else {
    if (param_11 != 0x2000) {
      fStack_a4 = fStack_a4 + fStack_58;
      goto LAB_0c107f54;
    }
    fStack_50 = fStack_50 + -fStack_44 * 0.5;
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
    fStack_54 = fStack_54 + -fStack_48 * 0.5;
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_a4 = fStack_a4 + -fVar19 * 0.25 + fStack_58 + -fStack_40 * 0.5;
    fStack_a0 = fStack_a0 + -fVar19 * 0.25 + fStack_4c + -fStack_40 * 0.5;
  }
  fStack_ac = fStack_50 / fVar20;
  fStack_a4 = fStack_a4 / fStack_bc;
  fStack_b8 = fStack_54 / fVar20;
  fStack_b0 = fStack_5c / fStack_bc;
  fStack_bc = fStack_60 / fStack_bc;
  fStack_a0 = fStack_a0 / fVar20;
  fStack_b4 = fStack_48;
  fStack_a8 = fStack_44;
  if ((ushort)param_5[0x14] == 0) {
LAB_0c1086ba:
    uVar12 = 0x1000;
    goto LAB_0c10804a;
  }
  uVar12 = (ushort)param_5[0x14] - 0x1f00;
  if ((uVar12 & 0xffff) < 5) {
    switch(uVar12) {
    case 0:
      goto LAB_0c1086ba;
    case 1:
      uVar12 = 0x2000;
      break;
    case 2:
      uVar12 = 0x3000;
      break;
    default:
      goto LAB_0c1086c0;
    case 4:
      uVar12 = 0x6000;
    }
  }
  else {
LAB_0c1086c0:
    uVar12 = 0;
  }
LAB_0c10804a:
  if (param_11 == 0x2000) {
    uVar13 = 0x20000;
  }
  else if (param_11 == 0x3000) {
    uVar13 = 0x30000;
  }
  else {
    uVar13 = (uint)(param_11 == 0x1000) * 0x10000;
  }
  uVar18 = param_5[0x2a];
  uVar17 = (uint)(byte)param_5[3];
  if (param_8 == 0x1d00) {
    param_9 = (param_9 & 0xff) << 0x10 | (param_9 << 8) >> 0x18 | param_9 & 0xff00ff00;
    uVar14 = 0;
  }
  else {
    if (param_8 != 0x1d01) {
      return 1;
    }
    uVar14 = 0x1000;
  }
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa04,&fStack_a4);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa05,&fStack_a0);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa06,&fStack_bc);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa07,&fStack_b8);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa08,&fStack_b0);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa09,&fStack_ac);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa18,&fStack_a4);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa19,&fStack_a0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1a,&fStack_9c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1c,&fStack_bc);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1d,&fStack_b8);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1e,&fStack_b4);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa1f,1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa20,&fStack_b0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa21,&fStack_ac);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa22,&fStack_a8);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((*(ushort *)((int)param_5 + 0xe) - 0xd < 3) || (*(ushort *)((int)param_5 + 0xe) - 0x15 < 4)) {
    uVar6 = FUN_0c1043c4(*(undefined1 *)((int)param_5 + 0x1d));
    uVar7 = FUN_0c1043b4((char)param_5[7]);
  }
  else {
    uVar7 = 0;
    uVar6 = 0;
  }
  if (uVar17 != 0) {
    uVar17 = 1;
  }
  uVar16 = FUN_0c10432c(uVar16);
  uVar7 = uVar4 | (uint)(byte)uVar18 << 0x19 | uVar11 | uVar13 | uVar14 | uVar6 | uVar7;
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    uVar4 = FUN_0c103f48(*(undefined2 *)((int)param_5 + 0xe));
    iVar5 = FUN_0c104b56(0x20121f7c,0xa24,uVar4 | uVar7);
    if (iVar5 != 0) {
      return iVar5;
    }
    if ((param_5[8] != 0) && (iVar5 = FUN_0c104b56(0x20121f7c,0xa50), iVar5 != 0)) {
      return iVar5;
    }
    if ((param_5[9] != 0) && (iVar5 = FUN_0c104b56(0x20121f7c,0xa52), iVar5 != 0)) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa26,param_9);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa28,param_5[6]);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar4 = param_5[2];
    if ((ushort)(*(short *)((int)param_5 + 0xe) - 0x76U) < 6) {
      uVar4 = (int)uVar4 / 3 << 2;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa2a,uVar17 << 0x1c | uVar4);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa2c,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar9 = 0xa2e;
    uVar4 = *param_5 | param_5[1] << 0x10;
  }
  else {
    uVar4 = FUN_0c103f48(*(undefined2 *)((int)param_5 + 0xe));
    iVar5 = FUN_0c104b56(0x20121f7c,0xa25,uVar4 | uVar7);
    if (iVar5 != 0) {
      return iVar5;
    }
    if ((param_5[8] != 0) && (iVar5 = FUN_0c104b56(0x20121f7c,0xa51), iVar5 != 0)) {
      return iVar5;
    }
    if ((param_5[9] != 0) && (iVar5 = FUN_0c104b56(0x20121f7c,0xa53), iVar5 != 0)) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa27,param_9);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa29,param_5[6]);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar4 = param_5[2];
    if ((ushort)(*(short *)((int)param_5 + 0xe) - 0x76U) < 6) {
      uVar4 = (int)uVar4 / 3 << 2;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa2b,uVar17 << 0x1c | uVar4);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa2d,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar9 = 0xa2f;
    uVar4 = *param_5 | param_5[1] << 0x10;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,uVar9,uVar4);
  if (iVar5 != 0) {
    return iVar5;
  }
  FUN_0c104570(*param_2,param_2[1],&uStack_c4,param_4);
  uVar11 = uStack_c0;
  uVar4 = uStack_c4;
  FUN_0c104570(param_2[2],param_2[1],&uStack_c4,param_4);
  uVar13 = uStack_c4;
  if ((int)uVar4 <= (int)uStack_c4) {
    uVar13 = uVar4;
  }
  uVar18 = uStack_c0;
  if ((int)uVar11 <= (int)uStack_c0) {
    uVar18 = uVar11;
  }
  uVar17 = uStack_c4;
  if ((int)uStack_c4 < (int)uVar4) {
    uVar17 = uVar4;
  }
  uVar4 = uStack_c0;
  if ((int)uStack_c0 < (int)uVar11) {
    uVar4 = uVar11;
  }
  FUN_0c104570(param_2[2],param_2[3],&uStack_c4,param_4);
  uVar14 = uStack_c0;
  uVar11 = uStack_c4;
  if ((int)uStack_c4 <= (int)uVar13) {
    uVar13 = uStack_c4;
  }
  if ((int)uStack_c0 <= (int)uVar18) {
    uVar18 = uStack_c0;
  }
  FUN_0c104570(*param_2,param_2[3],&uStack_c4,param_4);
  uVar6 = uRam20122688;
  bVar3 = bRam20122664;
  if ((int)uStack_c4 <= (int)uVar13) {
    uVar13 = uStack_c4;
  }
  uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
  uVar7 = *param_1;
  uVar15 = param_1[1];
  if ((int)uVar7 <= (int)uVar13) {
    uVar13 = uVar7;
  }
  if ((int)uStack_c0 <= (int)uVar18) {
    uVar18 = uStack_c0;
  }
  uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  if ((int)uVar15 <= (int)uVar18) {
    uVar18 = uVar15;
  }
  if ((int)uVar17 < (int)uVar11) {
    uVar17 = uVar11;
  }
  if ((int)uVar17 < (int)uStack_c4) {
    uVar17 = uStack_c4;
  }
  if ((int)uVar7 <= (int)uVar17) {
    uVar17 = uVar7;
  }
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  if ((int)uVar4 < (int)uVar14) {
    uVar4 = uVar14;
  }
  if ((int)uVar4 < (int)uStack_c0) {
    uVar4 = uStack_c0;
  }
  if ((int)uVar15 <= (int)uVar4) {
    uVar4 = uVar15;
  }
  if (iRam201226bc != 0) {
    if ((int)uVar13 < (int)uRam201226c8) {
      uVar13 = uRam201226c8;
    }
    if ((int)uVar18 < (int)uRam201226cc) {
      uVar18 = uRam201226cc;
    }
    if ((int)uRam201226d0 <= (int)uVar17) {
      uVar17 = uRam201226d0;
    }
    if ((int)uRam201226d4 <= (int)uVar4) {
      uVar4 = uRam201226d4;
    }
  }
  if (*(char *)((int)param_2 + 0x32) == '\x01') {
    if (((int)(uVar17 - uVar13) < 1) && ((int)uVar4 <= (int)uVar18)) {
      return 0;
    }
    uVar4 = uRam201226d4;
    uVar17 = uRam201226d0;
    uVar18 = uRam201226cc;
    uVar13 = uRam201226c8;
    if (iRam201226bc == 0) {
      uVar4 = uVar10;
      uVar17 = uVar8;
      uVar18 = 0;
      uVar13 = 0;
    }
  }
  else {
    if ((int)(uVar17 - uVar13) < 1) {
      return 0;
    }
    if ((int)uVar4 <= (int)uVar18) {
      return 0;
    }
  }
  fStack_94 = param_4[1];
  fStack_98 = *param_4;
  fStack_90 = param_4[2] + (fStack_98 + fStack_94) * 0.0;
  fStack_8c = param_4[3];
  fStack_88 = param_4[4];
  fStack_84 = param_4[5] + (fStack_8c + fStack_88) * 0.0;
  cVar1 = *(char *)((int)param_2 + 0x11);
  if (cVar1 == '\x02') {
    uVar8 = 0x200000;
  }
  else if (cVar1 == '\x03') {
    uVar8 = 0x300000;
  }
  else {
    uVar8 = (uint)(cVar1 == '\x01') * 0x100000;
  }
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x01') {
    uVar10 = 2;
  }
  else if (cVar1 == '\x02') {
    uVar10 = 1;
  }
  else if (cVar1 == '\0') {
    uVar10 = 3;
  }
  else {
    uVar10 = 0;
  }
  if (*(short *)((int)param_5 + 0xaa) == 0x1b03) {
    uVar11 = 0x3000000;
  }
  else {
    uVar11 = 0;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xad1,uRam201226e4 | uRam201226e8 | uRam201226dc | uRam201226e0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa00,
                       uRam20122720 | uRam201226c0 | uVar11 | uRam20122758 | uRam20122724 |
                       bRam20122664 & 3 | (uint)(cVar2 == '\x01') * 0x8000 | uStack_fc | uVar12 |
                       uVar16 | 2);
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar10 = uVar10 | (uint)((bVar3 & 3) == 2) * 0x2000000;
  iVar5 = FUN_0c104b56(0x20121f7c,0xa34,
                       uVar10 | (uint)(param_3 == 0x1900) * 0x10 | uVar8 | 0x1000000);
  if (iVar5 == 0) {
    iVar5 = FUN_0c104b56(0x20121f7c,0xa3b,0x3f800000);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa3c,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104b56(0x20121f7c,0xa02,param_10);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa40,&fStack_98);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa41,&fStack_94);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa42,&fStack_90);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa43,&fStack_8c);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c104ad4(0x20121f7c,0xa44,&fStack_88);
    if (iVar5 == 0) {
      iVar5 = FUN_0c104ad4(0x20121f7c,0xa45,&fStack_84);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = FUN_0c104ad4(0x20121f7c,0xacd,param_4 + 2);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = FUN_0c104ad4(0x20121f7c,0xace,param_4 + 5);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (((int)(param_2[9] << 0x1f) < 0) && (*(char *)(param_2 + 0xc) != '\0')) {
        if (param_2[5] != 0) {
          iStack_c8 = param_2[5];
          FUN_0c10b970(3,&iStack_c8);
          param_2[6] = 0;
          param_2[7] = 0;
          param_2[5] = 0;
        }
        uVar16 = param_2[10] + 7 & 0xfffffff8;
        aiStack_80[0] = uVar16 + 0x10;
        uVar16 = uVar16 + 8;
        aiStack_80[1] = 1;
        iVar5 = FUN_0c10b970(2,aiStack_80);
        if (iVar5 != 0) {
          return iVar5;
        }
        *(undefined8 *)((int)puStack_6c + (param_2[10] + 7 & 0xfffffff8)) = 0;
        *puStack_6c = param_2[10] + 7 >> 3 | 0x40000000;
        puStack_6c[1] = 0;
        FUN_0c0c0c6c(puStack_6c + 2,param_2[0xb],param_2[10]);
        *(undefined4 *)((int)puStack_6c + uVar16) = 0x70000000;
        puStack_6c[(uVar16 >> 2) + 1] = 0;
        *(undefined1 *)(param_2 + 0xc) = 0;
        param_2[5] = uStack_70;
        param_2[6] = puStack_6c;
        param_2[7] = uStack_64;
        param_2[8] = aiStack_80[0];
      }
      if ((int)*param_1 < (int)uVar17) {
        uVar17 = *param_1 - uVar13;
      }
      else {
        uVar17 = uVar17 - uVar13;
      }
      uRam20122690 = uVar17 | (uVar4 - uVar18) * 0x10000;
      iVar5 = FUN_0c104b56(0x20121f7c,0xa1b,0x11000);
      if (iVar5 == 0) {
        iVar5 = FUN_0c104b56(0x20121f7c,0xa3d,uVar6 >> 6);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_0c104b56(0x20121f7c,0xa39,uVar13 | uVar18 << 0x10);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_0c104b56(0x20121f7c,0xa3a,uRam20122690);
        if (iVar5 != 0) {
          return iVar5;
        }
        if ((int)(param_2[9] << 0x1f) < 0) {
          iVar5 = FUN_0c104964(0x20121f7c,param_2[7],param_2[8]);
        }
        else {
          if (((*(byte *)((int)param_2 + 0x32) & 0xfd) == 0) &&
             (iVar5 = FUN_0c1049f0(0x20121f7c,param_2[10],param_2[0xb]), iVar5 != 0)) {
            return iVar5;
          }
          if ((*(byte *)((int)param_2 + 0x32) & 0xfd) != 1) {
            uRam20122750 = 0;
            uRam20122754 = 0;
            uRam20122762 = 0;
            return 0;
          }
          iVar5 = FUN_0c104b56(0x20121f7c,0xa34,uVar10 | 0x1300200);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_0c104b56(0x20121f7c,0xa02,param_2[0x10]);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_0c1049f0(0x20121f7c,param_2[0xf],param_2[0xe]);
        }
        if (iVar5 == 0) {
          uRam20122750 = 0;
          uRam20122754 = 0;
          uRam20122762 = 0;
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


