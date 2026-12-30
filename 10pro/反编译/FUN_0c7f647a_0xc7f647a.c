// FUN_0c7f647a @ 0xc7f647a  (thumb)

undefined8 FUN_0c7f647a(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint extraout_r1;
  undefined4 uVar11;
  undefined4 extraout_r1_00;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  int *unaff_r7;
  code *pcVar16;
  char in_NG;
  bool in_ZR;
  char in_OV;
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
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  unaff_r7[1] = param_1;
  if (in_ZR || in_NG != in_OV) {
    return 0x100000000;
  }
  uStack00000000 = 0x2cca599c;
  uVar2 = FUN_0c7d6a38();
  uStack00000000 = 0x2cca5970;
  FUN_0c7d6a38();
  uStack00000000 = 0x2cc99780;
  uVar17 = FUN_0c7d6a38();
  unaff_r7[2] = (int)((ulonglong)uVar17 >> 0x20);
  unaff_r7[3] = (int)uVar17;
  puVar3 = (undefined4 *)FUN_0c689664(0xc);
  uStack00000000 = 0;
  uVar4 = page_white_destroy();
  *puVar3 = uVar4;
  uStack00000000 = 0;
  uVar4 = page_white_destroy();
  puVar3[1] = uVar4;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  iVar5 = FUN_0c7d6d04();
  piVar7 = unaff_r7 + 5;
  if (iVar5 != 0) {
    *unaff_r7 = iVar5;
    FUN_0c15d974(piVar7,iVar5);
    detail_refresh();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
    uVar13 = unaff_r7[6];
  }
  else {
    uVar13 = (uint)(*(byte *)(unaff_r7 + 5) >> 1);
  }
  if (uVar13 == 0) {
    FUN_0c15d974(piVar7,0x2cb57fb0);
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  piVar6 = (int *)FUN_0c851a40();
  uVar13 = (uint)*(byte *)(unaff_r7 + 5);
  unaff_r7[0xe] = unaff_r7[1];
  unaff_r7[0xf] = (int)puVar3;
  pcVar16 = *(code **)(*piVar6 + 0x58);
  if ((int)(uVar13 << 0x1f) < 0) {
    uVar14 = unaff_r7[6];
    iVar5 = unaff_r7[7];
    if (uVar14 < 0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)(uVar14 << 1);
      iVar10 = (int)unaff_r7 + 0x41;
    }
    else {
      if (0xffffffef < uVar14) {
        uVar4 = 0xc7f6675;
        heapcheck();
        iStack_20 = piVar6[2];
        piStack_1c = piVar6 + 4;
        uStack_24 = *(undefined4 *)(uVar13 + (int)piStack_1c);
        *(char *)piStack_1c = (char)*(undefined4 *)((int)piStack_1c + iStack_20);
        uVar1 = *(undefined1 *)((int)piVar6 + 0x2e);
        iStack_18 = piVar6[3] + -0x1d;
        pcStack_14 = pcVar16;
        iStack_10 = iVar5;
        uStack_c = uVar2;
        piStack_8 = piVar7;
        uStack_4 = uVar4;
        iVar5 = execute_scene(uVar1,uRam2013ceb4,*piVar6,extraout_r1 >> 0x12,uRam2013ceb4);
        piVar7 = *(int **)(iVar5 + 0x28);
        if ((piVar7 == (int *)0x0) ||
           (iVar5 = (**(code **)(*piVar7 + 0x6c))(piVar7,0x9d,auStack_2c), iVar5 != 0)) {
          uVar17 = 0x200000000;
        }
        else {
          uVar2 = func_0x0c4c85b0(auStack_2c[0]);
          uVar17 = connect_newphone_on_destroy(uVar1,auStack_2c[0],uVar2,0x2cb3d3f4);
          uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar2 = (undefined4)uVar17;
          uVar18 = FUN_0c7d6290();
          if ((int)uVar18 != 0) {
            goto_sport_waiting_page(uVar1);
            return 0x600000000;
          }
          uVar18 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar2,uVar4,0x2cb4dfe4);
          if ((int)uVar18 != 0) {
            uVar18 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar2,uVar4,0x2cb4dfe4);
            uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
            uVar19 = FUN_0c7d62d8();
            if ((int)uVar19 == 0) {
              FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
            }
            else {
              uVar8 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar11);
              uVar9 = func_0x0c4c85b0();
              connect_newphone_on_destroy(uVar1,uVar8,uVar9,0x2cb3d3f4);
              uVar19 = FUN_0c7d6290();
              if ((int)uVar19 == 0) {
                adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar19 >> 0x20),uVar2,uVar4,0x2cb4dfe4);
                detail_refresh(uVar1,uVar8);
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
      iVar10 = FUN_0c689664(uVar13);
      unaff_r7[0x10] = uVar13 | 1;
      unaff_r7[0x11] = uVar14;
      unaff_r7[0x12] = iVar10;
    }
    func_0x0c4c7d80(iVar10,iVar5,uVar14 + 1);
  }
  else {
    unaff_r7[0x10] = *piVar7;
    unaff_r7[0x11] = unaff_r7[6];
    unaff_r7[0x12] = unaff_r7[7];
  }
  *(undefined1 *)(unaff_r7 + 0x13) = 5;
  unaff_r7[0xc] = 0;
  piVar7 = (int *)FUN_0c689664(0x1c);
  if (piVar7 == (int *)0x0) {
    unaff_r7[0xc] = 0;
    bVar15 = *(byte *)(unaff_r7 + 0x10) & 1;
    if (pcVar16 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
  }
  else {
    *piVar7 = 0x2cda7030;
    piVar7[1] = unaff_r7[0xe];
    piVar7[2] = unaff_r7[0xf];
    unaff_r7[0xc] = (int)piVar7;
    iVar5 = unaff_r7[0x10];
    iVar10 = unaff_r7[0x11];
    iVar12 = unaff_r7[0x12];
    unaff_r7[0x10] = 0;
    piVar7[3] = iVar5;
    piVar7[4] = iVar10;
    piVar7[5] = iVar12;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    *(undefined1 *)(piVar7 + 6) = 5;
    if (pcVar16 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piVar7 + 0x14))(piVar7);
      goto LAB_0c7f65b6;
    }
    bVar15 = 0;
LAB_0c7f660a:
    (*pcVar16)(piVar6,unaff_r7 + 8);
    piVar7 = (int *)unaff_r7[0xc];
    if (piVar7 == unaff_r7 + 8) {
      (**(code **)(unaff_r7[8] + 0x10))();
    }
    else if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x14))();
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


