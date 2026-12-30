// FUN_0c7f64a4 @ 0xc7f64a4  (thumb)

undefined8 FUN_0c7f64a4(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint extraout_r1;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1_00;
  int iVar12;
  undefined4 in_r3;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  int *unaff_r7;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack00000000;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  code *pcStack_14;
  int iStack_10;
  
  uStack00000000 = in_r3;
  uVar17 = FUN_0c7d6a38();
  unaff_r7[2] = (int)((ulonglong)uVar17 >> 0x20);
  unaff_r7[3] = (int)uVar17;
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  uStack00000000 = 0;
  uVar3 = page_white_destroy();
  *puVar2 = uVar3;
  uStack00000000 = 0;
  uVar3 = page_white_destroy();
  puVar2[1] = uVar3;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  iVar4 = FUN_0c7d6d04();
  piVar6 = unaff_r7 + 5;
  if (iVar4 != 0) {
    *unaff_r7 = iVar4;
    FUN_0c15d974(piVar6,iVar4);
    detail_refresh();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
    uVar13 = unaff_r7[6];
  }
  else {
    uVar13 = (uint)(*(byte *)(unaff_r7 + 5) >> 1);
  }
  if (uVar13 == 0) {
    FUN_0c15d974(piVar6,0x2cb57fb0);
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  piVar5 = (int *)FUN_0c851a40();
  uVar13 = (uint)*(byte *)(unaff_r7 + 5);
  unaff_r7[0xe] = unaff_r7[1];
  unaff_r7[0xf] = (int)puVar2;
  pcVar16 = *(code **)(*piVar5 + 0x58);
  if ((int)(uVar13 << 0x1f) < 0) {
    uVar14 = unaff_r7[6];
    iVar4 = unaff_r7[7];
    if (uVar14 < 0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)(uVar14 << 1);
      iVar9 = (int)unaff_r7 + 0x41;
    }
    else {
      if (0xffffffef < uVar14) {
        heapcheck();
        iStack_20 = piVar5[2];
        piStack_1c = piVar5 + 4;
        uStack_24 = *(undefined4 *)(uVar13 + (int)piStack_1c);
        *(char *)piStack_1c = (char)*(undefined4 *)((int)piStack_1c + iStack_20);
        uVar1 = *(undefined1 *)((int)piVar5 + 0x2e);
        iStack_18 = piVar5[3] + -0x1d;
        pcStack_14 = pcVar16;
        iStack_10 = iVar4;
        iVar4 = execute_scene(uVar1,uRam2013ceb4,*piVar5,extraout_r1 >> 0x12,uRam2013ceb4);
        piVar6 = *(int **)(iVar4 + 0x28);
        if ((piVar6 == (int *)0x0) ||
           (iVar4 = (**(code **)(*piVar6 + 0x6c))(piVar6,0x9d,auStack_2c), iVar4 != 0)) {
          uVar17 = 0x200000000;
        }
        else {
          uVar3 = func_0x0c4c85b0(auStack_2c[0]);
          uVar17 = connect_newphone_on_destroy(uVar1,auStack_2c[0],uVar3,0x2cb3d3f4);
          uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar3 = (undefined4)uVar17;
          uVar18 = FUN_0c7d6290();
          if ((int)uVar18 != 0) {
            goto_sport_waiting_page(uVar1);
            return 0x600000000;
          }
          uVar18 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar3,uVar10,0x2cb4dfe4);
          if ((int)uVar18 != 0) {
            uVar18 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar3,uVar10,0x2cb4dfe4);
            uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
            uVar19 = FUN_0c7d62d8();
            if ((int)uVar19 == 0) {
              FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
            }
            else {
              uVar7 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar11);
              uVar8 = func_0x0c4c85b0();
              connect_newphone_on_destroy(uVar1,uVar7,uVar8,0x2cb3d3f4);
              uVar19 = FUN_0c7d6290();
              if ((int)uVar19 == 0) {
                adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar19 >> 0x20),uVar3,uVar10,0x2cb4dfe4);
                detail_refresh(uVar1,uVar7);
                FUN_0c7d63f8(uVar1,extraout_r1_00,(int)uVar18,uVar11);
              }
              else {
                goto_sport_waiting_page(uVar1);
                FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
              }
            }
          }
        }
        return uVar17;
      }
      uVar13 = uVar14 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar13);
      unaff_r7[0x10] = uVar13 | 1;
      unaff_r7[0x11] = uVar14;
      unaff_r7[0x12] = iVar9;
    }
    func_0x0c4c7d80(iVar9,iVar4,uVar14 + 1);
  }
  else {
    unaff_r7[0x10] = *piVar6;
    unaff_r7[0x11] = unaff_r7[6];
    unaff_r7[0x12] = unaff_r7[7];
  }
  *(undefined1 *)(unaff_r7 + 0x13) = 5;
  unaff_r7[0xc] = 0;
  piVar6 = (int *)FUN_0c689664(0x1c);
  if (piVar6 == (int *)0x0) {
    unaff_r7[0xc] = 0;
    bVar15 = *(byte *)(unaff_r7 + 0x10) & 1;
    if (pcVar16 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
  }
  else {
    *piVar6 = 0x2cda7030;
    piVar6[1] = unaff_r7[0xe];
    piVar6[2] = unaff_r7[0xf];
    unaff_r7[0xc] = (int)piVar6;
    iVar4 = unaff_r7[0x10];
    iVar9 = unaff_r7[0x11];
    iVar12 = unaff_r7[0x12];
    unaff_r7[0x10] = 0;
    piVar6[3] = iVar4;
    piVar6[4] = iVar9;
    piVar6[5] = iVar12;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    *(undefined1 *)(piVar6 + 6) = 5;
    if (pcVar16 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piVar6 + 0x14))(piVar6);
      goto LAB_0c7f65b6;
    }
    bVar15 = 0;
LAB_0c7f660a:
    (*pcVar16)(piVar5,unaff_r7 + 8);
    piVar6 = (int *)unaff_r7[0xc];
    if (piVar6 == unaff_r7 + 8) {
      (**(code **)(unaff_r7[8] + 0x10))();
    }
    else if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))();
    }
  }
  if (bVar15 != 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
  }
LAB_0c7f65b6:
  if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  return 0x100000001;
}


