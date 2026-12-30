// FUN_0c7f6460 @ 0xc7f6460  (thumb)

undefined8 FUN_0c7f6460(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 auStack_ac [2];
  undefined4 uStack_a4;
  int iStack_a0;
  int *piStack_9c;
  int iStack_98;
  code *pcStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int aiStack_58 [4];
  int *piStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  
  uStack_80 = uRam2013ceb4;
  uVar14 = execute_scene();
  iStack_74 = (int)uVar14;
  if (in_stack_00000000 < 1) {
    return 0x100000000;
  }
  uStack_80 = 0x2cca599c;
  uVar14 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar14 >> 0x20),*in_stack_00000004,
                        in_stack_00000004[1]);
  uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar6 = (undefined4)uVar14;
  uStack_80 = 0x2cca5970;
  uVar14 = FUN_0c7d6a38(param_1,uVar13,*in_stack_00000004,in_stack_00000004[1]);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_80 = 0x2cc99780;
  uVar15 = FUN_0c7d6a38(param_1,uVar9,*in_stack_00000004,in_stack_00000004[1]);
  uStack_70 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_6c = (undefined4)uVar15;
  uVar15 = FUN_0c689664(0xc);
  puVar2 = (undefined4 *)uVar15;
  uStack_80 = 0;
  uVar15 = page_white_destroy(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13);
  *puVar2 = (int)uVar15;
  uStack_80 = 0;
  uVar15 = page_white_destroy(param_1,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar9);
  puVar2[1] = (int)uVar15;
  uStack_64 = 0;
  uStack_60 = 0;
  iStack_5c = 0;
  iVar3 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar15 >> 0x20),uStack_6c,uStack_70);
  if (iVar3 != 0) {
    iStack_78 = iVar3;
    FUN_0c15d974(&uStack_64,iVar3);
    detail_refresh(param_1,iStack_78);
  }
  iVar3 = (uStack_64 & 0xff) << 0x1f;
  uVar11 = uStack_60;
  if (-1 < iVar3) {
    uVar11 = (uStack_64 & 0xff) >> 1;
  }
  if (uVar11 == 0) {
    FUN_0c15d974(&uStack_64,0x2cb57fb0);
    iVar3 = extraout_r1_01;
  }
  FUN_0c7d63f8(param_1,iVar3,uVar6,uVar13);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar14,uVar9);
  FUN_0c7d63f8(param_1,extraout_r1_00,uStack_6c,uStack_70);
  piVar4 = (int *)FUN_0c851a40(param_1);
  iVar3 = iStack_5c;
  uVar11 = uStack_60;
  uVar10 = uStack_64 & 0xff;
  iStack_40 = iStack_74;
  pcVar12 = *(code **)(*piVar4 + 0x58);
  puStack_3c = puVar2;
  if ((int)(uVar10 << 0x1f) < 0) {
    if (uStack_60 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uStack_60 << 1));
      iVar5 = (int)&uStack_38 + 1;
    }
    else {
      if (0xffffffef < uStack_60) {
        uVar13 = 0xc7f6675;
        heapcheck();
        iStack_a0 = piVar4[2];
        piStack_9c = piVar4 + 4;
        uStack_a4 = *(undefined4 *)(uVar10 + (int)piStack_9c);
        *(char *)piStack_9c = (char)*(undefined4 *)((int)piStack_9c + iStack_a0);
        uVar1 = *(undefined1 *)((int)piVar4 + 0x2e);
        iStack_98 = piVar4[3] + -0x1d;
        iStack_90 = iVar3;
        pcStack_94 = pcVar12;
        uStack_8c = uVar6;
        puStack_88 = &uStack_64;
        uStack_84 = uVar13;
        iVar3 = execute_scene(uVar1,uRam2013ceb4,*piVar4,extraout_r1_02 >> 0x12,uRam2013ceb4);
        piVar4 = *(int **)(iVar3 + 0x28);
        if ((piVar4 == (int *)0x0) ||
           (iVar3 = (**(code **)(*piVar4 + 0x6c))(piVar4,0x9d,auStack_ac), iVar3 != 0)) {
          uVar14 = 0x200000000;
        }
        else {
          uVar6 = func_0x0c4c85b0(auStack_ac[0]);
          uVar14 = connect_newphone_on_destroy(uVar1,auStack_ac[0],uVar6,0x2cb3d3f4);
          uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar6 = (undefined4)uVar14;
          uVar15 = FUN_0c7d6290();
          if ((int)uVar15 != 0) {
            goto_sport_waiting_page(uVar1);
            return 0x600000000;
          }
          uVar15 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13,0x2cb4dfe4);
          if ((int)uVar15 != 0) {
            uVar15 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13,0x2cb4dfe4);
            uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
            uVar16 = FUN_0c7d62d8();
            if ((int)uVar16 == 0) {
              FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
            }
            else {
              uVar7 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar9);
              uVar8 = func_0x0c4c85b0();
              connect_newphone_on_destroy(uVar1,uVar7,uVar8,0x2cb3d3f4);
              uVar16 = FUN_0c7d6290();
              if ((int)uVar16 == 0) {
                adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar16 >> 0x20),uVar6,uVar13,0x2cb4dfe4);
                detail_refresh(uVar1,uVar7);
                FUN_0c7d63f8(uVar1,extraout_r1_03,(int)uVar15,uVar9);
              }
              else {
                goto_sport_waiting_page(uVar1);
                FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
              }
            }
          }
        }
        return uVar14;
      }
      uVar10 = uStack_60 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar10);
      uStack_38 = uVar10 | 1;
      uStack_34 = uVar11;
      iStack_30 = iVar5;
    }
    func_0x0c4c7d80(iVar5,iVar3,uVar11 + 1);
  }
  else {
    uStack_38 = uStack_64;
    uStack_34 = uStack_60;
    iStack_30 = iStack_5c;
  }
  uStack_2c = 5;
  piStack_48 = (int *)0x0;
  piStack_48 = (int *)FUN_0c689664(0x1c);
  uVar11 = uStack_38;
  if (piStack_48 == (int *)0x0) {
    uVar11 = uStack_38 & 1;
    if (pcVar12 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
  }
  else {
    *piStack_48 = 0x2cda7030;
    piStack_48[1] = iStack_40;
    piStack_48[2] = (int)puStack_3c;
    uStack_38 = 0;
    piStack_48[3] = uVar11;
    piStack_48[4] = uStack_34;
    piStack_48[5] = iStack_30;
    uStack_34 = 0;
    iStack_30 = 0;
    *(undefined1 *)(piStack_48 + 6) = 5;
    if (pcVar12 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piStack_48 + 0x14))(piStack_48);
      goto LAB_0c7f65b6;
    }
    uVar11 = 0;
LAB_0c7f660a:
    (*pcVar12)(piVar4,aiStack_58);
    if (piStack_48 == aiStack_58) {
      (**(code **)(aiStack_58[0] + 0x10))();
    }
    else if (piStack_48 != (int *)0x0) {
      (**(code **)(*piStack_48 + 0x14))();
    }
  }
  if (uVar11 != 0) {
    FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  }
LAB_0c7f65b6:
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
  }
  return 0x100000001;
}


