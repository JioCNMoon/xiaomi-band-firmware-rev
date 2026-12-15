// FUN_0cb92be0 @ 0xcb92be0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb92be0(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char in_NG;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  puVar3 = puRam20133f48;
  if (iRam2014fa64 == 0) {
LAB_0cb92c06:
    uVar11 = 0x20133f48;
    if (param_2 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar2 = (uint *)&stack0xfffffff0;
    iVar4 = FUN_0ca57a5c();
    if (iVar4 == 0) {
      uVar14 = 0xca56dc5;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      puVar12 = (uint *)uVar18;
      if (in_NG != in_OV) goto code_r0x0ca56e66;
      puStack_20 = puVar3;
      puVar13 = &uStack_28;
      puVar9 = (uint *)(puVar12[1] & 0xfffffffc);
      uStack_28 = uVar11;
      puStack_24 = param_2;
      if ((puVar12[1] & 1) == 0) {
        if ((uint *)0xf < puVar9) {
          param_2 = (uint *)puVar12[3];
          puVar3 = (uint *)param_2[2];
          if (puVar3 != puVar12) goto LAB_0ca56e2e;
          param_2 = (uint *)param_2[1];
          if (puVar9 < (uint *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
          param_2 = (uint *)puVar3[2];
          if (param_2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar4 = (int)((ulonglong)uVar18 >> 0x20);
          *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar9;
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          puVar3 = *(uint **)((int)uVar18 + 4);
          if (*(uint **)(iVar4 + 0xc) < puVar3) {
            *(uint **)(iVar4 + 0xc) = puVar9;
          }
          return puVar3;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar9) {
        puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
        *(uint **)(iVar4 + 8) = puVar3;
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar9;
        return puVar3;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)param_2[3];
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
        if (unaff_r6 == puVar3) {
          if (param_2[1] < 4) goto LAB_0ca56e04;
          param_2 = (uint *)(param_2[1] & 0xfffffffc);
          cVar17 = SBORROW4((int)param_2,(int)puVar9);
          if (puVar9 <= param_2) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar16 = '\0';
        uVar14 = 0xca56e63;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar2 = puVar13;
        if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        puVar12 = (uint *)uVar18;
        *(undefined4 *)((int)puVar2 + -4) = uVar14;
        *(uint **)((int)puVar2 + -8) = puVar2;
        *(uint **)((int)puVar2 + -0xc) = unaff_r6;
        *(uint **)((int)puVar2 + -0x10) = puVar3;
        *(uint **)((int)puVar2 + -0x14) = param_2;
        puVar13 = (uint *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x4c) = 0;
        *(undefined4 *)((int)puVar2 + -0x48) = 0;
        *(undefined4 *)((int)puVar2 + -0x44) = 0;
        *(undefined4 *)((int)puVar2 + -0x40) = 0;
        *(undefined4 *)((int)puVar2 + -0x3c) = 0;
        *(undefined4 *)((int)puVar2 + -0x38) = 0;
        *(undefined4 *)((int)puVar2 + -0x50) = 0;
        FUN_0ca56f38(iVar4);
        FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
        iVar8 = *(int *)(iVar4 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar10 = *(int *)(iVar4 + 0x18);
        uVar14 = *(undefined4 *)(iVar4 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
        puVar9 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
        cVar17 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (puVar9 == *(uint **)((int)puVar2 + -0x50)) {
          uVar11 = *(uint *)((int)puVar2 + -0x4c);
          uVar5 = *(uint *)((int)puVar2 + -0x48);
          uVar6 = *(uint *)((int)puVar2 + -0x44);
          *puVar12 = *(uint *)((int)puVar2 + -0x50);
          puVar12[1] = uVar11;
          puVar12[2] = uVar5;
          puVar12[3] = uVar6;
          uVar11 = *(uint *)((int)puVar2 + -0x3c);
          uVar5 = *(uint *)((int)puVar2 + -0x38);
          puVar12[4] = *(uint *)((int)puVar2 + -0x40);
          puVar12[5] = uVar11;
          puVar12[6] = uVar5;
          return puVar12;
        }
        uVar15 = 0xca56ef3;
        uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar3 = (uint *)0x0;
        param_2 = (uint *)0x0;
        if (cVar17 == '\0') {
          *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
          *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x5c) = 0;
          FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
          *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
          *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
          *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
          *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
          *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
          puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar3;
        }
      } while( true );
    }
    if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar4 = FUN_0ca42594(puVar3);
      if (iVar4 < 0) {
        uVar5 = 0;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar3,param_2);
        uVar5 = param_2[-1];
        unaff_r6 = (uint *)(uVar5 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar11 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,
                       uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
          iVar4 = FUN_0ca42720(puVar3);
          if (iVar4 < 0) goto LAB_0ca56cc4;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar3;
        }
        param_2[-1] = uVar5 & 0xfffffffe;
        uVar5 = uVar5 & 0xfffffffc;
        puVar2 = param_2 + -2;
        puVar3[7] = puVar3[7] - uVar5;
        puVar12 = (uint *)((int)puVar2 + uVar5);
        uVar11 = puVar12[1];
        if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar12 = uVar5;
          puVar12[1] = uVar11 | 2;
        }
        else {
          uVar11 = uVar11 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar12 + uVar11);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar12 + uVar11) != uVar11) goto LAB_0ca56cd8;
          uVar6 = puVar12[3];
          if (uVar6 == 0) goto LAB_0ca56d04;
          uVar7 = puVar12[2];
          *(uint *)(uVar6 + 8) = uVar7;
          if (uVar7 != 0) {
            *(uint *)(uVar7 + 0xc) = puVar12[3];
          }
          uVar5 = uVar5 + uVar11;
          param_2[-1] = param_2[-1] & 3 | uVar5;
          *unaff_r6 = uVar5;
          puVar12 = unaff_r6;
        }
        if ((int)(param_2[-1] << 0x1e) < 0) {
          puVar2 = (uint *)((int)puVar2 - param_2[-2]);
          uVar11 = puVar2[1];
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (param_2[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar6 = puVar2[3];
          if (uVar6 == 0) goto LAB_0ca56d0c;
          uVar7 = puVar2[2];
          *(uint *)(uVar6 + 8) = uVar7;
          if (uVar7 != 0) {
            *(uint *)(uVar7 + 0xc) = puVar2[3];
          }
          uVar5 = uVar5 + (uVar11 & 0xfffffffc);
          puVar2[1] = puVar2[1] & 3 | uVar5;
          *puVar12 = uVar5;
        }
        uVar5 = puVar2[1];
        uVar6 = uVar5 & 0xfffffffc;
        uVar11 = uVar5;
        if (uVar6 < 0x10) goto LAB_0ca56cec;
        uVar11 = uVar5 << 0x1f;
        if ((int)uVar11 < 0) goto LAB_0ca56cf8;
        if (uVar6 < 0x400000) {
          iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
          iVar4 = iVar8 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar8 = 0x120;
        }
        uVar11 = iVar8 + (int)puVar3;
        uVar18 = CONCAT44(iVar4 + (int)puVar3,puVar2);
        uVar7 = iVar4 + (int)puVar3;
        uVar1 = *(uint *)(uVar11 + 0x34);
        if (*(uint *)(uVar11 + 0x34) == 0) {
          uVar6 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar5 = uVar1;
          uVar11 = *(uint *)(uVar5 + 4);
          if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar6 <= uVar11)) {
            *(uint **)(uVar7 + 8) = puVar2;
            puVar2[2] = uVar5;
            puVar2[3] = uVar7;
            *(uint **)(uVar5 + 0xc) = puVar2;
            goto LAB_0ca56be2;
          }
          uVar11 = *(uint *)(uVar5 + 8);
          uVar7 = uVar5;
          uVar1 = uVar11;
        } while (uVar11 != 0);
      }
      *(uint **)(uVar5 + 8) = puVar2;
      puVar2[2] = uVar11;
      puVar2[3] = uVar5;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
        uVar6 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar4 = (int)uVar18;
        *(int *)(uVar11 + 0x34) = iVar4;
        *(uint *)(iVar4 + 8) = uVar6;
        *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
      }
    }
    return puVar2;
  }
  in_OV = SBORROW4(param_1 + -1,0xd);
  in_NG = param_1 + -0xe < 0;
  switch(param_1) {
  case 1:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb938cd);
    break;
  case 2:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb93405);
    break;
  case 3:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb9320d);
    break;
  default:
    goto LAB_0cb92c06;
  case 5:
    *(undefined2 *)(param_2 + 1) = 0;
    return param_2;
  case 6:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb93395);
    break;
  case 7:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb92d4d);
    break;
  case 8:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb92cdd);
    break;
  case 0xc:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb9382d);
    break;
  case 0xd:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb9314d);
    break;
  case 0xe:
    puVar3 = (uint *)FUN_0cb609a0(iRam2014fa64,&UNK_0cb932c1);
  }
  return puVar3;
}


