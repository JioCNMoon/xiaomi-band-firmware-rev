// FUN_0c361f44 @ 0xc361f44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c361f44(undefined1 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  code *pcVar20;
  undefined1 *puVar21;
  undefined4 *unaff_r6;
  undefined2 *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined1 **ppuVar25;
  undefined1 **ppuVar26;
  undefined4 uVar27;
  char cVar28;
  char cVar29;
  undefined8 uVar30;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  if (cRam20102d48 == '\0') goto LAB_0c361224;
  iVar9 = FUN_0c348094(uRam20102d50,0xc3612e1,param_1 + 1);
  if (iVar9 == 0) goto LAB_0c361224;
  switch(*param_1) {
  case 0:
    cVar28 = param_1[8];
    iVar16 = iVar9 + 0x10;
    FUN_0c362890(iVar16,0x2cbff558,cVar28);
    if (cVar28 == '\x02') {
      *(undefined1 *)(iVar9 + 8) = 2;
      if ((*(int *)(iVar9 + 0x1c) == 0) ||
         (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 4), pcVar20 == (code *)0x0)) {
        iVar9 = FUN_0c367338(7);
        if (iVar9 != 0) {
          FUN_0ca4ef40(7,0,0x2cbff578,0x2cda1278);
        }
      }
      else {
        (*pcVar20)(iVar9,iVar16);
      }
    }
    else if (cVar28 == '\0') {
      *(undefined1 *)(iVar9 + 8) = 0;
      if ((*(int *)(iVar9 + 0x1c) == 0) ||
         (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 8), pcVar20 == (code *)0x0)) {
        iVar17 = FUN_0c367338(7);
        if (iVar17 != 0) {
          FUN_0ca4ef40(7,0,0x2cbff59c,0x2cda1278);
        }
      }
      else {
        (*pcVar20)(iVar9,iVar16);
      }
      FUN_0c347bd8(iVar16);
      FUN_0c347eac(*(undefined4 *)(iVar9 + 0x20));
      FUN_0c347eac(*(undefined4 *)(iVar9 + 0x24));
      *(undefined1 *)(iVar9 + 0x28) = 0;
      FUN_0c347eac(*(undefined4 *)(iVar9 + 0x2c));
      *(undefined1 *)(iVar9 + 0x30) = 0;
    }
    break;
  case 1:
    iVar16 = FUN_0c348094(*(undefined4 *)(iVar9 + 0x20),0xc361249,*(undefined4 *)(param_1 + 8));
    if (iVar16 != 0) {
      FUN_0c348008(*(undefined4 *)(iVar9 + 0x20),iVar16);
    }
    puVar22 = *(undefined2 **)(param_1 + 8);
    puVar8 = (undefined4 *)FUN_0ca57fd4(0x10);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = puVar22 + 2;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
    }
    uVar1 = *(ushort *)(param_1 + 0xc);
    *(undefined2 *)(puVar8 + 1) = *puVar22;
    uVar2 = puVar22[(uint)uVar1 * 0x1a + -0x1a];
    puVar8[3] = puVar22;
    *(undefined2 *)((int)puVar8 + 6) = uVar2;
    puVar8[2] = (uint)uVar1;
    FUN_0c347f98(*(undefined4 *)(iVar9 + 0x20),puVar8);
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0xc), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff5c0,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,0,*puVar8,*(undefined2 *)(puVar8 + 1),*(undefined2 *)((int)puVar8 + 6));
    }
    break;
  case 2:
    iVar16 = iVar9 + 0x10;
    FUN_0c3628d8(iVar16,0x2cbff5e4,param_1[8]);
    FUN_0c362920(iVar9);
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0xc), pcVar20 == (code *)0x0)) {
      iVar17 = FUN_0c367338(7);
      if (iVar17 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff600,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,param_1[8],0,0,0);
    }
    *(undefined1 *)(iVar9 + 0x28) = 0;
    iVar17 = FUN_0c347f24(*(undefined4 *)(iVar9 + 0x24));
    if ((iVar17 != 0) && (cRam20102d48 != '\0')) {
      for (iVar17 = FUN_0c347f3c(uRam20102d50); iVar17 != 0;
          iVar17 = FUN_0c347f5c(uRam20102d50,iVar17)) {
        iVar4 = FUN_0c347f80(iVar17);
        if (iVar9 == iVar4) {
          if ((*(char *)(iVar9 + 0x28) == '\0') && (iVar17 = *(int *)(iVar9 + 0x24), iVar17 != 0))
          goto LAB_0c36215c;
          break;
        }
      }
    }
    break;
  case 3:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x10), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff678,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,param_1[8],*(undefined2 *)(param_1 + 10),param_1 + 0xe,
                 *(undefined2 *)(param_1 + 0xc));
    }
    break;
  case 4:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x14), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff69c,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,param_1[8],*(undefined2 *)(param_1 + 10));
    }
    break;
  case 5:
    uStack_30 = CONCAT22(uStack_30._2_2_,*(undefined2 *)(param_1 + 10));
    iVar16 = FUN_0c348094(*(undefined4 *)(iVar9 + 0x20),0xc361249,&uStack_30);
    if (iVar16 != 0) {
      puVar15 = *(ushort **)(iVar16 + 0xc);
      if (0 < *(int *)(iVar16 + 8)) {
        iVar17 = 0;
        do {
          uVar1 = *puVar15;
          iVar17 = iVar17 + 1;
          puVar15 = puVar15 + 0x1a;
          if ((uint)uVar1 == (uStack_30 & 0xffff)) {
            if ((*(int *)(iVar9 + 0x1c) == 0) ||
               (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x18), pcVar20 == (code *)0x0)) {
              iVar9 = FUN_0c367338(7);
              if (iVar9 != 0) {
                FUN_0ca4ef40(7,0,0x2cbff6c0,0x2cda1278);
              }
            }
            else {
              (*pcVar20)(iVar9,param_1[8],*(undefined2 *)(param_1 + 10),param_1[0xc]);
            }
            goto LAB_0c362268;
          }
        } while (iVar17 != *(int *)(iVar16 + 8));
      }
    }
    iVar9 = FUN_0c367338(3);
    if (iVar9 != 0) {
      FUN_0ca4ef40(3,0,0x2cbff6e4,*(undefined2 *)(param_1 + 10));
    }
LAB_0c362268:
    iVar9 = FUN_0c348094(uRam20102d50,0xc3612e1,param_1 + 1);
    if (iVar9 != 0) {
      *(undefined1 *)(iVar9 + 0x30) = 0;
      do {
        while( true ) {
          iVar16 = FUN_0c347f3c(*(undefined4 *)(iVar9 + 0x2c));
          if (iVar16 == 0) goto LAB_0c361224;
          iVar17 = FUN_0c347f80();
          uVar2 = *(undefined2 *)(iVar17 + 4);
          uVar23 = (uint)*(byte *)(iVar17 + 8);
          uVar11 = uVar23;
          uStack_34 = FUN_0c35faec(0,(uint *)(iVar9 + 0x10),uVar2,*(undefined2 *)(iVar17 + 6),uVar23
                                  );
          if (uStack_34 == 0) break;
          FUN_0c347fd8(*(undefined4 *)(iVar9 + 0x2c),iVar16);
          uStack_30 = *(uint *)(iVar9 + 0x10);
          uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(iVar9 + 0x14));
          iVar16 = FUN_0c367338(3);
          if (iVar16 != 0) {
            uVar11 = uStack_34;
            FUN_0ca4ef40(3,0,0x2cbff738,0x2cda1240,uStack_34);
          }
          if ((*(int *)(iVar9 + 0x1c) == 0) ||
             (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x18), pcVar20 == (code *)0x0)) {
            iVar9 = FUN_0c367338(7);
            if (iVar9 != 0) {
              FUN_0ca4ef40(7,0,0x2cbff758,0x2cda1240,uVar11);
            }
          }
          else {
            (*pcVar20)(iVar9,1,uVar2,uVar23);
          }
          iVar9 = FUN_0c348094(uRam20102d50,0xc3612e1,&uStack_30);
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0x30) != '\0')) goto LAB_0c361224;
        }
        *(undefined1 *)(iVar9 + 0x30) = 1;
        FUN_0c347fd8(*(undefined4 *)(iVar9 + 0x2c),iVar16);
      } while (*(char *)(iVar9 + 0x30) == '\0');
    }
    break;
  case 6:
    uStack_30 = CONCAT22(uStack_30._2_2_,*(undefined2 *)(param_1 + 10));
    iVar16 = FUN_0c348094(*(undefined4 *)(iVar9 + 0x20),0xc361249,&uStack_30);
    if (iVar16 != 0) {
      puVar15 = *(ushort **)(iVar16 + 0xc);
      if (0 < *(int *)(iVar16 + 8)) {
        iVar17 = 0;
        do {
          uVar1 = *puVar15;
          iVar17 = iVar17 + 1;
          puVar15 = puVar15 + 0x1a;
          if ((uint)uVar1 == (uStack_30 & 0xffff)) {
            if ((*(int *)(iVar9 + 0x1c) == 0) ||
               (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x1c), pcVar20 == (code *)0x0)) {
              iVar9 = FUN_0c367338(7);
              if (iVar9 != 0) {
                FUN_0ca4ef40(7,0,0x2cbff77c,0x2cda1278);
              }
            }
            else {
              (*pcVar20)(iVar9,*(undefined2 *)(param_1 + 10),param_1 + 0xe,
                         *(undefined2 *)(param_1 + 0xc));
            }
            break;
          }
        } while (*(int *)(iVar16 + 8) != iVar17);
      }
    }
    break;
  case 7:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x20), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff7a0,0x2cda1278);
      }
      break;
    }
    goto code_r0x0c3621e6;
  case 8:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x24), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff7c4,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,param_1[9],param_1[10]);
    }
    break;
  case 9:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x28), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff7e8,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,param_1[8],param_1[9],param_1[10]);
    }
    break;
  case 10:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x2c), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff80c,0x2cda1278);
      }
      break;
    }
code_r0x0c3621e6:
    (*pcVar20)(iVar9,param_1[8],*(undefined4 *)(param_1 + 0xc));
    break;
  case 0xb:
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (pcVar20 = *(code **)(*(int *)(iVar9 + 0x1c) + 0x30), pcVar20 == (code *)0x0)) {
      iVar9 = FUN_0c367338(7);
      if (iVar9 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff830,0x2cda1278);
      }
    }
    else {
      (*pcVar20)(iVar9,param_1[8],*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                 *(undefined2 *)(param_1 + 0xe));
    }
  }
LAB_0c361224:
  puVar8 = puRam20133f48;
  cVar29 = SCARRY4((int)&uStack_38,0x14);
  cVar28 = (int)&stack0xffffffdc < 0;
  puVar19 = (undefined1 *)0x20133f48;
  if (param_1 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar26 = (undefined1 **)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar27 = 0xca56dc5;
    uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar30 >> 0x20);
    puVar6 = (undefined4 *)uVar30;
    if (cVar28 != cVar29) goto code_r0x0ca56e66;
    ppuVar25 = &puStack_28;
    puVar7 = (undefined1 *)(puVar6[1] & 0xfffffffc);
    puStack_28 = puVar19;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar7) {
        param_1 = (undefined1 *)puVar6[3];
        puVar8 = *(undefined4 **)(param_1 + 8);
        if (puVar8 != puVar6) goto LAB_0ca56e2e;
        param_1 = *(undefined1 **)(param_1 + 4);
        if (puVar7 < (undefined1 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined1 *)puVar8[2];
        if (param_1 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar30 >> 0x20);
        *(undefined1 **)(iVar9 + 0x14) = puVar7 + *(int *)(iVar9 + 0x14);
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        puVar8 = *(undefined4 **)((int)uVar30 + 4);
        if (*(undefined4 **)(iVar9 + 0xc) < puVar8) {
          *(undefined1 **)(iVar9 + 0xc) = puVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar7) {
      puVar8 = (undefined4 *)(*(int *)(iVar9 + 8) + 1);
      *(undefined4 **)(iVar9 + 8) = puVar8;
      *(undefined1 **)(iVar9 + 0x10) = puVar7 + *(int *)(iVar9 + 0x10);
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_1 + 0xc);
      cVar28 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (undefined1 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar28 = SBORROW4((int)param_1,(int)puVar7);
        if (puVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar29 = '\0';
      uVar27 = 0xca56e63;
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar26 = ppuVar25;
      if (cVar29 != cVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar30 >> 0x20);
      puVar6 = (undefined4 *)uVar30;
      *(undefined4 *)((int)ppuVar26 + -4) = uVar27;
      *(undefined1 ***)((int)ppuVar26 + -8) = ppuVar26;
      *(undefined4 **)((int)ppuVar26 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar26 + -0x10) = puVar8;
      *(undefined1 **)((int)ppuVar26 + -0x14) = param_1;
      param_1 = (undefined1 *)0x0;
      ppuVar25 = (undefined1 **)((int)ppuVar26 + -0x50);
      *(undefined4 *)((int)ppuVar26 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar26 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar26 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar26 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar26 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar26 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar26 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)ppuVar26 + -0x50));
      iVar16 = *(int *)(iVar9 + 0x14);
      *(int *)((int)ppuVar26 + -0x40) = *(int *)((int)ppuVar26 + -0x40) + 0x170;
      iVar17 = *(int *)(iVar9 + 0x18);
      uVar27 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)ppuVar26 + -0x50) = iVar16 + 0x170;
      *(int *)((int)ppuVar26 + -0x38) = iVar17 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar26 + -0x34),uVar27);
      puVar7 = (undefined1 *)(*(int *)((int)ppuVar26 + -0x40) + *(int *)((int)ppuVar26 + -0x3c));
      cVar28 = SBORROW4((int)puVar7,(int)*(undefined1 **)((int)ppuVar26 + -0x50));
      *(int *)((int)ppuVar26 + -0x40) =
           *(int *)((int)ppuVar26 + -0x40) - *(int *)((int)ppuVar26 + -0x20);
      *(int *)((int)ppuVar26 + -0x3c) =
           *(int *)((int)ppuVar26 + -0x20) + *(int *)((int)ppuVar26 + -0x3c);
      if (puVar7 == *(undefined1 **)((int)ppuVar26 + -0x50)) {
        uVar27 = *(undefined4 *)((int)ppuVar26 + -0x4c);
        uVar14 = *(undefined4 *)((int)ppuVar26 + -0x48);
        uVar18 = *(undefined4 *)((int)ppuVar26 + -0x44);
        *puVar6 = *(undefined4 *)((int)ppuVar26 + -0x50);
        puVar6[1] = uVar27;
        puVar6[2] = uVar14;
        puVar6[3] = uVar18;
        uVar27 = *(undefined4 *)((int)ppuVar26 + -0x3c);
        uVar14 = *(undefined4 *)((int)ppuVar26 + -0x38);
        puVar6[4] = *(undefined4 *)((int)ppuVar26 + -0x40);
        puVar6[5] = uVar27;
        puVar6[6] = uVar14;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (undefined4 *)0x0;
      if (cVar28 == '\0') {
        *(undefined4 *)((int)ppuVar26 + -0x54) = uVar14;
        *(undefined1 **)((int)ppuVar26 + -0x58) = (undefined1 *)((int)ppuVar26 + -0x50);
        *(undefined4 *)((int)ppuVar26 + -0x5c) = 0;
        FUN_0ca5553c(uVar27,(undefined1 *)((int)ppuVar26 + -0x7c));
        *(undefined4 *)((int)ppuVar26 + -0x88) = *(undefined4 *)((int)ppuVar26 + -0x6c);
        *(undefined4 *)((int)ppuVar26 + -0x8c) = *(undefined4 *)((int)ppuVar26 + -0x78);
        *(undefined4 *)((int)ppuVar26 + -0x90) = *(undefined4 *)((int)ppuVar26 + -0x74);
        *(undefined4 *)((int)ppuVar26 + -0x94) = *(undefined4 *)((int)ppuVar26 + -0x7c);
        *(undefined4 *)((int)ppuVar26 + -0x98) = *(undefined4 *)((int)ppuVar26 + -0x70);
        puVar8 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (undefined4 *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar9 = FUN_0ca42594(puVar8);
    if (iVar9 < 0) {
      puVar12 = (undefined1 *)0x0;
      puVar7 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,param_1);
      uVar11 = *(uint *)(param_1 + -4);
      puVar6 = (undefined4 *)(uVar11 & 1);
      if (puVar6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar19 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar9 = FUN_0ca42720(puVar8);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(param_1 + -4) = uVar11 & 0xfffffffe;
      puVar12 = (undefined1 *)(uVar11 & 0xfffffffc);
      puVar7 = param_1 + -8;
      puVar8[7] = puVar8[7] - (int)puVar12;
      puVar24 = (undefined4 *)(puVar7 + (int)puVar12);
      puVar19 = (undefined1 *)puVar24[1];
      unaff_r6 = puVar6;
      if ((int)puVar19 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar19 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar24 = puVar12;
        puVar24[1] = (uint)puVar19 | 2;
      }
      else {
        puVar19 = (undefined1 *)((uint)puVar19 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar24 + (int)puVar19);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar24 + (int)puVar19) != puVar19) goto LAB_0ca56cd8;
        iVar9 = puVar24[3];
        if (iVar9 == 0) goto LAB_0ca56d04;
        iVar16 = puVar24[2];
        *(int *)(iVar9 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = puVar24[3];
        }
        puVar12 = puVar12 + (int)puVar19;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)puVar12;
        *unaff_r6 = puVar12;
        puVar24 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        puVar7 = puVar7 + -*(uint *)(param_1 + -8);
        puVar19 = *(undefined1 **)(puVar7 + 4);
        unaff_r6 = (undefined4 *)((int)puVar19 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)puVar19 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar9 = *(int *)(puVar7 + 0xc);
        if (iVar9 == 0) goto LAB_0ca56d0c;
        iVar16 = *(int *)(puVar7 + 8);
        *(int *)(iVar9 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
        }
        *(uint *)(puVar7 + 4) =
             *(uint *)(puVar7 + 4) & 3 | (uint)(puVar12 + ((uint)puVar19 & 0xfffffffc));
        *puVar24 = puVar12 + ((uint)puVar19 & 0xfffffffc);
      }
      puVar12 = *(undefined1 **)(puVar7 + 4);
      puVar21 = (undefined1 *)((uint)puVar12 & 0xfffffffc);
      puVar19 = puVar12;
      if (puVar21 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar19 = (undefined1 *)((int)puVar12 << 0x1f);
      if ((int)puVar19 < 0) goto LAB_0ca56cf8;
      if (puVar21 < (undefined1 *)0x400000) {
        iVar16 = (0x1f - LZCOUNT((uint)puVar12 >> 4)) * 0x10;
        iVar9 = iVar16 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar16 = 0x120;
      }
      puVar19 = (undefined1 *)(iVar16 + (int)puVar8);
      uVar30 = CONCAT44((undefined1 *)(iVar9 + (int)puVar8),puVar7);
      puVar13 = (undefined1 *)(iVar9 + (int)puVar8);
      puVar3 = *(undefined1 **)(puVar19 + 0x34);
      if (*(undefined1 **)(puVar19 + 0x34) == (undefined1 *)0x0) {
        iVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar12 = puVar3;
        puVar19 = *(undefined1 **)(puVar12 + 4);
        if ((puVar19 == (undefined1 *)0x0) ||
           (puVar19 = (undefined1 *)((uint)puVar19 & 0xfffffffc), puVar21 <= puVar19)) {
          *(undefined1 **)(puVar13 + 8) = puVar7;
          *(undefined1 **)(puVar7 + 8) = puVar12;
          *(undefined1 **)(puVar7 + 0xc) = puVar13;
          *(undefined1 **)(puVar12 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        puVar19 = *(undefined1 **)(puVar12 + 8);
        puVar13 = puVar12;
        puVar3 = puVar19;
      } while (puVar19 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar12 + 8) = puVar7;
    *(undefined1 **)(puVar7 + 8) = puVar19;
    *(undefined1 **)(puVar7 + 0xc) = puVar12;
LAB_0ca56be2:
    while (puVar6 = (undefined4 *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar6 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar6);
      unaff_r6 = puVar6;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar30;
      *(int *)(puVar19 + 0x34) = iVar16;
      *(int *)(iVar16 + 8) = iVar9;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar30 >> 0x20);
    }
  }
  return puVar6;
LAB_0c36215c:
  iVar17 = FUN_0c347f3c(iVar17);
  if (iVar17 == 0) goto LAB_0c361224;
  pcVar5 = (char *)FUN_0c347f80();
  if (*pcVar5 == '\x02') {
    if (pcVar5[8] == '\x01') {
      pcVar10 = pcVar5 + 0xc;
    }
    else {
      pcVar10 = (char *)0x0;
    }
    iVar17 = FUN_0c361398(iVar9,pcVar10);
    FUN_0c348008(*(undefined4 *)(iVar9 + 0x24),pcVar5);
    if (iVar17 == 0) goto LAB_0c361224;
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cbff658,0x2cda125c,iVar17);
    }
    iVar17 = FUN_0c361200(2,iVar16,0);
    *(undefined1 *)(iVar17 + 8) = 1;
    FUN_0c353318(0xc361f45,iVar17);
  }
  else {
    iVar17 = FUN_0c367338(3);
    if (iVar17 != 0) {
      FUN_0ca4ef40(3,0,0x2cbff624,0x2cda125c,*pcVar5);
    }
    iVar17 = FUN_0c361200(2,iVar16,0);
    *(undefined1 *)(iVar17 + 8) = 1;
    FUN_0c353318(0xc361f45,iVar17);
    FUN_0c348008(*(undefined4 *)(iVar9 + 0x24),pcVar5);
  }
  iVar17 = *(int *)(iVar9 + 0x24);
  goto LAB_0c36215c;
}


