// FUN_0c736394 @ 0xc736394  (thumb)

/* WARNING: Instruction at (ram,0x0c7f6496) overlaps instruction at (ram,0x0c7f6494)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c7f6440) */

undefined8 FUN_0c736394(undefined4 *param_1)

{
  undefined1 uVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1_03;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint unaff_r6;
  byte *pbVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  code *unaff_r8;
  code *pcVar26;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  byte *unaff_r11;
  byte *pbVar27;
  undefined4 in_lr;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  int in_stack_00000000;
  int *in_stack_00000010;
  int in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined1 in_stack_0000002c;
  int in_stack_000001e0;
  byte abStack_84 [56];
  undefined4 auStack_4c [6];
  byte *pbStack_20;
  uint uStack_1c;
  int iStack_18;
  
  uVar31 = CONCAT44(unaff_r9,unaff_r10);
  uVar17 = 1;
  ppbVar22 = &pbStack_20;
  ppbVar24 = &pbStack_20;
  pbVar2 = (byte *)*param_1;
  uStack_1c = param_1[1];
  pbVar27 = (byte *)(uint)*(byte *)((int)param_1 + 5);
  pbStack_20 = pbVar2;
  uVar3 = (uint)*pbVar2;
  puVar11 = (undefined4 *)(uStack_1c & 0xff);
LAB_0c7363b2:
  do {
    pbVar21 = (byte *)(8U - (int)puVar11 & 0xff);
    uVar19 = (int)uVar3 >> (int)puVar11;
    if (pbVar27 < pbVar21) {
      uVar19 = (1 << (int)pbVar27) - 1U & uVar19;
    }
    else {
      uVar3 = (uint)pbVar2[1];
      uVar19 = ((1 << ((int)pbVar27 - (int)pbVar21 & 0xffU)) - 1U & uVar3) << (int)pbVar21 | uVar19;
      pbVar2 = pbVar2 + 1;
    }
    uVar30 = CONCAT44(pbVar2,uVar3);
    puVar20 = (undefined4 *)((uint)((int)puVar11 + (int)pbVar27) & 0xff);
    pbVar15 = (byte *)(uVar19 & 0xff);
    if ((undefined4 *)0x7 < puVar20) goto LAB_0c7363d4;
    puVar11 = puVar20;
    pbVar14 = pbVar15;
    ppbVar25 = &pbStack_20;
    ppbVar23 = &pbStack_20;
    switch(pbVar15) {
    case (byte *)0x0:
      goto FUN_0c7f6496;
    case (byte *)0x1:
    case (byte *)0x4:
      UNK_0c7363f4 = 0xb3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x2:
      UNK_0c7363f4 = 0xb3;
                    /* WARNING: Read-only address (ram,0x0c7363f4) is written */
      puVar11 = (undefined4 *)&UNK_0c73644c;
      ppbVar22 = (byte **)&iStack_18;
      goto FUN_0c7f646a;
    case (byte *)0x3:
      goto FUN_0c7f6400;
    case (byte *)0x5:
      goto FUN_0c7f64be;
    case (byte *)0x6:
      goto FUN_0c7f64a4;
    }
  } while( true );
FUN_0c7f6496:
code_r0x0c7f6480:
  pbStack_20 = (byte *)0x2cca599c;
  uVar31 = FUN_0c7d6a38(uVar17,pbVar2,*puVar20,puVar20[1]);
  pbStack_20 = (byte *)0x2cca5970;
  uVar30 = FUN_0c7d6a38(uVar17,(int)((ulonglong)uVar31 >> 0x20),*puVar20,puVar20[1]);
  pbVar2 = (byte *)((ulonglong)uVar30 >> 0x20);
  unaff_r8 = (code *)uVar30;
  pbVar14 = (byte *)0x2cc99780;
  ppbVar25 = ppbVar24;
  goto FUN_0c7f64a4;
LAB_0c7363d4:
  puVar11 = (undefined4 *)((uint)(puVar20 + -2) & 0xff);
  bVar29 = SBORROW4((int)pbVar15,6);
  pbVar21 = pbVar15 + -6;
  bVar28 = pbVar15 == (byte *)0x6;
  ppbVar23 = &pbStack_20;
  ppbVar25 = &pbStack_20;
  switch(pbVar15) {
  case (byte *)0x0:
    goto FUN_0c7f6496;
  case (byte *)0x1:
  case (byte *)0x4:
    in_stack_00000020 = CONCAT31(in_stack_00000020._1_3_,2);
    iVar12 = (int)&stack0x00000020 + 1;
    break;
  case (byte *)0x2:
FUN_0c7f646a:
    pbStack_20 = *(byte **)pbVar2;
    pbVar21 = (byte *)((int *)ppbVar22)[0x1e];
    puVar20 = (undefined4 *)((int *)ppbVar22)[0x1f];
    uVar30 = execute_scene(uVar3,pbStack_20,puVar11,pbVar15);
    bVar28 = pbVar21 == (byte *)0x0;
    bVar29 = false;
    uVar17 = uVar3;
    ppbVar23 = ppbVar22;
  case (byte *)0x5:
    pbVar2 = (byte *)((ulonglong)uVar30 >> 0x20);
    ((int *)ppbVar23)[1] = (int)uVar30;
    ppbVar24 = ppbVar23;
    if (bVar28 || (int)pbVar21 < 0 != bVar29) {
      return 0x100000000;
    }
    goto code_r0x0c7f6480;
  case (byte *)0x3:
    iVar12 = FUN_0c689664(0x10);
    in_stack_00000020 = 0x11;
    in_stack_00000024 = 1;
    in_stack_00000028 = iVar12;
    break;
  case (byte *)0x6:
    goto FUN_0c7f64ac;
  default:
    goto LAB_0c7363b2;
  }
  func_0x0c4c7d80(iVar12);
  in_stack_0000002c = 4;
  in_stack_00000010 = (int *)0x0;
  in_stack_00000010 = (int *)FUN_0c689664(0x1c);
  uVar3 = in_stack_00000020;
  if (in_stack_00000010 == (int *)0x0) {
    uVar3 = in_stack_00000020 & 1;
    if (unaff_r8 != (code *)&UNK_0c8b3f1d) goto code_r0x0c7f63da;
  }
  else {
    *in_stack_00000010 = 0x2cda7030;
    in_stack_00000010[1] = in_stack_00000018;
    in_stack_00000010[2] = in_stack_0000001c;
    in_stack_00000020 = 0;
    in_stack_00000010[3] = uVar3;
    in_stack_00000010[4] = in_stack_00000024;
    in_stack_00000010[5] = in_stack_00000028;
    in_stack_00000024 = 0;
    in_stack_00000028 = 0;
    *(undefined1 *)(in_stack_00000010 + 6) = 4;
    if (unaff_r8 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*in_stack_00000010 + 0x14))(in_stack_00000010);
      goto code_r0x0c7f6386;
    }
    uVar3 = 0;
code_r0x0c7f63da:
    (*unaff_r8)(&UNK_0c7363e4,&stack0x00000000);
    if (in_stack_00000010 == &stack0x00000000) {
      (**(code **)(in_stack_00000000 + 0x10))();
    }
    else if (in_stack_00000010 != (int *)0x0) {
      (**(code **)(*in_stack_00000010 + 0x14))();
    }
  }
  if (uVar3 != 0) {
    FUN_0c688864(in_stack_00000028,in_stack_00000020 & 0xfffffffe);
FUN_0c7f6400:
  }
code_r0x0c7f6386:
  if ((int)(unaff_r6 << 0x1f) < 0) {
    FUN_0c688864(in_lr,unaff_r6 & 0xfffffffe);
  }
  return 0x100000001;
FUN_0c7f64a4:
  uVar3 = uVar17;
  puVar11 = (undefined4 *)*puVar20;
  pbVar15 = (byte *)puVar20[1];
  uVar17 = uVar3;
  pbStack_20 = pbVar14;
FUN_0c7f64ac:
  uVar30 = FUN_0c7d6a38(uVar3,pbVar2,puVar11,pbVar15);
  uVar3 = 0xc;
  ((int *)ppbVar25)[2] = (int)((ulonglong)uVar30 >> 0x20);
  ((int *)ppbVar25)[3] = (int)uVar30;
  unaff_r11 = (byte *)0x0;
  pbVar21 = pbVar2;
  ppbVar23 = ppbVar25;
FUN_0c7f64be:
  uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar30 = FUN_0c689664(uVar3);
  puVar11 = (undefined4 *)uVar30;
  pbStack_20 = unaff_r11;
  uVar30 = page_white_destroy(uVar17,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,uVar6);
  *puVar11 = (int)uVar30;
  pbStack_20 = unaff_r11;
  uVar30 = page_white_destroy(uVar17,(int)((ulonglong)uVar30 >> 0x20),unaff_r8,pbVar21);
  iVar16 = ((int *)ppbVar23)[2];
  iVar12 = ((int *)ppbVar23)[3];
  puVar11[1] = (int)uVar30;
  ((int *)ppbVar23)[5] = (int)unaff_r11;
  ((int *)ppbVar23)[6] = (int)unaff_r11;
  ((int *)ppbVar23)[7] = (int)unaff_r11;
  iVar12 = FUN_0c7d6d04(uVar17,(int)((ulonglong)uVar30 >> 0x20),iVar12,iVar16);
  piVar5 = (int *)ppbVar23 + 5;
  if (iVar12 != 0) {
    *ppbVar23 = (byte *)iVar12;
    FUN_0c15d974(piVar5,iVar12);
    detail_refresh(uVar17,*ppbVar23);
  }
  iVar12 = (uint)*(byte *)((int *)ppbVar23 + 5) << 0x1f;
  if (iVar12 < 0) {
    uVar3 = ((int *)ppbVar23)[6];
  }
  else {
    uVar3 = (uint)(*(byte *)((int *)ppbVar23 + 5) >> 1);
  }
  if (uVar3 == 0) {
    FUN_0c15d974(piVar5,0x2cb57fb0);
    iVar12 = extraout_r1_01;
  }
  FUN_0c7d63f8(uVar17,iVar12,(int)uVar31,uVar6);
  FUN_0c7d63f8(uVar17,extraout_r1,unaff_r8,pbVar21);
  FUN_0c7d63f8(uVar17,extraout_r1_00,((int *)ppbVar23)[3],((int *)ppbVar23)[2]);
  piVar4 = (int *)FUN_0c851a40(uVar17);
  ((int *)ppbVar23)[0xe] = ((int *)ppbVar23)[1];
  ((int *)ppbVar23)[0xf] = (int)puVar11;
  pcVar26 = *(code **)(*piVar4 + 0x58);
  if ((int)((uint)*(byte *)((int *)ppbVar23 + 5) << 0x1f) < 0) {
    uVar3 = ((int *)ppbVar23)[6];
    iVar12 = ((int *)ppbVar23)[7];
    if (uVar3 < 0xb) {
      *(char *)((int *)ppbVar23 + 0x10) = (char)(uVar3 << 1);
      iVar16 = (int)ppbVar23 + 0x41;
    }
    else {
      if (0xffffffef < uVar3) {
        heapcheck();
        in_stack_000001e0 = piVar4[3];
        *(char *)(piVar4 + 4) = (char)*(undefined4 *)((int)(piVar4 + 4) + piVar4[2]);
        uVar1 = *(undefined1 *)((int)piVar4 + 0x2e);
        iVar12 = execute_scene(uVar1,uRam2013ceb4,*piVar4,extraout_r1_02 >> 0x12);
        piVar5 = *(int **)(iVar12 + 0x28);
        if ((piVar5 == (int *)0x0) ||
           (iVar12 = (**(code **)(*piVar5 + 0x6c))(piVar5,0x9d,auStack_4c), iVar12 != 0)) {
          uVar31 = 0x200000000;
        }
        else {
          uVar6 = func_0x0c4c85b0(auStack_4c[0]);
          uVar31 = connect_newphone_on_destroy(uVar1,auStack_4c[0],uVar6,0x2cb3d3f4);
          uVar9 = (undefined4)((ulonglong)uVar31 >> 0x20);
          uVar6 = (undefined4)uVar31;
          uVar30 = FUN_0c7d6290();
          if ((int)uVar30 != 0) {
            goto_sport_waiting_page(uVar1);
            return 0x600000000;
          }
          uVar30 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar30 >> 0x20),uVar6,uVar9);
          if ((int)uVar30 != 0) {
            uVar30 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar30 >> 0x20),uVar6,uVar9);
            uVar10 = (undefined4)((ulonglong)uVar30 >> 0x20);
            uVar32 = FUN_0c7d62d8();
            if ((int)uVar32 == 0) {
              FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c);
            }
            else {
              uVar7 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar32 >> 0x20),(int)uVar30,uVar10);
              uVar8 = func_0x0c4c85b0();
              connect_newphone_on_destroy(uVar1,uVar7,uVar8,0x2cb3d3f4);
              uVar32 = FUN_0c7d6290();
              if ((int)uVar32 == 0) {
                adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar32 >> 0x20),uVar6,uVar9);
                detail_refresh(uVar1,uVar7);
                FUN_0c7d63f8(uVar1,extraout_r1_03,(int)uVar30,uVar10);
              }
              else {
                goto_sport_waiting_page(uVar1);
                FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
              }
            }
          }
        }
        return uVar31;
      }
      uVar17 = uVar3 + 0x10 & 0xfffffff0;
      iVar16 = FUN_0c689664(uVar17);
      ((int *)ppbVar23)[0x10] = uVar17 | 1;
      ((int *)ppbVar23)[0x11] = uVar3;
      ((int *)ppbVar23)[0x12] = iVar16;
    }
    func_0x0c4c7d80(iVar16,iVar12,uVar3 + 1);
  }
  else {
    ((int *)ppbVar23)[0x10] = *piVar5;
    ((int *)ppbVar23)[0x11] = ((int *)ppbVar23)[6];
    ((int *)ppbVar23)[0x12] = ((int *)ppbVar23)[7];
  }
  *(undefined1 *)((int *)ppbVar23 + 0x13) = 5;
  ((int *)ppbVar23)[0xc] = 0;
  piVar5 = (int *)FUN_0c689664(0x1c);
  if (piVar5 == (int *)0x0) {
    ((int *)ppbVar23)[0xc] = 0;
    bVar18 = *(byte *)((int *)ppbVar23 + 0x10) & 1;
    if (pcVar26 != (code *)&UNK_0c8b3f1d) goto code_r0x0c7f660a;
  }
  else {
    *piVar5 = 0x2cda7030;
    piVar5[1] = ((int *)ppbVar23)[0xe];
    piVar5[2] = ((int *)ppbVar23)[0xf];
    ((int *)ppbVar23)[0xc] = (int)piVar5;
    iVar12 = ((int *)ppbVar23)[0x10];
    iVar16 = ((int *)ppbVar23)[0x11];
    iVar13 = ((int *)ppbVar23)[0x12];
    ((int *)ppbVar23)[0x10] = 0;
    piVar5[3] = iVar12;
    piVar5[4] = iVar16;
    piVar5[5] = iVar13;
    ((int *)ppbVar23)[0x11] = 0;
    ((int *)ppbVar23)[0x12] = 0;
    *(undefined1 *)(piVar5 + 6) = 5;
    if (pcVar26 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piVar5 + 0x14))(piVar5);
      goto code_r0x0c7f65b6;
    }
    bVar18 = 0;
code_r0x0c7f660a:
    (*pcVar26)(piVar4,(int *)ppbVar23 + 8);
    piVar5 = (int *)((int *)ppbVar23)[0xc];
    if (piVar5 == (int *)ppbVar23 + 8) {
      (**(code **)(((int *)ppbVar23)[8] + 0x10))();
    }
    else if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))();
    }
  }
  if (bVar18 != 0) {
    FUN_0c688864(((int *)ppbVar23)[0x12],((int *)ppbVar23)[0x10] & 0xfffffffe);
  }
code_r0x0c7f65b6:
  if ((int)((uint)*(byte *)((int *)ppbVar23 + 5) << 0x1f) < 0) {
    FUN_0c688864(((int *)ppbVar23)[7],((int *)ppbVar23)[5] & 0xfffffffe);
  }
  return 0x100000001;
}


