// FUN_0c105aec @ 0xc105aec  (thumb)

int FUN_0c105aec(int *param_1,uint *param_2,uint *param_3,int param_4,ushort param_5,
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
  undefined8 uVar25;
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
  
  uVar18 = (uint)param_5;
  func_0x0c113b24();
  if ((uVar18 - 0xb < 4) || ((short)param_2[0x14] == 0x1f04)) {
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
  if (uVar18 - 7 < 2) {
    return 7;
  }
  if (((uVar18 != 0) && (*(ushort *)((int)param_1 + 0xe) < 0x19)) &&
     ((int)((0x120b000U >> (*(ushort *)((int)param_1 + 0xe) & 0xff)) << 0x1f) < 0)) {
    return 7;
  }
  uStack_b8 = (uint)(*(char *)((int)param_2 + 0x52) == '\x01') * 0x8000;
  sRam20122760 = param_7;
  if (param_4 == 0) {
    uStack_b0 = 0;
  }
  else if (((*(float *)(param_4 + 4) == 0.0) && (*(float *)(param_4 + 0xc) == 0.0)) &&
          ((*(float *)(param_4 + 0x18) == 0.0 &&
           ((*(float *)(param_4 + 0x1c) == 0.0 && (*(float *)(param_4 + 0x20) == 1.0)))))) {
    uStack_b0 = 0;
  }
  else if (uVar18 == 0) {
    uStack_b0 = 0x20000000;
    uStack_b8 = 0x8000;
  }
  else if ((uVar18 - 3 & 0xffff) < 2) {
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
  iVar5 = FUN_0c103d18((uint)*(ushort *)((int)param_2 + 0xe),param_2[2]);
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
  iVar7 = FUN_0c104570(0,&iStack_8c,param_4);
  iVar3 = iStack_88;
  iVar10 = iStack_8c;
  if (iVar7 == 0) {
    return 1;
  }
  fVar23 = (float)uStack_b4;
  iVar8 = FUN_0c104570(0,fVar23,&iStack_8c);
  iVar15 = iStack_88;
  iVar7 = iStack_8c;
  if (iVar8 == 0) {
    return 1;
  }
  fVar24 = (float)uStack_c4;
  iVar9 = FUN_0c104570(fVar24,fVar23,&iStack_8c);
  iVar4 = iStack_88;
  iVar8 = iStack_8c;
  if (iVar9 == 0) {
    return 1;
  }
  iVar9 = FUN_0c104570(fVar24,0,&iStack_8c);
  if (iVar9 == 0) {
    return 1;
  }
  iVar9 = iVar7;
  if (iVar10 <= iVar7) {
    iVar9 = iVar10;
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
  iVar10 = iRam201226d4;
  iVar8 = iRam201226cc;
  iVar12 = iRam201226d0;
  iVar21 = iRam201226c8;
  if (iRam201226bc == 0) {
    iVar10 = param_1[1];
    iVar8 = 0;
    iVar12 = *param_1;
    iVar21 = 0;
  }
  if (iVar21 < iVar9) {
    iVar21 = iVar9;
  }
  if (iVar7 < iVar12) {
    iVar12 = iVar7 - iVar21;
  }
  else {
    iVar12 = iVar12 - iVar21;
  }
  if (iVar12 < 1) {
    return iVar5;
  }
  iVar7 = iVar3;
  if (iVar15 <= iVar3) {
    iVar7 = iVar15;
  }
  if (iVar4 <= iVar7) {
    iVar7 = iVar4;
  }
  if (iStack_88 <= iVar7) {
    iVar7 = iStack_88;
  }
  if (iVar7 < iVar8) {
    iVar7 = iVar8;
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
    iVar15 = iVar10 - iVar7;
  }
  else {
    iVar15 = iVar15 - iVar7;
  }
  if (iVar15 < 1) {
    return iVar5;
  }
  iRam20122754 = 0;
  iRam20122750 = 0;
  uRam20122762._0_1_ = '\0';
  uRam201226ec = param_5;
  uVar11 = (uint)*(ushort *)((int)param_2 + 0xe);
  if (uVar11 < 0x1014) {
    if (0x1001 < uVar11) {
      uVar6 = 0x3e081;
      uVar11 = uVar11 - 0x1002 & 0xffff;
LAB_0c105e1a:
      if ((int)((uVar6 >> (uVar11 & 0xff)) << 0x1f) < 0) {
        iRam20122750 = 1;
      }
    }
  }
  else {
    uVar11 = uVar11 - 0x1015 & 0xffff;
    if (uVar11 < 0x1e) {
      uVar6 = 0x21209095;
      goto LAB_0c105e1a;
    }
  }
  uVar11 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar11 < 0x1014) {
    if (0x1001 < uVar11) {
      uVar6 = 0x3e081;
      uVar11 = uVar11 - 0x1002 & 0xffff;
LAB_0c105e6e:
      if ((int)((uVar6 >> (uVar11 & 0xff)) << 0x1f) < 0) {
        iRam20122754 = 1;
      }
    }
  }
  else {
    uVar11 = uVar11 - 0x1015 & 0xffff;
    if (uVar11 < 0x1e) {
      uVar6 = 0x21209095;
      goto LAB_0c105e6e;
    }
  }
  if (((iRam20122748 != iRam20122744) ||
      (((uRam20122758 != 0 || uRam20122724 != 0) || uRam201226e4 != 0) || uRam201226dc != 0)) ||
     (((short)param_2[0x14] != 0x1f00 && ((short)param_2[0x14] != 0)))) {
    uRam20122762._0_1_ = '\x01';
  }
  uRam20122762._1_1_ = '\0';
  if ((uVar18 - 0x2000 < 10) || ((short)param_2[0x14] == 0x1f02)) {
    uRam20122762._1_1_ = '\x01';
  }
  if (iRam20122750 == 0) {
    uVar11 = 0;
    if (iRam20122754 == 0) {
      uVar11 = (uint)(uRam20122762._1_1_ == '\0') << 0x1c;
    }
    uVar6 = 0x1000100;
    goto LAB_0c105f00;
  }
  if (iRam20122750 == 1) {
    if (iRam20122754 == 0) {
      if ((char)uRam20122762 != '\0') {
LAB_0c105fc4:
        if ((char)uRam20122762 == '\x01') {
          uVar6 = 0x100;
        }
        else {
          uVar6 = 0x1000100;
        }
        goto LAB_0c105fd6;
      }
      uVar6 = 0x1000100;
      uVar11 = 0x10000000;
    }
    else {
      if (iRam20122754 != 1) goto LAB_0c106424;
      if ((char)uRam20122762 != '\0') goto LAB_0c105fc4;
      uVar6 = 0x100;
      uVar11 = 0;
    }
  }
  else {
LAB_0c106424:
    uVar6 = 0x1000100;
LAB_0c105fd6:
    uVar11 = 0;
  }
LAB_0c105f00:
  if ((ushort)(*(short *)((int)param_2 + 0xe) - 9U) < 2) {
    if (uVar18 != 0) {
      if (10 < uVar18) goto LAB_0c105f10;
      uVar11 = 0;
    }
  }
  else {
LAB_0c105f10:
    if (uVar18 == 0xf) {
      uVar11 = 0;
    }
  }
  iVar5 = FUN_0c1052a4(param_1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c1043d0(&fStack_60,param_4);
  if (iVar5 == 0) {
    return 1;
  }
  fVar22 = fStack_48 + fStack_44;
  fStack_6c = (fStack_60 + fStack_5c) * 0.5;
  fStack_68 = (fStack_54 + fStack_50) * 0.5;
  fStack_64 = fStack_40 + fVar22 * 0.5;
  if (param_7 == 0x1000) {
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_6c = fStack_6c + -fVar22 * 0.25 + fStack_58 + -fStack_40 * 0.5;
LAB_0c105fa4:
    fStack_68 = fStack_68 + fStack_4c;
  }
  else {
    if (param_7 != 0x2000) {
      fStack_6c = fStack_6c + fStack_58;
      goto LAB_0c105fa4;
    }
    fStack_50 = fStack_50 + -fStack_44 * 0.5;
    fStack_60 = fStack_60 + -fStack_48 * 0.5;
    fStack_54 = fStack_54 + -fStack_48 * 0.5;
    fStack_5c = fStack_5c + -fStack_44 * 0.5;
    fStack_6c = fStack_6c + -fVar22 * 0.25 + fStack_58 + -fStack_40 * 0.5;
    fStack_68 = fStack_68 + -fVar22 * 0.25 + fStack_4c + -fStack_40 * 0.5;
  }
  fStack_80 = fStack_54 / fVar23;
  fStack_78 = fStack_5c / fVar24;
  fStack_84 = fStack_60 / fVar24;
  fStack_74 = fStack_50 / fVar23;
  fStack_6c = fStack_6c / fVar24;
  fStack_68 = fStack_68 / fVar23;
  fStack_7c = fStack_48;
  fStack_70 = fStack_44;
  if ((ushort)param_2[0x14] == 0) {
LAB_0c1063c0:
    uVar16 = 0x1000;
    goto LAB_0c1060b0;
  }
  uVar16 = (ushort)param_2[0x14] - 0x1f00;
  if ((uVar16 & 0xffff) < 5) {
    switch(uVar16) {
    case 0:
      goto LAB_0c1063c0;
    case 1:
      uVar16 = 0x2000;
      break;
    case 2:
      uVar16 = 0x3000;
      break;
    default:
      goto LAB_0c1063c6;
    case 4:
      uVar16 = 0x6000;
    }
  }
  else {
LAB_0c1063c6:
    uVar16 = 0;
  }
LAB_0c1060b0:
  if (param_7 == 0x2000) {
    uVar19 = 0x20000;
  }
  else if (param_7 == 0x3000) {
    uVar19 = 0x30000;
  }
  else {
    uVar19 = (uint)(param_7 == 0x1000) << 0x10;
  }
  sVar1 = *(short *)((int)param_2 + 0xaa);
  if (sVar1 == 0x1b02) {
    uVar20 = 0x2000000;
  }
  else if (sVar1 == 0x1b03) {
    uVar20 = 0x3000000;
  }
  else {
    uVar20 = (uint)(sVar1 == 0x1b01) << 0x18;
  }
  uVar17 = (uint)(byte)param_2[3];
  uVar2 = param_2[0x2a];
  uVar25 = FUN_0c104b56(0x20121f7c,0xad1,uRam201226e4 | uRam201226e8 | uRam201226dc | uRam201226e0);
  if ((int)uVar25 != 0) {
    return (int)uVar25;
  }
  uVar13 = uRam20122724 | uRam20122720;
  uVar18 = FUN_0c10432c(uVar18,(int)((ulonglong)uVar25 >> 0x20),uVar13);
  iVar5 = FUN_0c104b56(0x20121f7c,0xa00,
                       uVar13 | uVar18 | uRam201226c0 | uRam20122758 | uStack_b8 | uStack_b0 |
                       uVar11 | uVar16 | uVar20 | 0x81);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa02,param_6);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa18,&fStack_6c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa19,&fStack_68);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1a,&fStack_64);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1c,&fStack_84);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1d,&fStack_80);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa1e,&fStack_7c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa1f,1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa20,&fStack_78);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa21,&fStack_74);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104ad4(0x20121f7c,0xa22,&fStack_70);
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar18 = (uint)*(ushort *)((int)param_2 + 0xe);
  if ((uVar18 - 0xd < 3) || (uVar18 - 0x15 < 4)) {
    uVar25 = FUN_0c1043b4((char)param_2[7],*(char *)((int)param_2 + 0x1d) == '\x01');
    uVar11 = (uint)uVar25;
    iVar5 = (int)((ulonglong)uVar25 >> 0x20) << 0xf;
  }
  else {
    iVar5 = 0;
    uVar11 = 0;
  }
  uVar25 = FUN_0c103f48(uVar18,iVar5,uVar11);
  iVar5 = FUN_0c104b56(0x20121f7c,0xa25,
                       uVar11 | uVar14 | (uint)(byte)uVar2 << 0x19 | uVar6 | uVar19 |
                                (uint)((ulonglong)uVar25 >> 0x20) | (uint)uVar25);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((param_2[8] != 0) && (iVar5 = FUN_0c104b56(0x20121f7c,0xa51), iVar5 != 0)) {
    return iVar5;
  }
  if ((param_2[9] != 0) && (iVar5 = FUN_0c104b56(0x20121f7c,0xa53), iVar5 != 0)) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa27,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa29,param_2[6]);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa34);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (uVar17 != 0) {
    uVar17 = 1;
  }
  uVar18 = param_2[2];
  if ((ushort)(*(short *)((int)param_2 + 0xe) - 0x76U) < 6) {
    uVar18 = (int)uVar18 / 3 << 2;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa2b,uVar17 << 0x1c | uVar18);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa2d,uStack_c0 | uStack_bc << 0x10);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xa2f,uStack_c4 | uStack_b4 << 0x10);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c1047bc(iVar21,iVar7,iVar12,iVar15);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0c104b56(0x20121f7c,0xe02,0x710);
  if (iVar5 == 0) {
    iVar5 = FUN_0c104b56(0x20121f7c,0xf00,0x710);
    if (iVar5 == 0) {
      iVar5 = 0;
      if (iRam201226f8 == 0) {
        iVar5 = FUN_0c104bd8();
      }
      iRam20122750 = 0;
      iRam20122754 = 0;
      uRam20122762 = 0;
      return iVar5;
    }
    return iVar5;
  }
  return iVar5;
}


