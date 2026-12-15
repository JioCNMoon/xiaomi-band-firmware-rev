// FUN_0cb885ec @ 0xcb885ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb885ec(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint *puVar11;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  uint *puStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar2 = (uint *)FUN_0cb5fbc8(0x2014f7bc,param_1);
  if (puVar2 == (uint *)0x0) goto LAB_0cb887e6;
  uStack_38 = uStack_38 & 0xffffff00;
  puVar2 = (uint *)FUN_0cb5fd54(puVar2 + 0x44,0,1,&uStack_38);
  if (puVar2 == (uint *)0x0) goto LAB_0cb887e6;
  uVar9 = puVar2[2];
  if ((param_2 == 0) && (*param_3 != 0)) {
    pbVar5 = (byte *)param_3[1];
    puVar11 = (uint *)(param_1 + 0x47);
    puVar12 = (uint *)(param_1 + 0xe7);
    uStack_54 = uVar9;
    if (*pbVar5 >> 3 == 6) {
      uVar9 = FUN_0cb7ef54(pbVar5,(int)&uStack_4c + 3,1);
      if (*param_3 != uVar9) goto LAB_0cb8864a;
      pbVar5 = pbVar5 + (uStack_4c >> 0x18);
      uVar9 = *param_3 - (uStack_4c >> 0x18);
    }
    else {
LAB_0cb8864a:
      uVar9 = 0;
    }
    *param_3 = uVar9;
    func_0x0cbbb510(puVar11,0,0xa0);
    uVar9 = uStack_54;
    if ((*param_3 != 0) && (puVar11 < puVar12)) {
      while (puStack_58 = puVar2, uVar3 = FUN_0cb7ef54(pbVar5,(int)&uStack_4c + 3,1),
            uVar9 = uStack_54, puVar2 = puStack_58, uVar3 <= *param_3) {
        uStack_48 = 0;
        uStack_44 = 0;
        puStack_40 = (uint *)0x0;
        uStack_3c = 0;
        FUN_0cb7dce8(pbVar5,uVar3,&uStack_48);
        FUN_0cb7efd8(&uStack_48,&uStack_38,0);
        while( true ) {
          if (puVar12 <= puVar11) {
            uVar10 = *param_3;
            goto LAB_0cb8878e;
          }
          iVar4 = FUN_0cb735e0(puVar11,0,0x10);
          if (iVar4 != 0) break;
          if ((((((*(char *)((int)puVar11 + 0xf) == uStack_2c._3_1_) &&
                 (uStack_2c._2_1_ == *(char *)((int)puVar11 + 0xe))) &&
                (*(char *)((int)puVar11 + 0xd) == uStack_2c._1_1_)) &&
               (((char)puVar11[3] == (char)uStack_2c &&
                (*(char *)((int)puVar11 + 0xb) == uStack_30._3_1_)))) &&
              (((*(char *)((int)puVar11 + 10) == uStack_30._2_1_ &&
                ((*(char *)((int)puVar11 + 9) == uStack_30._1_1_ &&
                 ((char)puVar11[2] == (char)uStack_30)))) &&
               (*(char *)((int)puVar11 + 7) == uStack_34._3_1_)))) &&
             ((((*(char *)((int)puVar11 + 6) == uStack_34._2_1_ &&
                (*(char *)((int)puVar11 + 5) == uStack_34._1_1_)) &&
               ((char)puVar11[1] == (char)uStack_34)) &&
              (((*(char *)((int)puVar11 + 3) == uStack_38._3_1_ &&
                (*(char *)((int)puVar11 + 2) == uStack_38._2_1_)) &&
               ((*(char *)((int)puVar11 + 1) == uStack_38._1_1_ &&
                ((char)*puVar11 == (char)uStack_38)))))))) goto LAB_0cb8877e;
          puVar11 = puVar11 + 4;
        }
        *puVar11 = uStack_38;
        puVar11[1] = (uint)uStack_34;
        puVar11[2] = uStack_30;
        puVar11[3] = uStack_2c;
LAB_0cb8877e:
        uVar10 = *param_3;
        if (puVar12 <= puVar11) {
LAB_0cb8878e:
          *param_3 = uVar10 - uVar3;
          uVar9 = uStack_54;
          puVar2 = puStack_58;
          break;
        }
        pbVar5 = pbVar5 + uVar3;
        puVar11 = puVar11 + 4;
        *param_3 = uVar10 - uVar3;
        uVar9 = uStack_54;
        puVar2 = puStack_58;
        if ((uVar10 - uVar3 == 0) || (puVar12 <= puVar11)) break;
      }
    }
  }
  FUN_0cb7ceb4(*(undefined2 *)(uVar9 + 2),0);
  *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) | 2;
  uVar9 = puVar2[2];
  FUN_0cb862d8(*(undefined4 *)(uVar9 + 4));
  if (((code *)puVar2[1] != (code *)0x0) && (*(char *)(uVar9 + 1) != '\x03')) {
    (*(code *)puVar2[1])(3,param_1);
  }
  FUN_0cb5fd00(param_1 + 0x110,puVar2);
  FUN_0cbb5f4c(puVar2[2]);
  FUN_0cbb5f4c(puVar2 + -2);
  puVar2 = (uint *)FUN_0cb881ac(param_1,0);
LAB_0cb887e6:
  if (param_3 == (uint *)0x0) {
    return puVar2;
  }
  if (param_3[1] != 0) {
    FUN_0cbb5f4c();
  }
  puVar2 = puRam20133f48;
  cVar18 = SCARRY4((int)&puStack_58,0x34);
  cVar17 = (int)&stack0xffffffdc < 0;
  uVar9 = 0x20133f48;
  if (param_3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar11 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar12 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar14 = &uStack_28;
    puVar13 = (uint *)(puVar12[1] & 0xfffffffc);
    uStack_28 = uVar9;
    if ((puVar12[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        param_3 = (uint *)puVar12[3];
        puVar2 = (uint *)param_3[2];
        if (puVar2 != puVar12) goto LAB_0ca56e2e;
        param_3 = (uint *)param_3[1];
        if (puVar13 < (uint *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (uint *)puVar2[2];
        if (param_3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar13;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar2) {
          *(uint **)(iVar4 + 0xc) = puVar13;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar2 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar2;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar13;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (uint *)(param_3[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_3,(int)puVar13);
        if (puVar13 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar11 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar12 = (uint *)uVar19;
      *(undefined4 *)((int)puVar11 + -4) = uVar15;
      *(uint **)((int)puVar11 + -8) = puVar11;
      *(uint **)((int)puVar11 + -0xc) = unaff_r6;
      *(uint **)((int)puVar11 + -0x10) = puVar2;
      *(uint **)((int)puVar11 + -0x14) = param_3;
      param_3 = (uint *)0x0;
      puVar14 = (uint *)((int)puVar11 + -0x50);
      *(undefined4 *)((int)puVar11 + -0x4c) = 0;
      *(undefined4 *)((int)puVar11 + -0x48) = 0;
      *(undefined4 *)((int)puVar11 + -0x44) = 0;
      *(undefined4 *)((int)puVar11 + -0x40) = 0;
      *(undefined4 *)((int)puVar11 + -0x3c) = 0;
      *(undefined4 *)((int)puVar11 + -0x38) = 0;
      *(undefined4 *)((int)puVar11 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar11 + -0x50));
      iVar7 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar11 + -0x40) = *(int *)((int)puVar11 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar4 + 0x18);
      uVar15 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar11 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar11 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar11 + -0x34),uVar15);
      puVar13 = (uint *)(*(int *)((int)puVar11 + -0x40) + *(int *)((int)puVar11 + -0x3c));
      cVar17 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar11 + -0x50));
      *(int *)((int)puVar11 + -0x40) =
           *(int *)((int)puVar11 + -0x40) - *(int *)((int)puVar11 + -0x20);
      *(int *)((int)puVar11 + -0x3c) =
           *(int *)((int)puVar11 + -0x20) + *(int *)((int)puVar11 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar11 + -0x50)) {
        uVar9 = *(uint *)((int)puVar11 + -0x4c);
        uVar3 = *(uint *)((int)puVar11 + -0x48);
        uVar10 = *(uint *)((int)puVar11 + -0x44);
        *puVar12 = *(uint *)((int)puVar11 + -0x50);
        puVar12[1] = uVar9;
        puVar12[2] = uVar3;
        puVar12[3] = uVar10;
        uVar9 = *(uint *)((int)puVar11 + -0x3c);
        uVar3 = *(uint *)((int)puVar11 + -0x38);
        puVar12[4] = *(uint *)((int)puVar11 + -0x40);
        puVar12[5] = uVar9;
        puVar12[6] = uVar3;
        return puVar12;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar11 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar11 + -0x58) = (undefined1 *)((int)puVar11 + -0x50);
        *(undefined4 *)((int)puVar11 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar11 + -0x7c));
        *(undefined4 *)((int)puVar11 + -0x88) = *(undefined4 *)((int)puVar11 + -0x6c);
        *(undefined4 *)((int)puVar11 + -0x8c) = *(undefined4 *)((int)puVar11 + -0x78);
        *(undefined4 *)((int)puVar11 + -0x90) = *(undefined4 *)((int)puVar11 + -0x74);
        *(undefined4 *)((int)puVar11 + -0x94) = *(undefined4 *)((int)puVar11 + -0x7c);
        *(undefined4 *)((int)puVar11 + -0x98) = *(undefined4 *)((int)puVar11 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar11 = (uint *)FUN_0ca55ee0(), (int)puVar11 < 0)) {
    iVar4 = FUN_0ca42594(puVar2);
    if (iVar4 < 0) {
      uVar3 = 0;
      puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,param_3);
      uVar3 = param_3[-1];
      puVar12 = (uint *)(uVar3 & 1);
      if (puVar12 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        puStack_58 = uStack_34;
        uStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38);
        iVar4 = FUN_0ca42720(puVar2);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      param_3[-1] = uVar3 & 0xfffffffe;
      uVar3 = uVar3 & 0xfffffffc;
      puVar11 = param_3 + -2;
      puVar2[7] = puVar2[7] - uVar3;
      puVar13 = (uint *)((int)puVar11 + uVar3);
      uVar9 = puVar13[1];
      unaff_r6 = puVar12;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar3;
        puVar13[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar10 = puVar13[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar6 = puVar13[2];
        *(uint *)(uVar10 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar13[3];
        }
        uVar3 = uVar3 + uVar9;
        param_3[-1] = param_3[-1] & 3 | uVar3;
        *unaff_r6 = uVar3;
        puVar13 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar11 = (uint *)((int)puVar11 - param_3[-2]);
        uVar9 = puVar11[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar11[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        uVar6 = puVar11[2];
        *(uint *)(uVar10 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar11[3];
        }
        uVar3 = uVar3 + (uVar9 & 0xfffffffc);
        puVar11[1] = puVar11[1] & 3 | uVar3;
        *puVar13 = uVar3;
      }
      uVar3 = puVar11[1];
      uVar10 = uVar3 & 0xfffffffc;
      uVar9 = uVar3;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar3 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar4 = iVar7 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar7 = 0x120;
      }
      uVar9 = iVar7 + (int)puVar2;
      uVar19 = CONCAT44(iVar4 + (int)puVar2,puVar11);
      uVar6 = iVar4 + (int)puVar2;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar1;
        uVar9 = *(uint *)(uVar3 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
          *(uint **)(uVar6 + 8) = puVar11;
          puVar11[2] = uVar3;
          puVar11[3] = uVar6;
          *(uint **)(uVar3 + 0xc) = puVar11;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar3 + 8);
        uVar6 = uVar3;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(uint **)(uVar3 + 8) = puVar11;
    puVar11[2] = uVar9;
    puVar11[3] = uVar3;
LAB_0ca56be2:
    while (puVar11 = (uint *)FUN_0ca42720(puVar2), (int)puVar11 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar12 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar12);
      unaff_r6 = puVar12;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar10;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar11;
}


