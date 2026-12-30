// FUN_0c016ff8 @ 0xc016ff8  (thumb)

void FUN_0c016ff8(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  uint unaff_r9;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float extraout_s12;
  float fVar19;
  float extraout_s13;
  float fVar20;
  float extraout_s15;
  ulonglong uVar21;
  short asStack_168 [154];
  int iStack_34;
  undefined1 uStack_30;
  uint uStack_2c;
  
  psVar10 = asStack_168 + 0x80;
  uStack_2c = uRam2ccc0184;
  FUN_0c002550(asStack_168 + 0x80,0,0x32,0);
  iStack_34 = 0x19;
  psVar11 = asStack_168 + 0x80;
  do {
    iVar4 = 0;
    iVar8 = 0;
    do {
      iVar2 = (int)*(short *)(param_1 + iVar8 * 2 + 0x10a) -
              (int)*(short *)(param_1 + (iVar8 + (0x19 - iStack_34)) * 2 + 0x10a);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar8 = (int)(char)((char)iVar8 + '\x01');
      iVar4 = (int)(short)((short)iVar4 + (short)iVar2);
    } while (iVar8 < iStack_34);
    iVar4 = iVar4 / iStack_34;
    iStack_34 = iStack_34 + -1;
    *psVar11 = (short)iVar4;
    psVar11 = psVar11 + 1;
  } while (iStack_34 != 0);
  uVar15 = 2;
  uVar12 = 1000;
  fVar19 = 0.7;
  fVar18 = 0.2;
  uStack_30 = 0;
  uVar3 = 0;
  iVar4 = 0;
  uVar6 = 0;
  uVar14 = uVar6;
LAB_0c017074:
  uVar5 = (uint)psVar10[2];
  if ((int)uVar6 < (int)uVar5) {
    uVar6 = uVar5;
  }
  if ((int)uVar5 <= (int)uVar12) {
    uVar12 = uVar5;
  }
  uVar1 = CONCAT44(uVar3,unaff_r9);
  if ((int)psVar10[1] <= (int)uVar5) goto LAB_0c0170d8;
  unaff_r9 = (uint)psVar10[3];
  iVar8 = (int)(char)uVar15;
  if ((int)psVar10[1] <= (int)*psVar10) {
    fVar20 = (float)(longlong)(int)uVar6;
    sVar7 = (short)(int)(fVar20 * fVar19);
    if ((int)uVar12 <= (int)sVar7) {
      sVar7 = (short)uVar12;
    }
    if ((int)uVar5 <= (int)sVar7) {
      if ((int)unaff_r9 <= (int)uVar5) {
        uVar1 = CONCAT44(uVar3,unaff_r9);
        if (uVar5 != unaff_r9) goto LAB_0c0170d8;
        iVar2 = 2;
        while( true ) {
          iVar9 = iVar2 + uVar15;
          uVar13 = (uint)asStack_168[iVar9 + 0x80];
          if ((0x14 < iVar9) || (uVar5 != uVar13)) break;
          iVar2 = (int)(char)((char)iVar2 + '\x01');
        }
        uVar1 = CONCAT44(uVar3,iVar2);
        if ((int)uVar13 <= (int)uVar5) goto LAB_0c0170d8;
        uVar1 = CONCAT44(uVar3,iVar2);
        if ((int)asStack_168[iVar9 + 0x81] <= (int)uVar13) goto LAB_0c0170d8;
        iVar9 = (int)(short)(int)(fVar20 * 0.1);
        if (iVar9 < 10) {
          iVar9 = 10;
        }
        uVar1 = CONCAT44(uVar3,iVar2);
        if ((int)(uVar6 - uVar5) < iVar9) goto LAB_0c0170d8;
        iVar2 = (int)(char)((char)uVar15 + (char)(iVar2 / 2));
        uVar21 = CONCAT44(uVar3,iVar2);
        uVar1 = uVar21;
        if (iVar2 < 1) goto LAB_0c0170d8;
        goto LAB_0c017228;
      }
      uVar21 = CONCAT44(uVar3,iVar8);
      if (3 < uVar15) goto LAB_0c017186;
      uVar21 = CONCAT44(uVar3,iVar8);
      if ((int)(uVar6 - uVar5) < 0x33) goto LAB_0c017186;
      uVar21 = CONCAT44(uVar3,iVar8);
      if (0x59 < (int)uVar5) goto LAB_0c017186;
      goto LAB_0c017170;
    }
  }
  uVar21 = CONCAT44(uVar3,iVar8);
  uVar1 = CONCAT44(uVar3,unaff_r9);
  if ((int)unaff_r9 <= (int)uVar5) goto LAB_0c0170d8;
LAB_0c0170c2:
  iVar8 = (int)(uVar21 >> 0x20);
  uVar1 = CONCAT44((int)uVar21,unaff_r9);
  if ((iVar8 != 0) &&
     (uVar1 = CONCAT44(iVar8,unaff_r9), (int)uVar5 < (int)asStack_168[iVar8 + 0x80])) {
    uVar1 = CONCAT44((int)uVar21,unaff_r9);
  }
LAB_0c0170d8:
  uVar3 = (undefined4)(uVar1 >> 0x20);
  unaff_r9 = (uint)uVar1;
  uVar15 = uVar15 + 1;
  psVar10 = psVar10 + 1;
  if (uVar15 != 0x15) goto LAB_0c017074;
  if (((*(int *)(param_1 + 0x60) == 3) && (3 < *(int *)(param_1 + 0x68))) && (99 < (int)uVar14))
  goto LAB_0c0172aa;
  if (iVar4 == 0) {
LAB_0c017170:
    bVar16 = false;
  }
  else {
    iVar8 = (int)(char)iStack_34;
    if (0xe < iVar8) goto LAB_0c017170;
    if ((int)uVar14 < 0x91) {
      sVar7 = asStack_168[iVar8 + 0x80];
      if (0x46 < sVar7) goto LAB_0c017170;
      if (0x6d < (int)uVar14) goto LAB_0c0172aa;
      if (0x32 < sVar7) goto LAB_0c017170;
      if (0x4f < (int)uVar14) goto LAB_0c0172aa;
      if (0x28 < sVar7) goto LAB_0c017170;
      if (0x31 < (int)uVar14) goto LAB_0c0172aa;
      if (0xf < sVar7) goto LAB_0c017170;
      if (((0x27 < (int)uVar14) || (sVar7 < 0xb)) || (1 < iVar4)) goto LAB_0c0172aa;
      bVar16 = 9 < iVar8;
    }
    else {
LAB_0c0172aa:
      bVar16 = true;
    }
  }
  uVar5 = uRam2ccc0184 ^ uStack_2c;
  uVar6 = 0;
  if (uVar5 == 0) {
    return;
  }
  uVar15 = 0xc017187;
  uVar21 = func_0x0c0294f4(bVar16);
  fVar18 = extraout_s12;
  fVar19 = extraout_s13;
  fVar20 = extraout_s15;
LAB_0c017186:
  iVar8 = (int)uVar21;
  if (((int)unaff_r9 <= (int)psVar10[4]) || ((0x15e < psVar10[4] && ((int)uVar5 < 200)))) {
    iVar2 = (int)(short)(int)(fVar20 * fVar18);
    if (iVar2 < 10) {
      iVar2 = 10;
    }
    unaff_r9 = uVar6 - uVar5;
    if (iVar2 <= (int)unaff_r9) {
      if ((int)(uVar21 >> 0x20) == 0) {
        uVar21 = CONCAT44(iVar8,iVar8);
      }
LAB_0c017228:
      iVar2 = (int)(uVar21 >> 0x20);
      if ((int)uVar6 < 0x28) goto code_r0x0c01722c;
      if (iVar4 < 1) {
        bVar17 = SBORROW4(uVar6,0x46);
        iVar9 = uVar6 - 0x46;
        bVar16 = uVar6 == 0x46;
        goto LAB_0c017246;
      }
      goto LAB_0c017254;
    }
  }
  goto LAB_0c0170c2;
code_r0x0c01722c:
  uVar1 = CONCAT44(iVar8,(int)uVar21);
  if (0xf < (int)(uVar6 - uVar5)) {
    bVar17 = false;
    bVar16 = iVar4 == 0;
    iVar9 = iVar4;
LAB_0c017246:
    if (((!bVar16 && iVar9 < 0 == bVar17) || ((int)asStack_168[0x81] <= (int)uVar5)) ||
       (uVar1 = CONCAT44(iVar8,(int)uVar21), (int)uVar5 < 0x1a)) {
LAB_0c017254:
      uVar1 = uVar21;
      if (((((int)uVar5 < (int)asStack_168[0x81]) || (asStack_168[0x81] < 0x33)) ||
          (0x13 < (int)(uVar6 - uVar5))) &&
         (((3 < (iVar2 - 2U & 0xff) || (iVar8 <= iVar2)) ||
          (0x18 < (int)((int)asStack_168[iVar2 + 0x80] - uVar5))))) {
        if ((int)uVar14 < (int)uVar6) {
          uVar14 = uVar6;
        }
        if (iVar4 < 5) {
          *(char *)((int)&iStack_34 + iVar4) = (char)uVar21;
          iVar4 = (int)(char)((char)iVar4 + '\x01');
        }
        uVar6 = 0;
        uVar12 = 1000;
        uVar1 = uVar21 & 0xffffffff;
      }
    }
  }
  goto LAB_0c0170d8;
}


