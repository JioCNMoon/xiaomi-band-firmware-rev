// FUN_0c7363c4 @ 0xc7363c4  (thumb)

/* WARNING: Instruction at (ram,0x0c7f6496) overlaps instruction at (ram,0x0c7f6494)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c7363c4(uint param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r1_03;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1_04;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint unaff_r4;
  uint uVar15;
  int iVar16;
  byte bVar17;
  uint unaff_r5;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int iVar20;
  code *unaff_r8;
  code *pcVar21;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  int in_lr;
  undefined *puVar22;
  bool bVar23;
  bool bVar24;
  int *piVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auStack_80 [92];
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  
  uVar27 = CONCAT44(unaff_r9,unaff_r10);
code_r0x0c7363c4:
  puVar18 = (undefined4 *)((uint)((int)param_3 + (int)in_r12) & 0xff);
  uVar13 = param_4 - 1U & unaff_r5 & 0xff;
  param_3 = puVar18;
  if (puVar18 < (undefined4 *)0x8) goto LAB_0c736440;
LAB_0c7363d4:
  uVar26 = CONCAT44(param_2,param_1);
  param_3 = (undefined4 *)((uint)(puVar18 + -2) & 0xff);
  bVar24 = SBORROW4(uVar13,6);
  iVar11 = uVar13 - 6;
  bVar23 = uVar13 == 6;
  puVar10 = param_3;
  switch(uVar13) {
  case 0:
FUN_0c7f6496:
    goto code_r0x0c7f6480;
  case 1:
  case 4:
    if (10 < unaff_r4) goto FUN_0c7f6402;
    *(char *)(unaff_r7 + 0x10) = (char)(unaff_r4 << 1);
    puVar4 = (undefined1 *)((int)unaff_r7 + 0x41);
    break;
  case 2:
FUN_0c7f646a:
    uVar5 = *param_2;
    iVar11 = unaff_r7[0x1e];
    puVar18 = (undefined4 *)unaff_r7[0x1f];
    *(undefined4 *)register0x00000054 = uVar5;
    uVar26 = execute_scene(param_1,uVar5,puVar10,uVar13);
    bVar23 = iVar11 == 0;
    bVar24 = false;
    unaff_r4 = param_1;
  case 5:
    param_2 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
    unaff_r7[1] = (int)uVar26;
    if (bVar23 || iVar11 < 0 != bVar24) {
      return 0x100000000;
    }
code_r0x0c7f6480:
    *(undefined4 *)register0x00000054 = 0x2cca599c;
    uVar27 = FUN_0c7d6a38(unaff_r4,param_2,*puVar18,puVar18[1]);
    *(undefined4 *)register0x00000054 = 0x2cca5970;
    uVar26 = FUN_0c7d6a38(unaff_r4,(int)((ulonglong)uVar27 >> 0x20),*puVar18,puVar18[1]);
    param_2 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
    unaff_r8 = (code *)uVar26;
    uVar13 = 0x2cc99780;
FUN_0c7f64a4:
    param_1 = unaff_r4;
    *(uint *)register0x00000054 = uVar13;
    param_3 = (undefined4 *)*puVar18;
    uVar13 = puVar18[1];
    unaff_r4 = param_1;
FUN_0c7f64ac:
    uVar26 = FUN_0c7d6a38(param_1,param_2,param_3,uVar13);
    param_1 = 0xc;
    unaff_r7[2] = (int)((ulonglong)uVar26 >> 0x20);
    unaff_r7[3] = (int)uVar26;
    unaff_r11 = 0;
    unaff_r6 = param_2;
FUN_0c7f64be:
    uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
    iVar12 = (int)uVar27;
    uVar27 = FUN_0c689664(param_1);
    puVar18 = (undefined4 *)uVar27;
    *(int *)register0x00000054 = unaff_r11;
    uVar27 = page_white_destroy(unaff_r4,(int)((ulonglong)uVar27 >> 0x20),iVar12,uVar5);
    *puVar18 = (int)uVar27;
    *(int *)register0x00000054 = unaff_r11;
    uVar27 = page_white_destroy(unaff_r4,(int)((ulonglong)uVar27 >> 0x20),unaff_r8,unaff_r6);
    iVar14 = unaff_r7[2];
    iVar11 = unaff_r7[3];
    puVar18[1] = (int)uVar27;
    unaff_r7[5] = unaff_r11;
    unaff_r7[6] = unaff_r11;
    unaff_r7[7] = unaff_r11;
    iVar11 = FUN_0c7d6d04(unaff_r4,(int)((ulonglong)uVar27 >> 0x20),iVar11,iVar14);
    piVar3 = unaff_r7 + 5;
    if (iVar11 != 0) {
      *unaff_r7 = iVar11;
      FUN_0c15d974(piVar3,iVar11);
      detail_refresh(unaff_r4,*unaff_r7);
    }
    iVar11 = (uint)*(byte *)(unaff_r7 + 5) << 0x1f;
    if (iVar11 < 0) {
      uVar13 = unaff_r7[6];
    }
    else {
      uVar13 = (uint)(*(byte *)(unaff_r7 + 5) >> 1);
    }
    if (uVar13 == 0) {
      FUN_0c15d974(piVar3,0x2cb57fb0);
      iVar11 = extraout_r1_02;
    }
    FUN_0c7d63f8(unaff_r4,iVar11,iVar12,uVar5);
    FUN_0c7d63f8(unaff_r4,extraout_r1_00,unaff_r8,unaff_r6);
    FUN_0c7d63f8(unaff_r4,extraout_r1_01,unaff_r7[3],unaff_r7[2]);
    piVar2 = (int *)FUN_0c851a40(unaff_r4);
    uVar13 = (uint)*(byte *)(unaff_r7 + 5);
    unaff_r7[0xe] = unaff_r7[1];
    unaff_r7[0xf] = (int)puVar18;
    pcVar21 = *(code **)(*piVar2 + 0x58);
    if ((int)(uVar13 << 0x1f) < 0) {
      uVar15 = unaff_r7[6];
      iVar11 = unaff_r7[7];
      if (uVar15 < 0xb) {
        *(char *)(unaff_r7 + 0x10) = (char)(uVar15 << 1);
        puVar4 = (undefined1 *)((int)unaff_r7 + 0x41);
      }
      else {
        if (0xffffffef < uVar15) {
          puVar22 = &UNK_0c7f6675;
          heapcheck();
          iVar14 = *piVar2;
          iVar19 = piVar2[2];
          iVar20 = piVar2[3];
          piVar25 = piVar2 + 4;
          iVar16 = *(int *)(uVar13 + (int)piVar25);
          uVar5 = *(undefined4 *)((int)piVar25 + iVar19);
          *(int *)((int)register0x00000054 + 0x200) = iVar20;
          *(char *)piVar25 = (char)uVar5;
          uVar1 = *(undefined1 *)((int)piVar2 + 0x2e);
          *(undefined **)((int)register0x00000054 + -4) = puVar22;
          *(int **)((int)register0x00000054 + -8) = piVar3;
          *(int *)((int)register0x00000054 + -0xc) = iVar12;
          *(int *)((int)register0x00000054 + -0x10) = iVar11;
          *(code **)((int)register0x00000054 + -0x14) = pcVar21;
          *(int *)((int)register0x00000054 + -0x18) = iVar20 + -0x1d;
          *(int **)((int)register0x00000054 + -0x1c) = piVar25;
          *(int *)((int)register0x00000054 + -0x20) = iVar19;
          *(int *)((int)register0x00000054 + -0x24) = iVar16;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uRam2013ceb4;
          iVar11 = execute_scene(uVar1,uRam2013ceb4,iVar14,extraout_r1_03 >> 0x12);
          piVar3 = *(int **)(iVar11 + 0x28);
          if ((piVar3 == (int *)0x0) ||
             (iVar11 = (**(code **)(*piVar3 + 0x6c))
                                 (piVar3,0x9d,(int *)((int)register0x00000054 + -0x2c)), iVar11 != 0
             )) {
            uVar27 = 0x200000000;
          }
          else {
            iVar11 = *(int *)((int)register0x00000054 + -0x2c);
            uVar5 = func_0x0c4c85b0(iVar11);
            uVar27 = connect_newphone_on_destroy(uVar1,iVar11,uVar5,0x2cb3d3f4);
            uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar5 = (undefined4)uVar27;
            uVar26 = FUN_0c7d6290();
            if ((int)uVar26 != 0) {
              goto_sport_waiting_page(uVar1);
              return 0x600000000;
            }
            *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cb4dfe4;
            uVar26 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar26 >> 0x20),uVar5,uVar8);
            if ((int)uVar26 != 0) {
              *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cb4dfe4;
              uVar26 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar26 >> 0x20),uVar5,uVar8);
              uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar28 = FUN_0c7d62d8();
              if ((int)uVar28 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cb4dfe4;
                FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c);
              }
              else {
                uVar6 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar28 >> 0x20),(int)uVar26,uVar9);
                uVar7 = func_0x0c4c85b0();
                uVar28 = connect_newphone_on_destroy(uVar1,uVar6,uVar7,0x2cb3d3f4);
                *(int *)((int)register0x00000054 + -0x38) = (int)((ulonglong)uVar28 >> 0x20);
                *(int *)((int)register0x00000054 + -0x34) = (int)uVar28;
                uVar28 = FUN_0c7d6290();
                if ((int)uVar28 == 0) {
                  *(int *)((int)register0x00000054 + -0x40) =
                       *(int *)((int)register0x00000054 + -0x34);
                  *(int *)((int)register0x00000054 + -0x3c) =
                       *(int *)((int)register0x00000054 + -0x38);
                  *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cb4dfe4;
                  adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar28 >> 0x20),uVar5,uVar8);
                  detail_refresh(uVar1,uVar6);
                  FUN_0c7d63f8(uVar1,extraout_r1_04,(int)uVar26,uVar9);
                }
                else {
                  goto_sport_waiting_page(uVar1);
                  FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
                }
              }
            }
          }
          return uVar27;
        }
        uVar13 = uVar15 + 0x10 & 0xfffffff0;
        puVar4 = (undefined1 *)FUN_0c689664(uVar13);
        unaff_r7[0x10] = uVar13 | 1;
        unaff_r7[0x11] = uVar15;
        unaff_r7[0x12] = (int)puVar4;
      }
      func_0x0c4c7d80(puVar4,iVar11,uVar15 + 1);
    }
    else {
      unaff_r7[0x10] = *piVar3;
      unaff_r7[0x11] = unaff_r7[6];
      unaff_r7[0x12] = unaff_r7[7];
    }
    *(undefined1 *)(unaff_r7 + 0x13) = 5;
    unaff_r7[0xc] = 0;
    piVar3 = (int *)FUN_0c689664(0x1c);
    if (piVar3 == (int *)0x0) {
      unaff_r7[0xc] = 0;
      bVar17 = *(byte *)(unaff_r7 + 0x10) & 1;
      if (pcVar21 != (code *)&UNK_0c8b3f1d) goto code_r0x0c7f660a;
    }
    else {
      *piVar3 = 0x2cda7030;
      piVar3[1] = unaff_r7[0xe];
      piVar3[2] = unaff_r7[0xf];
      unaff_r7[0xc] = (int)piVar3;
      iVar11 = unaff_r7[0x10];
      iVar14 = unaff_r7[0x11];
      iVar12 = unaff_r7[0x12];
      unaff_r7[0x10] = 0;
      piVar3[3] = iVar11;
      piVar3[4] = iVar14;
      piVar3[5] = iVar12;
      unaff_r7[0x11] = 0;
      unaff_r7[0x12] = 0;
      *(undefined1 *)(piVar3 + 6) = 5;
      if (pcVar21 == (code *)&UNK_0c8b3f1d) {
        (**(code **)(*piVar3 + 0x14))(piVar3);
        goto code_r0x0c7f65b6;
      }
      bVar17 = 0;
code_r0x0c7f660a:
      (*pcVar21)(piVar2,unaff_r7 + 8);
      piVar3 = (int *)unaff_r7[0xc];
      if (piVar3 == unaff_r7 + 8) {
        (**(code **)(unaff_r7[8] + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
    }
    if (bVar17 != 0) {
      FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    }
code_r0x0c7f65b6:
    if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
    }
    return 0x100000001;
  case 3:
FUN_0c7f6402:
    if (0xffffffef < unaff_r4) {
      heapcheck();
      puVar10 = (undefined4 *)&UNK_0c7f6497;
      uStack_24 = *(undefined4 *)(uVar13 + 0xc7363f4);
                    /* WARNING: Read-only address (ram,0x0c7363f4) is written */
      uRam0c7363f4 = (undefined1)uRam18f2c85f;
      param_1 = 8;
      puStack_18 = &UNK_0c7f63e6;
      uVar13 = extraout_r1 >> 0x12;
      uStack_1c = 0xc7363f4;
      puStack_20 = &UNK_0c7f646b;
      register0x00000054 = (BADSPACEBASE *)auStack_80;
      param_2 = (undefined4 *)0x2013ceb4;
FUN_0c7f6468:
      unaff_r7 = (int *)((int)register0x00000054 + 8);
      goto FUN_0c7f646a;
    }
    uVar13 = unaff_r4 + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0c689664(uVar13);
    unaff_r7[0x10] = uVar13 | 1;
    unaff_r7[0x11] = unaff_r4;
    unaff_r7[0x12] = (int)puVar4;
    break;
  case 6:
    goto FUN_0c7f64ac;
  default:
    goto LAB_0c7363b2;
  }
  func_0x0c4c7d80(puVar4);
  *(undefined1 *)(unaff_r7 + 0x13) = 4;
  unaff_r7[0xc] = 0;
  piVar3 = (int *)FUN_0c689664(0x1c);
  if (piVar3 == (int *)0x0) {
    unaff_r7[0xc] = 0;
    bVar17 = *(byte *)(unaff_r7 + 0x10) & 1;
    if (unaff_r8 != (code *)&UNK_0c8b3f1d) goto code_r0x0c7f63da;
  }
  else {
    *piVar3 = 0x2cda7030;
    piVar3[1] = unaff_r7[0xe];
    piVar3[2] = unaff_r7[0xf];
    unaff_r7[0xc] = (int)piVar3;
    iVar11 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    iVar12 = unaff_r7[0x12];
    unaff_r7[0x10] = 0;
    piVar3[3] = iVar11;
    piVar3[4] = iVar14;
    piVar3[5] = iVar12;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    *(undefined1 *)(piVar3 + 6) = 4;
    if (unaff_r8 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piVar3 + 0x14))(piVar3);
      goto code_r0x0c7f6386;
    }
    bVar17 = 0;
code_r0x0c7f63da:
    (*unaff_r8)(0xc7363e4,unaff_r7 + 8);
    piVar3 = (int *)unaff_r7[0xc];
    if (piVar3 == unaff_r7 + 8) {
      (**(code **)(unaff_r7[8] + 0x10))();
    }
    else if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
  }
  if (bVar17 != 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
FUN_0c7f6400:
  }
code_r0x0c7f6386:
  if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  return 0x100000001;
LAB_0c7363b2:
  while( true ) {
    unaff_r6 = (undefined4 *)(8U - (int)param_3 & 0xff);
    unaff_r5 = (int)param_1 >> (int)param_3;
    if (in_r12 < unaff_r6) {
      param_4 = in_lr << ((uint)in_r12 & 0xff);
      goto code_r0x0c7363c4;
    }
    param_1 = (uint)*(byte *)((int)param_2 + 1);
    puVar18 = (undefined4 *)((uint)((int)param_3 + (int)in_r12) & 0xff);
    uVar13 = (((in_lr << ((int)in_r12 - (int)unaff_r6 & 0xffU)) - 1U & param_1) << (int)unaff_r6 |
             unaff_r5) & 0xff;
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_3 = puVar18;
    if ((undefined4 *)0x7 < puVar18) break;
LAB_0c736440:
    puVar10 = (undefined4 *)0xc73644c;
    puVar18 = param_3;
    switch(uVar13) {
    case 0:
      goto FUN_0c7f6496;
    case 1:
    case 4:
      uRam0c7363f4 = 0xb3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      goto FUN_0c7f6468;
    case 3:
      goto FUN_0c7f6400;
    case 5:
      goto FUN_0c7f64be;
    case 6:
      goto FUN_0c7f64a4;
    }
  }
  goto LAB_0c7363d4;
}


