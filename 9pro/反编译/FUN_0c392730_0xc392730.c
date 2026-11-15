//  @ 0xc392730  (thumb)

/* WARNING: Instruction at (ram,0x0c412812) overlaps instruction at (ram,0x0c412810)
    */

byte * FUN_0c392730(byte *param_1,int param_2,undefined *param_3)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  uint unaff_r5;
  undefined4 *puVar8;
  undefined *unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r10;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  float extraout_s0;
  float extraout_s0_00;
  float fVar13;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined1 in_q3 [16];
  float fVar15;
  float fVar16;
  ulonglong unaff_d8;
  ulonglong unaff_d9;
  undefined4 uVar17;
  undefined1 in_q5 [16];
  undefined8 uVar18;
  undefined1 auStack_90 [16];
  undefined1 *puStack_80;
  undefined *puStack_7c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [8];
  undefined4 *puStack_1c;
  
  puVar9 = &uStack_38;
  puVar11 = &uStack_38;
  puVar12 = &uStack_38;
  puVar8 = &uStack_38;
  puStack_34 = param_3;
  pbVar2 = (byte *)miwear_media_session_player_control(param_2 + 0x210,&puStack_34);
  puVar7 = puStack_34;
  fVar16 = extraout_s0;
  if (pbVar2 != (byte *)0x0) {
    unaff_r5 = *(uint *)(pbVar2 + 0x10);
    if (0x3c < (int)puStack_34) {
      if (puStack_34 == (undefined *)0x4f) goto LAB_0c3928f2;
      if (puStack_34 == (undefined *)0x77) goto LAB_0c3927c6;
      goto LAB_0c39275e;
    }
    if ((int)puStack_34 < 0x2d) {
      if (puStack_34 == (undefined *)0x1) goto LAB_0c39296e;
      goto LAB_0c39275e;
    }
    puVar5 = puStack_34 + -0x2d;
    puVar4 = &UNK_0c39277c;
    puVar10 = &uStack_38;
    switch(puVar5) {
    case (undefined *)0x0:
code_r0x0c4127e6:
      puVar9[2] = (uint)puVar8;
      puVar9[3] = (uint)unaff_r8;
      puVar9[1] = unaff_r9;
      *puVar9 = unaff_r5;
      func_0x0c18b3e0(2,unaff_r5,puVar5,puVar7);
      pbVar3 = param_1 + 0x1c;
      puVar9[9] = *(uint *)(param_1 + 0x18);
      goto code_r0x0c412800;
    case (undefined *)0x1:
    case (undefined *)0x2:
    case (undefined *)0x3:
    case (undefined *)0x4:
    case (undefined *)0x5:
    case (undefined *)0x6:
    case (undefined *)0x7:
    case (undefined *)0x8:
    case (undefined *)0xb:
    case (undefined *)0xe:
      goto code_r0x0c41275e;
    case (undefined *)0x9:
      goto code_r0x0c412820;
    case (undefined *)0xa:
      puVar8 = &uStack_38;
      goto code_r0x0c412828;
    case (undefined *)0xc:
      goto code_r0x0c412804;
    case (undefined *)0xd:
      pbVar2 = puVar5 + -(int)pbVar2;
      puVar11 = &uStack_38;
      goto code_r0x0c41280c;
    case (undefined *)0xf:
      goto code_r0x0c412884;
    default:
      goto LAB_0c39275e;
    }
  }
  if (0x3c < (int)puStack_34) {
    if (puStack_34 == (undefined *)0x4f) {
      unaff_r5 = 0x7fffffff;
LAB_0c3928f2:
      func_0x0c4656b8(auStack_24);
      func_0x0c0781a8(auStack_30,0x2c743dcb,10);
      for (; (puVar8 = &uStack_38, puStack_1c != (undefined4 *)0x0 &&
             (puVar8 = puStack_1c, *(byte *)(puStack_1c + 5) != unaff_r5));
          puStack_1c = (undefined4 *)*puStack_1c) {
      }
      func_0x0c07813e(param_1,puVar8 + 2);
      func_0x0c0761d8(auStack_30);
      FUN_0c3863aa(auStack_24);
      return param_1;
    }
    if (puStack_34 == (undefined *)0x77) {
      unaff_r5 = 0x7fffffff;
LAB_0c3927c6:
      func_0x0c4654c0(auStack_24);
      func_0x0c0781a8(auStack_30,0x2c743dd6);
      for (; (piVar1 = &uStack_38, puStack_1c != (undefined4 *)0x0 &&
             (piVar1 = puStack_1c, *(byte *)(puStack_1c + 5) != unaff_r5));
          puStack_1c = (undefined4 *)*puStack_1c) {
      }
      func_0x0c07813e(param_1,(undefined1 *)((int)piVar1 + 8));
      func_0x0c0761d8(auStack_30);
      FUN_0c3863aa(auStack_24);
      return param_1;
    }
LAB_0c39275e:
    func_0x0c398e48(2,0x2c743e00,0x2c743ddf);
    func_0x0c0781a8(param_1,0x2c62996e,0);
    return param_1;
  }
  if ((int)puStack_34 < 0x2d) {
    if (puStack_34 == (undefined *)0x1) {
      unaff_r5 = 0x7fffffff;
LAB_0c39296e:
      func_0x0c4658b0(auStack_24);
      func_0x0c0781a8(auStack_30,0x2c743dcb,10);
      for (; (puVar8 = &uStack_38, puStack_1c != (undefined4 *)0x0 &&
             (puVar8 = puStack_1c, *(byte *)(puStack_1c + 5) != unaff_r5));
          puStack_1c = (undefined4 *)*puStack_1c) {
      }
      func_0x0c07813e(param_1,puVar8 + 2);
      func_0x0c0761d8(auStack_30);
      FUN_0c3863aa(auStack_24);
      return param_1;
    }
    goto LAB_0c39275e;
  }
  uVar18 = CONCAT44(puStack_34,puStack_34 + -0x2d);
  puVar4 = &UNK_0c3929a0;
  pbVar3 = (byte *)0x0;
  puVar9 = &uStack_38;
  puVar11 = &uStack_38;
  puVar8 = &uStack_38;
  puVar12 = &uStack_38;
  switch(puStack_34 + -0x2d) {
  case (undefined *)0x0:
code_r0x0c412800:
    pbVar2 = (byte *)func_0x0c3f0dec(pbVar3);
    puVar10 = puVar9;
    fVar16 = extraout_s0_00;
code_r0x0c412804:
    puVar4 = *(undefined **)((int)puVar10 + 0x24);
    unaff_d8 = (ulonglong)(uint)fVar16;
    puVar7 = puVar4 + -1;
    puVar11 = puVar10;
    break;
  case (undefined *)0x1:
  case (undefined *)0x2:
  case (undefined *)0x3:
  case (undefined *)0x4:
  case (undefined *)0x5:
  case (undefined *)0x6:
  case (undefined *)0x7:
  case (undefined *)0x8:
  case (undefined *)0xb:
  case (undefined *)0xe:
code_r0x0c41275e:
    VectorShiftRightAccumulate(in_q3,in_q5,5);
    puVar6 = (undefined1 *)VectorTableLookup(pbVar2,unaff_r10,1);
    if (puStack_34 == (undefined *)0x3c) {
      return (byte *)0x4;
    }
    *(undefined1 **)(pbVar2 + 0x10) = puVar6;
    *(undefined **)(pbVar2 + 0x14) = puStack_34;
    puVar9 = (uint *)auStack_90;
    puVar8 = (undefined4 *)*(undefined1 **)(pbVar2 + 8);
    unaff_r8 = *(undefined **)(pbVar2 + 0xc);
    if (*(undefined1 **)(pbVar2 + 8) == (undefined1 *)0x0 &&
        *(undefined **)(pbVar2 + 0xc) == (undefined *)0x0) {
      *(undefined1 **)(pbVar2 + 8) = puVar6;
      *(undefined **)(pbVar2 + 0xc) = puStack_34;
      puVar8 = (undefined4 *)puVar6;
      unaff_r8 = puStack_34;
    }
    unaff_r9 = *(uint *)(pbVar2 + 0x18);
    if ((unaff_r9 != 0x96) &&
       (fVar16 = (float)func_0x0c4868f8((int)puVar6 - (int)puVar8,
                                        puStack_34 + (-(uint)(puVar6 < puVar8) - (int)unaff_r8)),
       fVar15 = (5.0 - 1.0 / (float)*pbVar2) * 1000.0,
       fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15)))) {
      if (unaff_r9 < 0x96) {
        *(float *)(pbVar2 + unaff_r9 * 4 + 0x1c) = extraout_s0;
        *(undefined4 *)(pbVar2 + unaff_r9 * 4 + 0x274) = extraout_s1;
        *(undefined4 *)(pbVar2 + unaff_r9 * 4 + 0x4cc) = extraout_s2;
        *(uint *)(pbVar2 + 0x18) = unaff_r9 + 1;
        return (byte *)0x2;
      }
      pbVar2[0x18] = 0x96;
      pbVar2[0x19] = 0;
      pbVar2[0x1a] = 0;
      pbVar2[0x1b] = 0;
      return (byte *)0x2;
    }
    puStack_7c = puVar7;
    unaff_r5 = 0x2c764a78;
    puVar5 = (undefined *)0x2c764a8c;
    puVar7 = (undefined *)0x49;
    param_1 = pbVar2;
    puStack_80 = puVar6;
    goto code_r0x0c4127e6;
  case (undefined *)0x9:
    goto code_r0x0c412828;
  case (undefined *)0xa:
    puVar8 = &uStack_38;
    goto code_r0x0c412828;
  case (undefined *)0xc:
    break;
  case (undefined *)0xd:
    puVar11 = &uStack_38;
    break;
  case (undefined *)0xf:
    goto code_r0x0c412880;
  default:
    goto LAB_0c39275e;
  }
code_r0x0c41280c:
  unaff_d9 = (ulonglong)(uint)((float)puVar4 / (float)puVar7) << 0x20;
code_r0x0c412820:
  fVar16 = (float)func_0x0c487eb0((int)(unaff_d9 >> 0x20),pbVar2);
  puVar8 = puVar11;
code_r0x0c412828:
  pbVar2 = (byte *)((float)unaff_d8 * fVar16);
  fVar16 = (float)func_0x0c3f0dec(param_1 + 0x274,*(undefined4 *)((int)puVar8 + 0x24));
  uVar17 = (undefined4)(unaff_d9 >> 0x20);
  fVar15 = (float)func_0x0c487eb0(uVar17);
  unaff_d8 = CONCAT44(fVar16 * fVar15,pbVar2);
  fVar13 = (float)func_0x0c3f0dec(param_1 + 0x4cc,*(undefined4 *)((int)puVar8 + 0x24));
  fVar14 = (float)func_0x0c487eb0(uVar17);
  unaff_d9 = (ulonglong)(uint)(fVar13 * fVar14);
  uVar18 = func_0x0c486028(fVar13 * fVar14);
  *(undefined8 *)((int)puVar8 + 0x18) = uVar18;
  uVar18 = func_0x0c486028(fVar16 * fVar15);
  puVar12 = puVar8;
code_r0x0c412880:
  *(undefined8 *)((int)puVar12 + 0x10) = uVar18;
code_r0x0c412884:
  uVar18 = func_0x0c486028(pbVar2);
  *(undefined8 *)(puVar12 + 2) = uVar18;
  *puVar12 = unaff_r5;
  func_0x0c18b3e0(2,unaff_r5,0x2c764aa8,0x49);
  fVar16 = *(float *)(param_1 + 0x724);
  fVar15 = (float)unaff_d8;
  if ((((fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) &&
       (fVar13 = (float)(unaff_d8 >> 0x20),
       fVar16 != fVar13 && fVar16 < fVar13 == (NAN(fVar16) || NAN(fVar13)))) &&
      (fVar14 = (float)unaff_d9, fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14))
      )) && ((int)((uint)(fVar15 + fVar13 + fVar14 < *(float *)(param_1 + 0x728)) << 0x1f) < 0)) {
    *puVar12 = unaff_r5;
    func_0x0c18b3e0(2,unaff_r5,0x2c764a68,0x49);
    return (byte *)0x1;
  }
  *puVar12 = unaff_r5;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764a80,0x49);
  return (byte *)0x0;
}


