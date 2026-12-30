// FUN_0c7f646a @ 0xc7f646a  (thumb)

undefined8 FUN_0c7f646a(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_r7;
  code *pcVar15;
  undefined4 uVar16;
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
  
  uStack00000000 = *param_2;
  iVar14 = unaff_r7[0x1e];
  puVar13 = (undefined4 *)unaff_r7[0x1f];
  uVar17 = execute_scene();
  unaff_r7[1] = (int)uVar17;
  if (iVar14 < 1) {
    return 0x100000000;
  }
  uStack00000000 = 0x2cca599c;
  uVar17 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar17 >> 0x20),*puVar13,puVar13[1]);
  uVar16 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = (undefined4)uVar17;
  uStack00000000 = 0x2cca5970;
  uVar17 = FUN_0c7d6a38(param_1,uVar16,*puVar13,puVar13[1]);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack00000000 = 0x2cc99780;
  uVar18 = FUN_0c7d6a38(param_1,uVar7,*puVar13,puVar13[1]);
  unaff_r7[2] = (int)((ulonglong)uVar18 >> 0x20);
  unaff_r7[3] = (int)uVar18;
  uVar18 = FUN_0c689664(0xc);
  puVar13 = (undefined4 *)uVar18;
  uStack00000000 = 0;
  uVar18 = page_white_destroy(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar4,uVar16);
  *puVar13 = (int)uVar18;
  uStack00000000 = 0;
  uVar18 = page_white_destroy(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar7);
  iVar9 = unaff_r7[2];
  iVar14 = unaff_r7[3];
  puVar13[1] = (int)uVar18;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  iVar14 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar18 >> 0x20),iVar14,iVar9);
  piVar3 = unaff_r7 + 5;
  if (iVar14 != 0) {
    *unaff_r7 = iVar14;
    FUN_0c15d974(piVar3,iVar14);
    detail_refresh(param_1,*unaff_r7);
  }
  iVar14 = (uint)*(byte *)(unaff_r7 + 5) << 0x1f;
  if (iVar14 < 0) {
    uVar10 = unaff_r7[6];
  }
  else {
    uVar10 = (uint)(*(byte *)(unaff_r7 + 5) >> 1);
  }
  if (uVar10 == 0) {
    FUN_0c15d974(piVar3,0x2cb57fb0);
    iVar14 = extraout_r1_01;
  }
  FUN_0c7d63f8(param_1,iVar14,uVar4,uVar16);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar17,uVar7);
  FUN_0c7d63f8(param_1,extraout_r1_00,unaff_r7[3],unaff_r7[2]);
  piVar2 = (int *)FUN_0c851a40(param_1);
  uVar10 = (uint)*(byte *)(unaff_r7 + 5);
  unaff_r7[0xe] = unaff_r7[1];
  unaff_r7[0xf] = (int)puVar13;
  pcVar15 = *(code **)(*piVar2 + 0x58);
  if ((int)(uVar10 << 0x1f) < 0) {
    uVar11 = unaff_r7[6];
    iVar14 = unaff_r7[7];
    if (uVar11 < 0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)(uVar11 << 1);
      iVar9 = (int)unaff_r7 + 0x41;
    }
    else {
      if (0xffffffef < uVar11) {
        uVar16 = 0xc7f6675;
        heapcheck();
        iStack_20 = piVar2[2];
        piStack_1c = piVar2 + 4;
        uStack_24 = *(undefined4 *)(uVar10 + (int)piStack_1c);
        *(char *)piStack_1c = (char)*(undefined4 *)((int)piStack_1c + iStack_20);
        uVar1 = *(undefined1 *)((int)piVar2 + 0x2e);
        iStack_18 = piVar2[3] + -0x1d;
        pcStack_14 = pcVar15;
        iStack_10 = iVar14;
        uStack_c = uVar4;
        piStack_8 = piVar3;
        uStack_4 = uVar16;
        iVar14 = execute_scene(uVar1,uRam2013ceb4,*piVar2,extraout_r1_02 >> 0x12,uRam2013ceb4);
        piVar3 = *(int **)(iVar14 + 0x28);
        if ((piVar3 == (int *)0x0) ||
           (iVar14 = (**(code **)(*piVar3 + 0x6c))(piVar3,0x9d,auStack_2c), iVar14 != 0)) {
          uVar17 = 0x200000000;
        }
        else {
          uVar4 = func_0x0c4c85b0(auStack_2c[0]);
          uVar17 = connect_newphone_on_destroy(uVar1,auStack_2c[0],uVar4,0x2cb3d3f4);
          uVar16 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar4 = (undefined4)uVar17;
          uVar18 = FUN_0c7d6290();
          if ((int)uVar18 != 0) {
            goto_sport_waiting_page(uVar1);
            return 0x600000000;
          }
          uVar18 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar4,uVar16,0x2cb4dfe4);
          if ((int)uVar18 != 0) {
            uVar18 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar4,uVar16,0x2cb4dfe4);
            uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
            uVar19 = FUN_0c7d62d8();
            if ((int)uVar19 == 0) {
              FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
            }
            else {
              uVar5 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar7);
              uVar6 = func_0x0c4c85b0();
              connect_newphone_on_destroy(uVar1,uVar5,uVar6,0x2cb3d3f4);
              uVar19 = FUN_0c7d6290();
              if ((int)uVar19 == 0) {
                adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar19 >> 0x20),uVar4,uVar16,0x2cb4dfe4);
                detail_refresh(uVar1,uVar5);
                FUN_0c7d63f8(uVar1,extraout_r1_03,(int)uVar18,uVar7);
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
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar10);
      unaff_r7[0x10] = uVar10 | 1;
      unaff_r7[0x11] = uVar11;
      unaff_r7[0x12] = iVar9;
    }
    func_0x0c4c7d80(iVar9,iVar14,uVar11 + 1);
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
    bVar12 = *(byte *)(unaff_r7 + 0x10) & 1;
    if (pcVar15 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
  }
  else {
    *piVar3 = 0x2cda7030;
    piVar3[1] = unaff_r7[0xe];
    piVar3[2] = unaff_r7[0xf];
    unaff_r7[0xc] = (int)piVar3;
    iVar14 = unaff_r7[0x10];
    iVar9 = unaff_r7[0x11];
    iVar8 = unaff_r7[0x12];
    unaff_r7[0x10] = 0;
    piVar3[3] = iVar14;
    piVar3[4] = iVar9;
    piVar3[5] = iVar8;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    *(undefined1 *)(piVar3 + 6) = 5;
    if (pcVar15 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piVar3 + 0x14))(piVar3);
      goto LAB_0c7f65b6;
    }
    bVar12 = 0;
LAB_0c7f660a:
    (*pcVar15)(piVar2,unaff_r7 + 8);
    piVar3 = (int *)unaff_r7[0xc];
    if (piVar3 == unaff_r7 + 8) {
      (**(code **)(unaff_r7[8] + 0x10))();
    }
    else if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
  }
  if (bVar12 != 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
  }
LAB_0c7f65b6:
  if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  return 0x100000001;
}


