// FUN_0c85e394 @ 0xc85e394  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c85e394(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint *unaff_r6;
  code *pcVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 *puStack_60;
  undefined4 uStack_5c;
  undefined2 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined2 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf84e0,0x2cdf84cc);
    return puVar4;
  }
  func_0x0c596e18(&uStack_70,0,0x20);
  uStack_70 = (**(code **)(param_1 + 0x34))(param_1);
  uStack_68 = *(undefined4 *)(param_2 + 8);
  uStack_64 = *(undefined4 *)(param_2 + 0xc);
  uStack_6c = *(undefined4 *)(param_2 + 4);
  switch(param_2[0x20]) {
  case '\x01':
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,0xc);
    puStack_58 = (undefined2 *)CONCAT31(puStack_58._1_3_,param_2[0x28]);
    break;
  case '\x02':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_54 = *(undefined4 *)(param_2 + 0x2c);
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,0xb);
    break;
  case '\x03':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,10);
    break;
  case '\x04':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,8);
    break;
  case '\x05':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_54 = *(undefined4 *)(param_2 + 0x2c);
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,9);
    break;
  default:
    FUN_0ca4ef40(4,0,0x2ccbf048,0x2ccbe684,0x2cdf84e0,0x2cdf84cc,param_2[0x20]);
    puVar12 = (undefined2 *)0x0;
    goto FUN_0ca56d98;
  case '\a':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,0xd);
    break;
  case '\b':
    uVar11 = *(uint *)(param_2 + 0x28);
    puVar12 = (undefined2 *)ps_record_2(1,uVar11 + 2);
    uVar16 = *(undefined4 *)(param_2 + 0x2c);
    *puVar12 = (short)uVar11;
    func_0x0c595e30(puVar12 + 1,uVar16,uVar11 & 0xffff);
    puStack_60 = (undefined2 *)CONCAT22(puStack_60._2_2_,0xe);
    puStack_58 = puVar12;
    goto LAB_0c85e420;
  }
  puVar12 = (undefined2 *)0x0;
LAB_0c85e420:
  pcVar13 = *(code **)(param_1 + 0x84);
  puStack_44 = &uStack_70;
  if (param_3 == 0) {
    func_0x0c596e18(&uStack_50,0,0x30);
    puStack_48 = (undefined2 *)CONCAT22(puStack_48._2_2_,1);
    uStack_50 = 0x80007;
    (*pcVar13)(param_1,&uStack_50,7);
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
  }
  else {
    func_0x0c596e18(&uStack_50,0,0x30);
    puStack_48 = (undefined2 *)CONCAT22(puStack_48._2_2_,1);
    uStack_50 = 0x70006;
    iVar5 = (*pcVar13)(param_1,&uStack_50,6);
    if (0 < iVar5) {
      param_2[0x14] = -0x30;
      param_2[0x15] = '\a';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      param_2[0x18] = '\0';
      param_2[0x19] = '\0';
      param_2[0x1a] = '\0';
      param_2[0x1b] = '\0';
    }
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_70,0x54);
  cVar18 = (int)&stack0xffffffe4 < 0;
  uVar11 = 0x20133f48;
  if (puVar12 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    puVar3 = (undefined2 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = puVar12;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar3) {
        puVar12 = (undefined2 *)puVar6[3];
        puVar4 = *(uint **)(puVar12 + 4);
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        puVar12 = *(undefined2 **)(puVar12 + 2);
        if (puVar3 < (undefined2 *)((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar12 = (undefined2 *)puVar4[2];
        if (puVar12 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(undefined2 **)(iVar5 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar12 + 6);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(puVar12 + 2) < 4) goto LAB_0ca56e04;
        puVar12 = (undefined2 *)(*(uint *)(puVar12 + 2) & 0xfffffffc);
        cVar18 = SBORROW4((int)puVar12,(int)puVar3);
        if (puVar3 <= puVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined2 **)((int)puVar2 + -0x14) = puVar12;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar5 + 0x18);
      uVar16 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      puVar3 = (undefined2 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)puVar3,(int)*(undefined2 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined2 **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar6 = *(uint *)((int)puVar2 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar6[4] = *(uint *)((int)puVar2 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      puVar12 = (undefined2 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar7 = 0;
      puVar3 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar12);
      uVar7 = *(uint *)(puVar12 + -2);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        uVar11 = 0x2ce28000;
        puStack_48 = puStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        puStack_58 = puStack_34;
        uStack_5c = uStack_38;
        puStack_60 = puVar12;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(puVar12 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar3 = puVar12 + -4;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)puVar3 + uVar7);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(puVar12 + -2) = *(uint *)(puVar12 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (*(int *)(puVar12 + -2) << 0x1e < 0) {
        puVar3 = (undefined2 *)((int)puVar3 - *(uint *)(puVar12 + -4));
        uVar11 = *(uint *)(puVar3 + 2);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar12 + -4) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(puVar3 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(puVar3 + 4);
        *(int *)(uVar8 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(puVar3 + 6);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(puVar3 + 2) = *(uint *)(puVar3 + 2) & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = *(uint *)(puVar3 + 2);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar5 = iVar9 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar4;
      uVar20 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar15 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(undefined2 **)(uVar15 + 8) = puVar3;
          *(uint *)(puVar3 + 4) = uVar7;
          *(uint *)(puVar3 + 6) = uVar15;
          *(undefined2 **)(uVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar15 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined2 **)(uVar7 + 8) = puVar3;
    *(uint *)(puVar3 + 4) = uVar11;
    *(uint *)(puVar3 + 6) = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


