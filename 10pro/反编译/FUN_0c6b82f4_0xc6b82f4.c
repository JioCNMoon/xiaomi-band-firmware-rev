// FUN_0c6b82f4 @ 0xc6b82f4  (thumb)

bool FUN_0c6b82f4(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 uVar10;
  char *pcVar11;
  ushort *puVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  float *pfVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 unaff_d8;
  float fVar24;
  float fVar25;
  undefined8 unaff_d9;
  undefined8 uVar26;
  undefined8 uVar27;
  char cStack00000008;
  char in_stack_00000010;
  int in_stack_0000001c;
  
  puVar12 = *(ushort **)(param_3 + 4);
  uVar14 = *(uint *)(param_3 + 8);
  uVar2 = 0x12;
  bVar18 = 0xf2 < *(uint *)(param_3 + 0x10);
  iVar16 = *(uint *)(param_3 + 0x10) - 0xf3;
  uVar8 = *(uint *)(param_3 + 0xc);
LAB_0c6b82fc:
  uVar15 = uVar8;
  if (bVar18) {
    iVar7 = unaff_r8 + param_2 * 4;
    goto LAB_0c6b82d2;
  }
  iVar7 = *unaff_r10;
  pfVar3 = (float *)(iVar7 + 0x324);
  uVar2 = uVar14;
  if (199 < uVar14) {
    uVar2 = 200;
  }
  pfVar17 = pfVar3;
  for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
    *pfVar17 = (float)(uint)uVar6 / (float)(longlong)(int)(uVar8 - 1);
    pfVar17 = pfVar17 + 1;
  }
  FUN_0c6b733c(pfVar3,unaff_r8 + (uint)*puVar12 * 4,iVar7 + 4,uVar8);
  iVar7 = unaff_r8 + (uint)puVar12[1] * 4;
  iVar4 = *unaff_r10 + 4;
  puVar13 = puVar12;
  do {
    fVar19 = (float)FUN_0c6b71d0(iVar4,iVar7,uVar2);
    fVar24 = (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(fVar24,fVar19);
    puVar12 = puVar13 + 1;
    fVar21 = *(float *)(unaff_r8 + (uint)*_cStack00000008 * 4);
    uVar6 = 0;
    pfVar3 = (float *)(iVar16 + (*_cStack00000008 + 0x3e9) * 4);
    fVar25 = fVar21;
    while (uVar6 < uVar15) {
      fVar23 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      bVar18 = fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21));
      fVar21 = (float)((uint)(fVar23 != fVar21 && bVar18) * (int)fVar23 +
                      (uint)(fVar23 == fVar21 || !bVar18) * (int)fVar21);
      uVar6 = uVar6 + 1;
      if ((int)((uint)(fVar23 < fVar25) << 0x1f) < 0) {
        fVar25 = fVar23;
      }
    }
    fVar22 = *(float *)(unaff_r8 + (uint)*puVar12 * 4);
    uVar8 = 0;
    pfVar3 = (float *)(iVar16 + (*puVar12 + 0x3e9) * 4);
    fVar23 = fVar22;
    while ((uVar8 & 0xffff) < uVar14) {
      fVar20 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      bVar18 = fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22));
      fVar22 = (float)((uint)(fVar20 != fVar22 && bVar18) * (int)fVar20 +
                      (uint)(fVar20 == fVar22 || !bVar18) * (int)fVar22);
      uVar8 = uVar8 + 1;
      if ((int)((uint)(fVar20 < fVar23) << 0x1f) < 0) {
        fVar23 = fVar20;
      }
    }
    uVar26 = FUN_0c67ddfc((fVar21 - fVar25) / (fVar22 - fVar23));
    uVar26 = FUN_0c67db3c(0,0x400c0000,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar5 = fusion_center_subscribe_all((int)uVar26,uVar5,(int)uVar26,uVar5);
    uVar26 = draw_view_type_wf_rect(uVar5);
    uVar26 = fusion_center_subscribe_all((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3ff00000);
    _fusion_center_update_image(0,0x3ff00000,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    fVar21 = (float)FUN_0c67e49c();
    fVar21 = fVar21 * fVar19;
    uVar5 = (undefined4)unaff_d9;
    fVar25 = fVar21;
    if (unaff_r9 != 1) {
      fVar25 = (fVar21 + (float)((ulonglong)unaff_d9 >> 0x20)) * fVar24;
    }
    iVar7 = *unaff_r10;
    cStack00000008 = (char)(int)(fVar24 + fVar25 * 100.0);
    iVar4 = unaff_r9 + -1 + iVar7;
    *(char *)(iVar4 + 0x20ac) = cStack00000008;
    if ((unaff_r9 != 1) && (*(char *)(iVar7 + unaff_r9 + 0x20aa) < '<')) {
      *(char *)(iVar4 + 0x20ac) = (char)(((short)cStack00000008 * 0x5a) / 100);
    }
    puVar1 = puRam2012caf8;
    unaff_d9 = CONCAT44(fVar21,uVar5);
    unaff_r9 = unaff_r9 + 1;
    if (in_stack_0000001c <= unaff_r9) {
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_0000001c < 1) {
        in_stack_00000010 = '\x01';
        in_stack_0000001c = 1;
      }
      cStack00000008 = (char)(int)(fVar24 + fVar21 * 100.0);
      *(char *)((int)puRam2012caf8 + in_stack_0000001c + 0x20ab) = cStack00000008;
      if ((in_stack_00000010 != '\x01') &&
         (*(char *)((int)puVar1 + in_stack_0000001c + 0x20aa) < '<')) {
        *(char *)((int)puVar1 + in_stack_0000001c + 0x20ab) =
             (char)(((short)cStack00000008 * 0x5a) / 100);
      }
      uVar26 = FUN_0c67ddfc(uVar5);
      iVar16 = FUN_0c67e390((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0xcccccccd,0x3fe4cccc);
      if (iVar16 == 0) {
        fVar25 = 0.0;
        uVar2 = (uint)*(byte *)((int)puVar1 + 0x20da);
        uVar8 = 0;
        pcVar9 = (char *)((int)puVar1 + 0x20ab);
        while ((int)(pcVar9 + (-0x20aa - (int)puVar1)) < (int)uVar2) {
          pcVar9 = pcVar9 + 1;
          iVar16 = (int)*pcVar9;
          if (iVar16 < 0x32) {
            uVar8 = uVar8 + 1;
          }
          fVar25 = fVar25 + (float)(longlong)iVar16;
          if (iVar16 < 0x32) {
            uVar8 = uVar8 & 0xff;
          }
        }
        uVar26 = FUN_0c67ddd8(uVar8);
        uVar27 = FUN_0c67ddd8(uVar2 - 1);
        uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0x33333333,0x3fe33333
                                 );
        iVar16 = FUN_0c67e3cc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                              (int)((ulonglong)uVar27 >> 0x20));
        if ((iVar16 == 0) && (1 < uVar2)) {
          fVar19 = (float)(longlong)(int)(uVar2 - 1);
          fVar25 = fVar25 / fVar19;
          if (-1 < (int)((uint)(fVar25 < 60.0) << 0x1f)) {
            fVar21 = 0.0;
            pcVar9 = (char *)((int)puVar1 + 0x20ab);
            do {
              fVar23 = (float)(longlong)(int)pcVar9[1] - fVar25;
              pcVar11 = pcVar9 + (-0x20a9 - (int)puVar1);
              fVar21 = fVar21 + fVar23 * fVar23;
              pcVar9 = pcVar9 + 1;
            } while ((int)pcVar11 < (int)uVar2);
            uVar5 = FUN_0c67ddfc(fVar21 / fVar19);
            uVar26 = FUN_0c681464(uVar5);
            fVar19 = (float)FUN_0c67e49c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            fVar19 = fVar19 / fVar25;
            if (fVar19 == fVar24 || fVar19 < fVar24 != (NAN(fVar19) || NAN(fVar24))) {
              uVar10 = 1;
              goto LAB_0c6b7f90;
            }
          }
        }
      }
      *(char *)((int)puVar1 + 0x20df) = *(char *)((int)puVar1 + 0x20df) + '\x01';
      uVar10 = 0;
LAB_0c6b7f90:
      *(undefined1 *)(puVar1 + 0x838) = uVar10;
      FUN_0c6b78e8();
      puVar1 = puRam2012caf8;
      *(char *)((int)puRam2012caf8 + 0x20de) = *(char *)((int)puRam2012caf8 + 0x20de) + '\x01';
      bVar18 = *(byte *)((int)puVar1 + 0x20df) < 3;
      if (!bVar18) {
        FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1a86,*puVar1);
      }
      return bVar18;
    }
    param_2 = (uint)puVar13[2];
    uVar2 = (uint)*puVar12;
    uVar15 = param_2 - uVar2 & 0xffff;
    uVar14 = puVar13[3] - param_2 & 0xffff;
    bVar18 = uVar14 <= uVar15;
    uVar8 = uVar15;
    _cStack00000008 = puVar12;
    if (!bVar18 || uVar15 == uVar14) goto LAB_0c6b82fc;
    iVar7 = *unaff_r10;
    pfVar3 = (float *)(iVar7 + 0x324);
    if (199 < uVar15) {
      uVar8 = 200;
    }
    pfVar17 = pfVar3;
    for (uVar6 = 0; uVar6 < uVar14; uVar6 = uVar6 + 1) {
      *pfVar17 = (float)(uint)uVar6 / (float)(longlong)(int)(uVar14 - 1);
      pfVar17 = pfVar17 + 1;
    }
    FUN_0c6b733c(pfVar3,unaff_r8 + (uint)puVar13[2] * 4,iVar7 + 4,uVar14);
    uVar2 = (uint)*puVar12;
    iVar7 = *unaff_r10 + 4;
LAB_0c6b82d2:
    iVar4 = unaff_r8 + uVar2 * 4;
    uVar2 = uVar8;
    puVar13 = puVar12;
  } while( true );
}


