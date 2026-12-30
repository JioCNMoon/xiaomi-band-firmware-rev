// FUN_0c0fd4f8 @ 0xc0fd4f8  (thumb)

/* WARNING: Instruction at (ram,0x0c1bdd3e) overlaps instruction at (ram,0x0c1bdd3c)
    */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c0fd4f8(int param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *in_r12;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 uStack_60;
  
  uVar23 = CONCAT44(param_3,param_1);
  if ((((*(ushort *)(param_1 + 0xe) & 0xf) == 2) &&
      ((code *)**(undefined4 **)(param_1 + 0x10) != (code *)0x0)) &&
     (piVar6 = (int *)(*(code *)**(undefined4 **)(param_1 + 0x10))(), (int)piVar6 < 0)) {
    return piVar6;
  }
  piVar6 = (int *)screen_init(0x148);
  if (piVar6 == (int *)0x0) {
    piVar7 = (int *)0xfffffff4;
    if ((*(ushort *)(param_1 + 0xe) & 0xf) != 2) {
      return (int *)0xfffffff4;
    }
    goto LAB_0c0fd6ca;
  }
  piVar6[4] = param_1;
  cache_add_internal_no_lock();
  if ((*(ushort *)(param_1 + 0xe) & 0xf) == 7) {
    pcVar14 = *(code **)(*(int *)(param_1 + 0x10) + 0x10);
    if (pcVar14 == (code *)0x0) {
      piVar7 = (int *)0xffffffda;
    }
    else {
      piVar7 = (int *)(*pcVar14)(*(int *)(param_1 + 0x10),0x601,piVar6 + 5);
      if (-1 < (int)piVar7) goto LAB_0c0fd55c;
    }
    goto LAB_0c0fd69c;
  }
  iVar12 = *(int *)(param_1 + 0x10);
  if (*(code **)(iVar12 + 0x14) == (code *)0x0) {
LAB_0c0fd6e2:
    piVar7 = (int *)(**(code **)(iVar12 + 0x10))(param_1,&uStack_a0);
    if ((int)piVar7 < 0) goto LAB_0c0fd69c;
    iVar8 = (int)(short)uStack_90;
    piVar6[5] = iVar8;
    piVar6[6] = iVar8;
    piVar6[7] = (int)piStack_98;
    iVar12 = iVar8;
  }
  else {
    iVar12 = (**(code **)(iVar12 + 0x14))(param_1,0x601,piVar6 + 5);
    if (iVar12 < 0) {
      iVar12 = *(int *)(param_1 + 0x10);
      goto LAB_0c0fd6e2;
    }
LAB_0c0fd55c:
    iVar8 = piVar6[6];
    piStack_98 = (int *)piVar6[7];
    iVar12 = piVar6[5];
  }
  piVar6[0x28] = iVar8;
  piVar6[0x29] = (int)piStack_98;
  uVar13 = iVar12 << 2;
  uVar10 = (int)piStack_98 + 0x3fU >> 3 & 0x1ffffff8;
  piVar6[0x26] = uVar13;
  piVar6[0x27] = uVar13;
  piVar6[0x2b] = uVar13;
  if (uVar10 <= uVar13) {
    uVar13 = uVar10;
  }
  piVar6[0x2c] = uVar13;
  piVar6[0x2a] = 200;
  piVar6[0x23] = (int)&UNK_0c1bae39;
  piVar6[0x24] = (int)&UNK_0c1bae9d;
  piVar6[0x21] = (int)piVar6;
  piVar6[0x22] = (int)&UNK_0c1badd5;
  piVar6[0x25] = (int)&UNK_0c1baeed;
  if (param_2 == (int *)0x0) {
    uVar22 = FUN_0c104320(piVar6 + 0x34,piVar6 + 0x21);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar24 = CONCAT44(uVar9,piVar6);
    piVar7 = (int *)uVar22;
    piVar15 = piVar7 + 0x15;
    bVar21 = SBORROW4((int)piVar15,0x52);
    bVar19 = (int)piVar7 + 2 < 0;
    bVar20 = piVar15 == (int *)0x52;
    piVar11 = (int *)0xc0fd760;
    piVar16 = piVar15;
    uVar1 = CONCAT44(uVar9,0xc0fd760);
    uVar2 = CONCAT44(uVar9,piVar6);
    uVar3 = CONCAT44(uVar9,piVar6);
    uVar4 = CONCAT44(uVar9,piVar6);
    uVar5 = uVar23;
    switch(piVar15) {
    case (int *)0x0:
      goto FUN_0c1bd718;
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xb:
    case (int *)0xc:
    case (int *)0xd:
    case (int *)0xe:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x12:
    case (int *)0x13:
    case (int *)0x14:
    case (int *)0x15:
    case (int *)0x16:
    case (int *)0x18:
    case (int *)0x19:
    case (int *)0x1a:
    case (int *)0x1b:
    case (int *)0x1c:
    case (int *)0x1d:
    case (int *)0x1e:
    case (int *)0x1f:
    case (int *)0x20:
    case (int *)0x21:
    case (int *)0x22:
    case (int *)0x23:
    case (int *)0x24:
    case (int *)0x25:
    case (int *)0x26:
    case (int *)0x27:
    case (int *)0x28:
    case (int *)0x29:
    case (int *)0x2a:
    case (int *)0x2b:
    case (int *)0x2c:
    case (int *)0x2e:
    case (int *)0x2f:
    case (int *)0x31:
    case (int *)0x32:
    case (int *)0x33:
    case (int *)0x34:
    case (int *)0x35:
    case (int *)0x36:
    case (int *)0x37:
    case (int *)0x3a:
    case (int *)0x3b:
    case (int *)0x3c:
    case (int *)0x3d:
    case (int *)0x41:
    case (int *)0x42:
    case (int *)0x44:
    case (int *)0x45:
    case (int *)0x46:
    case (int *)0x47:
    case (int *)0x49:
    case (int *)0x4a:
    case (int *)0x4c:
    case (int *)0x4d:
    case (int *)0x4e:
    case (int *)0x50:
    case (int *)0x51:
      if ((int *)0x52 < piVar15) {
        *piVar7 = *piVar7 + 1;
      }
      return piVar7;
    case (int *)0x17:
      goto FUN_0c1bdd14;
    case (int *)0x2d:
      goto FUN_0c1bdd32;
    case (int *)0x30:
      goto FUN_0c1bdd38;
    case (int *)0x38:
      goto FUN_0c1bdd3e;
    case (int *)0x39:
      goto FUN_0c1bdd44;
    case (int *)0x3e:
      goto FUN_0c1bdd4a;
    case (int *)0x3f:
      goto FUN_0c1bdd50;
    case (int *)0x40:
      goto FUN_0c1bdd1a;
    case (int *)0x43:
      goto FUN_0c1bdd20;
    case (int *)0x48:
      goto FUN_0c1bdd26;
    case (int *)0x4b:
      goto FUN_0c1bdd2c;
    case (int *)0x4f:
      goto FUN_0c1bdd56;
    case (int *)0x52:
      goto FUN_0c1bdd5c;
    default:
      goto LAB_0c0fda14;
    }
  }
  iVar12 = func_0x0c4c9518(param_2,0x2cb25818);
  if (iVar12 == 0) {
    uVar22 = FUN_0c1041d8(piVar6 + 0x34,piVar6 + 0x21);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar24 = CONCAT44(uVar9,piVar6);
    piVar7 = (int *)uVar22;
    piVar15 = piVar7 + 0x15;
    bVar21 = SBORROW4((int)piVar15,0x52);
    bVar19 = (int)piVar7 + 2 < 0;
    bVar20 = piVar15 == (int *)0x52;
    piVar11 = (int *)0xc0fd8c8;
    piVar16 = piVar15;
    uVar1 = CONCAT44(uVar9,0xc0fd8c8);
    uVar2 = CONCAT44(uVar9,piVar6);
    uVar3 = CONCAT44(uVar9,piVar6);
    uVar4 = CONCAT44(uVar9,piVar6);
    uVar5 = CONCAT44(param_3,param_1);
    switch(piVar15) {
    case (int *)0x0:
      goto FUN_0c1bd718;
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xb:
    case (int *)0xc:
    case (int *)0xd:
    case (int *)0xe:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x12:
    case (int *)0x13:
    case (int *)0x14:
    case (int *)0x15:
    case (int *)0x16:
    case (int *)0x18:
    case (int *)0x19:
    case (int *)0x1a:
    case (int *)0x1b:
    case (int *)0x1c:
    case (int *)0x1d:
    case (int *)0x1e:
    case (int *)0x1f:
    case (int *)0x20:
    case (int *)0x21:
    case (int *)0x22:
    case (int *)0x23:
    case (int *)0x24:
    case (int *)0x25:
    case (int *)0x26:
    case (int *)0x27:
    case (int *)0x28:
    case (int *)0x29:
    case (int *)0x2a:
    case (int *)0x2b:
    case (int *)0x2c:
    case (int *)0x2e:
    case (int *)0x2f:
    case (int *)0x31:
    case (int *)0x32:
    case (int *)0x33:
    case (int *)0x34:
    case (int *)0x35:
    case (int *)0x36:
    case (int *)0x37:
    case (int *)0x3a:
    case (int *)0x3b:
    case (int *)0x3c:
    case (int *)0x3d:
    case (int *)0x41:
    case (int *)0x42:
    case (int *)0x44:
    case (int *)0x45:
    case (int *)0x46:
    case (int *)0x47:
    case (int *)0x49:
    case (int *)0x4a:
    case (int *)0x4c:
    case (int *)0x4d:
    case (int *)0x4e:
    case (int *)0x50:
    case (int *)0x51:
      if ((0xfffffff4 < (uint)piVar6[0x21]) &&
         (iVar12 = *(int *)piVar6[0x20] + -1, *(int *)piVar6[0x20] = iVar12, iVar12 < 1)) {
        FUN_0c1b81e0(piVar7[4]);
        piVar6[0x20] = (int)piVar7;
        piVar6[0x21] = (int)piVar15;
        return (int *)0x0;
      }
      piVar6[0x20] = (int)piVar7;
      piVar6[0x21] = (int)piVar15;
      return (int *)0x0;
    case (int *)0x17:
      goto FUN_0c1bdd14;
    case (int *)0x2d:
      goto FUN_0c1bdd32;
    case (int *)0x30:
      goto FUN_0c1bdd38;
    case (int *)0x38:
      goto FUN_0c1bdd3e;
    case (int *)0x39:
      goto FUN_0c1bdd44;
    case (int *)0x3e:
      goto FUN_0c1bdd4a;
    case (int *)0x3f:
      goto FUN_0c1bdd50;
    case (int *)0x40:
      goto FUN_0c1bdd1a;
    case (int *)0x43:
      goto FUN_0c1bdd20;
    case (int *)0x48:
      goto FUN_0c1bdd26;
    case (int *)0x4b:
      goto FUN_0c1bdd2c;
    case (int *)0x4f:
      goto FUN_0c1bdd56;
    case (int *)0x52:
      goto FUN_0c1bdd5c;
    default:
      if ((int)piVar7 < 0) goto LAB_0c0fd69c;
    }
  }
  piVar7 = (int *)FUN_0c104320(piVar6 + 0x34,piVar6 + 0x21);
  switch(piVar7) {
  case (int *)0xffffffac:
code_r0x0c0fd70a:
    iVar12 = func_0x0c4c9518(param_2,0x2cb25824);
    if (iVar12 != 0) {
LAB_0c0fd718:
      piVar7 = (int *)0xfffffff2;
      break;
    }
    uVar22 = FUN_0c1041d8(piVar6 + 0x34,piVar6 + 0x21);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar24 = CONCAT44(uVar9,piVar6);
    piVar7 = (int *)uVar22;
    piVar15 = piVar7 + 0x15;
    bVar21 = SBORROW4((int)piVar15,0x52);
    bVar19 = (int)piVar7 + 2 < 0;
    bVar20 = piVar15 == (int *)0x52;
    piVar11 = (int *)0xc0fda54;
    piVar16 = piVar15;
    uVar1 = CONCAT44(uVar9,0xc0fda54);
    uVar2 = CONCAT44(uVar9,piVar6);
    uVar3 = CONCAT44(uVar9,piVar6);
    uVar4 = CONCAT44(uVar9,piVar6);
    uVar5 = CONCAT44(param_3,param_1);
    switch(piVar15) {
    case (int *)0x0:
FUN_0c1bd718:
      uStack_a0._4_4_ = piVar7;
      piStack_98 = param_2;
      piStack_94 = param_3;
      piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a738,0x2cb3a730);
      iVar12 = piVar6[0xe];
      piVar16 = (int *)piVar6[0xf];
      if (iVar12 == 0 && piVar16 == (int *)0x0) {
        iVar8 = piVar6[0x12];
        iVar12 = piVar6[0x13];
        if (iVar8 == 0 && iVar12 == 0) goto code_r0x0c1bd610;
code_r0x0c1bd77c:
        iVar17 = piVar6[0x14];
        iVar18 = piVar6[0x15];
        uStack_a0 = FUN_0c67de50(iVar17,iVar18);
        uVar23 = FUN_0c67de50(iVar8,iVar12);
        uVar23 = _fusion_center_update_image
                           ((int *)uStack_a0,uStack_a0._4_4_,(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
        uStack_a0._0_4_ = (int *)iVar8;
        uStack_a0._4_4_ = (int *)iVar12;
        piStack_98 = (int *)iVar17;
        piStack_94 = (int *)iVar18;
        uStack_90 = uVar23;
        FUN_0c12b9ac(param_1,0x2cb3a798,0x2cb3a790);
        iVar12 = piVar6[0x16];
        iVar8 = piVar6[0x17];
        uVar23 = FUN_0c67de50(iVar12,iVar8);
        uVar22 = FUN_0c67de50(piVar6[0x12],piVar6[0x13]);
        uVar23 = _fusion_center_update_image
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
        piStack_98 = (int *)piVar6[0x18];
        piStack_94 = (int *)piVar6[0x19];
        uStack_a0._0_4_ = (int *)iVar12;
        uStack_a0._4_4_ = (int *)iVar8;
        uStack_90 = uVar23;
        FUN_0c12b9ac(param_1,0x2cb3a798,0x2cb3a7c0);
        piVar7 = (int *)piVar6[0x1c];
        piVar16 = (int *)piVar6[0x1d];
        iVar12 = piVar6[0x1a];
        iVar8 = piVar6[0x1b];
        uStack_a0 = FUN_0c67de50(piVar7,piVar16);
        uVar23 = FUN_0c67de50(iVar12,iVar8);
        uVar23 = _fusion_center_update_image
                           ((int *)uStack_a0,uStack_a0._4_4_,(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
        uStack_a0._0_4_ = (int *)iVar12;
        uStack_a0._4_4_ = (int *)iVar8;
        piStack_98 = piVar7;
        piStack_94 = piVar16;
        uStack_90 = uVar23;
        piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a7dc,0x2cb3a7d0);
        uStack_a0._0_4_ = (int *)piVar6[0x1e];
        uStack_a0._4_4_ = (int *)piVar6[0x1f];
        if ((int *)uStack_a0 == (int *)0x0 && uStack_a0._4_4_ == (int *)0x0) goto code_r0x0c1bd61c;
code_r0x0c1bd844:
        piStack_98 = (int *)piVar6[0x20];
        piStack_94 = (int *)piVar6[0x21];
        FUN_0c12b9ac(param_1,0x2cb3a818,0x2cb3a804);
        piVar7 = (int *)piVar6[0x22];
        piVar16 = (int *)piVar6[0x23];
        iVar12 = piVar6[0x1e];
        iVar8 = piVar6[0x1f];
        uStack_a0 = FUN_0c67de50(piVar7,piVar16);
        uVar23 = FUN_0c67de50(iVar12,iVar8);
        uVar23 = _fusion_center_update_image
                           ((int *)uStack_a0,uStack_a0._4_4_,(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
        uStack_a0._0_4_ = (int *)iVar12;
        uStack_a0._4_4_ = (int *)iVar8;
        piStack_98 = piVar7;
        piStack_94 = piVar16;
        uStack_90 = uVar23;
        piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a838,0x2cb3a82c);
        iVar8 = piVar6[0x24];
        iVar12 = piVar6[0x25];
        if (iVar8 == 0 && iVar12 == 0) goto code_r0x0c1bd61c;
        piVar7 = (int *)piVar6[0x26];
        piVar16 = (int *)piVar6[0x27];
        uStack_a0 = FUN_0c67de50(piVar7,piVar16);
        uVar23 = FUN_0c67de50(iVar8,iVar12);
        uVar23 = _fusion_center_update_image
                           ((int *)uStack_a0,uStack_a0._4_4_,(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
        uStack_a0._0_4_ = (int *)iVar8;
        uStack_a0._4_4_ = (int *)iVar12;
        piStack_98 = piVar7;
        piStack_94 = piVar16;
        uStack_90 = uVar23;
        piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a838,0x2cb3a864);
        uStack_a0._0_4_ = (int *)piVar6[0x28];
        uStack_a0._4_4_ = (int *)piVar6[0x29];
        if ((int *)uStack_a0 == (int *)0x0 && uStack_a0._4_4_ == (int *)0x0) goto code_r0x0c1bd628;
code_r0x0c1bd8ec:
        piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a87c,0x2cb3a870);
        uStack_a0._0_4_ = (int *)piVar6[0x2a];
        uStack_a0._4_4_ = (int *)piVar6[0x2b];
        if ((int *)uStack_a0 != (int *)0x0 || uStack_a0._4_4_ != (int *)0x0) {
code_r0x0c1bd906:
          piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a87c,0x2cb3a88c);
          uStack_a0._0_4_ = (int *)piVar6[0x2c];
          uStack_a0._4_4_ = (int *)piVar6[0x2d];
          if ((int *)uStack_a0 != (int *)0x0 || uStack_a0._4_4_ != (int *)0x0) {
            FUN_0c12b9ac(param_1,0x2cb3a87c,0x2cb3a894);
            uVar13 = piVar6[0x2e];
            iVar12 = piVar6[0x2f];
            uVar23 = FUN_0c67de50(uVar13,iVar12);
            uVar22 = FUN_0c67de50(piVar6[0x2c],piVar6[0x2d]);
            uVar23 = _fusion_center_update_image
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
            piStack_98 = (int *)(uVar13 << 3);
            piStack_94 = (int *)(iVar12 << 3 | uVar13 >> 0x1d);
            uStack_a0._0_4_ = (int *)uVar13;
            uStack_a0._4_4_ = (int *)iVar12;
            uStack_90 = uVar23;
            piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a8b0,0x2cb3a8a4);
            uStack_a0._0_4_ = (int *)piVar6[0x30];
            uStack_a0._4_4_ = (int *)piVar6[0x31];
            if ((int *)uStack_a0 == (int *)0x0 && uStack_a0._4_4_ == (int *)0x0) {
              return piVar7;
            }
            goto code_r0x0c1bd984;
          }
        }
      }
      else {
        piVar7 = (int *)piVar6[0x10];
        piVar15 = (int *)piVar6[0x11];
        uStack_a0 = FUN_0c67de50(piVar7,piVar15);
        uVar23 = FUN_0c67de50(iVar12,piVar16);
        uStack_90 = _fusion_center_update_image
                              ((int *)uStack_a0,uStack_a0._4_4_,(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20));
        uStack_a0._0_4_ = (int *)iVar12;
        uStack_a0._4_4_ = piVar16;
        piStack_98 = piVar7;
        piStack_94 = piVar15;
        piVar7 = (int *)FUN_0c12b9ac(param_1,0x2cb3a768,0x2cb3a760);
        iVar8 = piVar6[0x12];
        iVar12 = piVar6[0x13];
        if (iVar8 != 0 || iVar12 != 0) goto code_r0x0c1bd77c;
code_r0x0c1bd610:
        uStack_a0._0_4_ = (int *)piVar6[0x1e];
        uStack_a0._4_4_ = (int *)piVar6[0x1f];
        if ((int *)uStack_a0 != (int *)0x0 || uStack_a0._4_4_ != (int *)0x0) goto code_r0x0c1bd844;
code_r0x0c1bd61c:
        uStack_a0._0_4_ = (int *)piVar6[0x28];
        uStack_a0._4_4_ = (int *)piVar6[0x29];
        if ((int *)uStack_a0 != (int *)0x0 || uStack_a0._4_4_ != (int *)0x0) goto code_r0x0c1bd8ec;
code_r0x0c1bd628:
        uStack_a0._0_4_ = (int *)piVar6[0x2a];
        uStack_a0._4_4_ = (int *)piVar6[0x2b];
        if ((int *)uStack_a0 != (int *)0x0 || uStack_a0._4_4_ != (int *)0x0) goto code_r0x0c1bd906;
      }
      uStack_a0._0_4_ = (int *)piVar6[0x30];
      uStack_a0._4_4_ = (int *)piVar6[0x31];
      if ((int *)uStack_a0 == (int *)0x0 && uStack_a0._4_4_ == (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c0fdbc0) is written */
        return piVar7;
      }
code_r0x0c1bd984:
      piStack_98 = (int *)piVar6[0x32];
      piStack_94 = (int *)piVar6[0x33];
      piVar6 = (int *)FUN_0c12b9ac(param_1,0x2cb3a818,0x2cb3a8dc);
      return piVar6;
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xb:
    case (int *)0xc:
    case (int *)0xd:
    case (int *)0xe:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x12:
    case (int *)0x13:
    case (int *)0x14:
    case (int *)0x15:
    case (int *)0x16:
    case (int *)0x18:
    case (int *)0x19:
    case (int *)0x1a:
    case (int *)0x1b:
    case (int *)0x1c:
    case (int *)0x1d:
    case (int *)0x1e:
    case (int *)0x1f:
    case (int *)0x20:
    case (int *)0x21:
    case (int *)0x22:
    case (int *)0x23:
    case (int *)0x24:
    case (int *)0x25:
    case (int *)0x26:
    case (int *)0x27:
    case (int *)0x28:
    case (int *)0x29:
    case (int *)0x2a:
    case (int *)0x2b:
    case (int *)0x2c:
    case (int *)0x2e:
    case (int *)0x2f:
    case (int *)0x31:
    case (int *)0x32:
    case (int *)0x33:
    case (int *)0x34:
    case (int *)0x35:
    case (int *)0x36:
    case (int *)0x37:
    case (int *)0x3a:
    case (int *)0x3b:
    case (int *)0x3c:
    case (int *)0x3d:
    case (int *)0x41:
    case (int *)0x42:
    case (int *)0x44:
    case (int *)0x45:
    case (int *)0x46:
    case (int *)0x47:
    case (int *)0x49:
    case (int *)0x4a:
    case (int *)0x4c:
    case (int *)0x4d:
    case (int *)0x4e:
    case (int *)0x50:
    case (int *)0x51:
      iVar12 = FUN_0c67e37c(piVar6,param_1,0,0);
      return (int *)(uint)(iVar12 == 0);
    case (int *)0x17:
FUN_0c1bdd14:
      piVar6 = (int *)0x0;
      piVar15 = (int *)*piVar11;
      piVar7 = param_2;
    case (int *)0x40:
FUN_0c1bdd1a:
      piVar16 = in_r12;
      uVar22 = CONCAT44((int)piVar15 + 1,piVar7);
      *piVar11 = (int)piVar15 + 1;
      goto FUN_0c1bdd20;
    case (int *)0x2d:
      goto FUN_0c1bdd32;
    case (int *)0x30:
      break;
    case (int *)0x38:
FUN_0c1bdd3e:
      uVar1 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar11);
      piVar7 = (int *)uVar22;
      break;
    case (int *)0x39:
      goto FUN_0c1bdd44;
    case (int *)0x3e:
FUN_0c1bdd4a:
      piVar11 = (int *)uVar23;
      *piVar11 = (int)piVar15;
      param_3 = (int *)((ulonglong)uVar23 >> 0x20);
      uVar3 = uVar2;
      if (!bVar20 && bVar19 == bVar21) {
        return (int *)uVar2;
      }
    case (int *)0x3f:
FUN_0c1bdd50:
      piVar15 = param_3;
      piVar7 = (int *)param_2[4];
      uVar4 = uVar3;
    case (int *)0x4f:
FUN_0c1bdd56:
      uStack_a0._4_4_ = (int *)((ulonglong)uVar4 >> 0x20);
      piVar6 = (int *)uVar4;
      FUN_0c1b81e0(piVar7,uStack_a0._4_4_,piVar11,piVar15);
FUN_0c1bdd5c:
                    /* WARNING: Read-only address (ram,0x0c0fdbc0) is written */
      return piVar6;
    case (int *)0x43:
      goto FUN_0c1bdd20;
    case (int *)0x48:
      goto FUN_0c1bdd26;
    case (int *)0x4b:
      goto FUN_0c1bdd2c;
    case (int *)0x52:
      goto FUN_0c1bdd5c;
    default:
      if (-1 < (int)piVar7) {
        uVar22 = FUN_0c104320(piVar6 + 0x34,piVar6 + 0x21);
        uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar24 = CONCAT44(uVar9,piVar6);
        piVar7 = (int *)uVar22;
        piVar15 = piVar7 + 0x15;
        bVar21 = SBORROW4((int)piVar15,0x52);
        bVar19 = (int)piVar7 + 2 < 0;
        bVar20 = piVar15 == (int *)0x52;
        piVar11 = (int *)0xc0fdbc0;
        piVar16 = piVar15;
        uVar1 = CONCAT44(uVar9,0xc0fdbc0);
        uVar2 = CONCAT44(uVar9,piVar6);
        uVar3 = CONCAT44(uVar9,piVar6);
        uVar4 = CONCAT44(uVar9,piVar6);
        uVar5 = CONCAT44(param_3,param_1);
        switch(piVar15) {
        case (int *)0x0:
          goto FUN_0c1bd718;
        case (int *)0x1:
        case (int *)0x2:
        case (int *)0x3:
        case (int *)0x4:
        case (int *)0x5:
        case (int *)0x6:
        case (int *)0x7:
        case (int *)0x8:
        case (int *)0x9:
        case (int *)0xa:
        case (int *)0xb:
        case (int *)0xc:
        case (int *)0xd:
        case (int *)0xe:
        case (int *)0xf:
        case (int *)0x10:
        case (int *)0x11:
        case (int *)0x12:
        case (int *)0x13:
        case (int *)0x14:
        case (int *)0x15:
        case (int *)0x16:
        case (int *)0x18:
        case (int *)0x19:
        case (int *)0x1a:
        case (int *)0x1b:
        case (int *)0x1c:
        case (int *)0x1d:
        case (int *)0x1e:
        case (int *)0x1f:
        case (int *)0x20:
        case (int *)0x21:
        case (int *)0x22:
        case (int *)0x23:
        case (int *)0x24:
        case (int *)0x25:
        case (int *)0x26:
        case (int *)0x27:
        case (int *)0x28:
        case (int *)0x29:
        case (int *)0x2a:
        case (int *)0x2b:
        case (int *)0x2c:
        case (int *)0x2e:
        case (int *)0x2f:
        case (int *)0x31:
        case (int *)0x32:
        case (int *)0x33:
        case (int *)0x34:
        case (int *)0x35:
        case (int *)0x36:
        case (int *)0x37:
        case (int *)0x3a:
        case (int *)0x3b:
        case (int *)0x3c:
        case (int *)0x3d:
        case (int *)0x41:
        case (int *)0x42:
        case (int *)0x44:
        case (int *)0x45:
        case (int *)0x46:
        case (int *)0x47:
        case (int *)0x49:
        case (int *)0x4a:
        case (int *)0x4c:
        case (int *)0x4d:
        case (int *)0x4e:
        case (int *)0x50:
        case (int *)0x51:
                    /* WARNING: Read-only address (ram,0x0c0fdbc0) is written */
          piRam0c0fdbc0 = piVar15;
          return piVar7;
        case (int *)0x17:
          goto FUN_0c1bdd14;
        case (int *)0x2d:
          goto FUN_0c1bdd32;
        case (int *)0x30:
          goto FUN_0c1bdd38;
        case (int *)0x38:
          goto FUN_0c1bdd3e;
        case (int *)0x39:
          goto FUN_0c1bdd44;
        case (int *)0x3e:
          goto FUN_0c1bdd4a;
        case (int *)0x3f:
          goto FUN_0c1bdd50;
        case (int *)0x40:
          goto FUN_0c1bdd1a;
        case (int *)0x43:
          goto FUN_0c1bdd20;
        case (int *)0x48:
          goto FUN_0c1bdd26;
        case (int *)0x4b:
          goto FUN_0c1bdd2c;
        case (int *)0x4f:
          goto FUN_0c1bdd56;
        case (int *)0x52:
          goto FUN_0c1bdd5c;
        default:
          if (-1 < (int)piVar7) {
LAB_0c0fda1a:
            *param_3 = (int)piVar6;
            return (int *)0x0;
          }
        }
      }
      goto LAB_0c0fd69c;
    }
    goto FUN_0c1bdd38;
  default:
LAB_0c0fda14:
    if (-1 < (int)piVar7) goto LAB_0c0fda1a;
    if (piVar7 == (int *)0xfffffff2) {
      if (param_2 != (int *)0x0) goto code_r0x0c0fd70a;
      goto LAB_0c0fd718;
    }
    break;
  case (int *)0xffffffc3:
    piVar7 = (int *)0xffffffc3;
    break;
  case (int *)0xffffffd9:
    piVar7 = (int *)0xffffffd9;
    break;
  case (int *)0xffffffdc:
    piVar7 = (int *)0xffffffdc;
    break;
  case (int *)0xffffffe4:
    piVar7 = (int *)0xffffffe4;
    break;
  case (int *)0xffffffe5:
    piVar7 = (int *)0xffffffe5;
    break;
  case (int *)0xffffffea:
    piVar7 = (int *)0xffffffea;
    break;
  case (int *)0xffffffeb:
    piVar7 = (int *)0xffffffeb;
    break;
  case (int *)0xffffffec:
    piVar7 = (int *)0xffffffec;
    break;
  case (int *)0xffffffef:
    piVar7 = (int *)0xffffffef;
    break;
  case (int *)0xfffffff4:
    piVar7 = (int *)0xfffffff4;
    break;
  case (int *)0xfffffff7:
    piVar7 = (int *)0xfffffff7;
    break;
  case (int *)0xfffffffb:
    piVar7 = (int *)0xfffffffb;
    break;
  case (int *)0xfffffffe:
    piVar7 = (int *)0xfffffffe;
  }
LAB_0c0fd69c:
  lv_cache_create(piVar6);
  aod_alarm_cb(piVar6);
  if ((*(ushort *)(param_1 + 0xe) & 0xf) == 2) {
LAB_0c0fd6ca:
    pcVar14 = *(code **)(*(int *)(param_1 + 0x10) + 4);
    if (pcVar14 != (code *)0x0) {
      (*pcVar14)(param_1);
      return piVar7;
    }
  }
                    /* WARNING: Read-only address (ram,0x0c0fdbc0) is written */
  return piVar7;
FUN_0c1bdd20:
  uStack_a0._0_4_ = piVar6;
  uVar22 = FUN_0c1c4db8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),piVar11,piVar16);
FUN_0c1bdd26:
  bVar20 = (int)((ulonglong)uVar22 >> 0x20) == 6;
  uVar5 = uVar22;
FUN_0c1bdd2c:
  piVar15 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar6 = (int *)uVar22;
  uVar22 = CONCAT44(uStack_60,piVar6);
  uVar23 = uVar5;
  if (bVar20) {
    return piVar6;
  }
FUN_0c1bdd32:
  uStack_a0._0_4_ = (int *)((ulonglong)uVar22 >> 0x20);
  piVar7 = param_2;
  uVar1 = uVar22;
FUN_0c1bdd38:
  uVar24 = FUN_0c1bdc28(piVar7,(int)((ulonglong)uVar1 >> 0x20),(int)uVar1,piVar15);
  if ((uint)((ulonglong)uVar23 >> 0x20) < 0xfffffff5) {
    return (int *)uVar24;
  }
FUN_0c1bdd44:
  piVar15 = (int *)(*(int *)uVar23 + -1);
  bVar19 = (int)piVar15 < 0;
  bVar20 = piVar15 == (int *)0x0;
  bVar21 = false;
  uVar2 = uVar24;
  goto FUN_0c1bdd4a;
}


