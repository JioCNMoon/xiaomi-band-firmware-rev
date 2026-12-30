// WwuH @ 0xc41bc8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WwuH(void)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  byte bVar10;
  int in_r3;
  float *pfVar11;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float in_s14;
  float fVar26;
  float in_s15;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 unaff_d10;
  float unaff_s22;
  int in_stack_00000030;
  int iStack00000038;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  fVar24 = *(float *)(in_r3 + 0x20c);
  if ((fVar24 != 0.85 && fVar24 < 0.85 == NAN(fVar24)) &&
     (in_s15 != 10.0 && in_s15 < 10.0 == NAN(in_s15))) {
    fVar30 = (float)(longlong)(int)unaff_r5 / in_s14 + 0.05;
    fVar24 = (float)FUN_0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar30 != 1.0 && fVar30 < 1.0 == NAN(fVar30)) &&
       (((int)((uint)(fVar24 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      FUN_0c486028(fVar24);
      city_list_create(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar30 = (float)(longlong)(int)unaff_r5 / fVar30;
      unaff_r5 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xff;
      city_list_create(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0x3c) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < unaff_r5)) {
    city_list_create(2,0x2c7648fe,0x2c76a6b0,0x49);
    unaff_r5 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar8 = *(byte *)(unaff_r4 + 0x13);
  uVar12 = unaff_r5;
  if (bVar8 < 7) {
    bVar10 = *(byte *)(unaff_r4 + 0x11);
    fVar24 = (float)bVar8 * 0.1 + 0.2;
    fVar24 = (float)(longlong)(int)(uint)bVar10 * (1.0 - fVar24) +
             (float)(longlong)(int)unaff_r5 * fVar24;
    *(byte *)(unaff_r4 + 0x13) = bVar8 + 1;
    uVar12 = (uint)(0.0 < fVar24) * (int)fVar24 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar9 = uVar12 - bVar10;
      if (iVar9 < 5) {
        if (iVar9 + 4 < 0 == SCARRY4(iVar9,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar12 = (uint)(byte)(bVar10 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar24 = (float)unaff_r5;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar24;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar10 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar8 = bVar10;
  if (99 < bVar10) {
    bVar8 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar8;
  fVar30 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (bVar10 < 0x3c) {
    FUN_0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar4 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
    iVar16 = unaff_r4 + 0x340;
    FUN_0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar4,0x200);
    FUN_0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar16);
    uVar4 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
    FUN_0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar4,0x200);
    puVar13 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    FUN_0c18788a(&stack0x00000108,puVar13,800);
    iVar9 = FUN_0c44a1e0(&stack0x00000108,iVar16);
    if (iVar9 != 0) {
      puVar13 = &stack0x00000108;
    }
    uVar4 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar13,200,
                         *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar4,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    FUN_0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                 *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar16);
    iVar9 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar9 == 0) {
      fVar21 = 0.0;
    }
    else {
      fVar21 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar9,iVar9 + 0x40,
                                   *(undefined4 *)(iVar9 + 0x80));
    }
    iVar9 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar9 == 0) {
      fVar22 = 0.0;
    }
    else {
      fVar22 = (float)FUN_0c40b8a8(iVar9 + 0x40,*(undefined4 *)(iVar9 + 0x80),
                                   *(undefined4 *)(iVar9 + 0x84));
    }
    analysis_forcast_off_ui_data((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14))
    ;
    bVar8 = *(byte *)(unaff_r4 + 0xcec);
    fVar27 = (float)((uint)(0.0 < fVar21 + unaff_s22) * (int)(fVar21 + unaff_s22) & 0xff);
    in_stack_0000010c = fVar24 / 10.0;
    in_stack_00000110 = (fVar24 - fVar27) / 10.0;
    in_stack_00000114 = fVar30 - fVar22;
    in_stack_00000118 = fVar27 / 10.0;
    in_stack_00000124 = (float)bVar8 / 10.0;
    fVar28 = *(float *)(unaff_r4 + 0xce8);
    fVar27 = fVar24;
    if (fVar28 != 0.0) {
      fVar27 = fVar28 * 0.9 + fVar24 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar27;
    uVar20 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar30;
    in_stack_0000011c = fVar22;
    in_stack_00000120 = fVar27 / 10.0;
    if (uVar20 != 0) {
      fVar27 = (float)uVar20;
      if ((fVar27 != fVar21 && fVar27 < fVar21 == (NAN(fVar27) || NAN(fVar21))) &&
         (fVar28 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar21),
         (int)((uint)(fVar28 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar24) + fVar28) < 0.6) << 0x1f)
         < 0)) {
        fVar27 = (fVar27 + fVar21) * unaff_s22;
      }
      if (bVar8 < 0xf) {
        fVar27 = fVar21;
      }
      in_stack_00000118 = fVar27 / 10.0;
    }
    iVar9 = 8;
    pfVar11 = &stack0x00000108;
    puVar5 = (undefined2 *)&stack0x000000c8;
    do {
      fVar27 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      uVar6 = 0x8000;
      if (-1 < (int)((uint)(fVar27 < -32.0) << 0x1f)) {
        if (fVar27 < 31.99 == NAN(fVar27)) {
          uVar6 = 0x7fff;
        }
        else {
          uVar4 = FPToFixed(fVar27,0x20,0x20,10,0,3);
          uVar6 = (short)uVar4;
        }
      }
      iVar9 = iVar9 + -1;
      *puVar5 = uVar6;
      puVar5 = puVar5 + 1;
    } while (iVar9 != 0);
    iStack00000038 = 0x20;
    iVar9 = 0;
    piVar15 = (int *)0x2c76b650;
    piVar14 = _FUN_0c41c2a0;
    piVar17 = (int *)0x2c76aca4;
    piVar18 = _FUN_0c41c2b4;
    piVar19 = (int *)0x2c76abe4;
    do {
      iVar16 = 0;
      do {
        iVar7 = *piVar18;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar14 + iVar16) * 2) <=
            *(short *)(*piVar15 + iVar16 * 2)) {
          iVar7 = *piVar19;
        }
        pcVar1 = (char *)(iVar7 + iVar16);
        iVar16 = (int)*pcVar1;
      } while (-1 < iVar16);
      iVar9 = (int)(short)(*(short *)(*piVar17 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar9);
      iStack00000038 = iStack00000038 + -1;
      piVar15 = piVar15 + 1;
      piVar14 = piVar14 + 1;
      piVar17 = piVar17 + 1;
      piVar18 = piVar18 + 1;
      piVar19 = piVar19 + 1;
    } while (iStack00000038 != 0);
    fVar27 = (float)FixedToFP(iVar9 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)unaff_r5 < fVar27 ==
          (NAN((float)(longlong)(int)unaff_r5) || NAN(fVar27))) && (unaff_r5 < 0xaa)) && (5 < bVar8)
       ) {
      fVar28 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        uVar12 = (uint)(0.0 < fVar27) * (int)fVar27 & 0xff;
      }
      else {
        fVar29 = (float)uVar20 - fVar27;
        iVar9 = (uint)(fVar29 < 10.0) << 0x1f;
        if (-1 < iVar9) {
          fVar28 = fVar28 - fVar29 / 5.0;
        }
        if (iVar9 < 0) {
          fVar28 = (float)((uint)(0.0 < fVar27) * (int)fVar27);
        }
        if (-1 < iVar9) {
          fVar28 = (float)((uint)(0.0 < fVar28) * (int)fVar28);
        }
        uVar12 = (uint)fVar28 & 0xff;
        if ((((int)((uint)(fVar24 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar29 < 0.0) << 0x1f) < 0)) && (uVar20 != 0)) {
          uVar12 = uVar20;
        }
      }
    }
  }
  else {
    fVar27 = -1.0;
    fVar21 = fVar24;
    fVar22 = fVar30;
  }
  piVar15 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar15 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    fVar28 = (float)uVar12;
    iVar9 = *(int *)(*piVar15 + 4);
    if (iVar9 == 0) {
      *(float *)(piVar15[1] + 8) = fVar28;
    }
    else {
      if (iVar9 < 6) {
        fVar29 = *(float *)(piVar15[1] + 8);
      }
      else {
        fVar29 = 0.0;
        iVar16 = iVar9 + -5;
        while (iVar9 != iVar16 + 1) {
          fVar25 = (float)FUN_0c3f44bc(*piVar15,iVar16);
          fVar29 = fVar29 + fVar25;
          iVar16 = iVar16 + 1;
        }
        fVar29 = fVar29 * 0.125 + *(float *)(piVar15[1] + 8) * unaff_s22;
      }
      pfVar11 = (float *)piVar15[1];
      fVar26 = pfVar11[3] + *pfVar11;
      fVar25 = fVar26 / (fVar26 + pfVar11[1]);
      fVar28 = fVar29 + fVar25 * (fVar28 - fVar29);
      pfVar11[2] = fVar28;
      *(float *)(piVar15[1] + 0xc) = (1.0 - fVar25) * fVar26;
    }
    uVar4 = FUN_0c486028(fVar28);
    uVar23 = FUN_0c48d444(uVar4);
    uVar3 = FUN_0c486688((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
    analysis_forcast_off_ui_data(*piVar15);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar3;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar8 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar8;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar8;
  *(float *)(unaff_r4 + 0xd00) = fVar21;
  *(float *)(unaff_r4 + 0xcfc) = fVar24;
  FUN_0c486028(fVar22);
  FUN_0c486028(fVar27);
  FUN_0c486028(fVar30);
  city_list_create(2,0x2c7648fe,0x2c76a6c3,0x49);
  return;
}


