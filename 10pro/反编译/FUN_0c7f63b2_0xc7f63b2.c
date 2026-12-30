// FUN_0c7f63b2 @ 0xc7f63b2  (thumb)

undefined8 FUN_0c7f63b2(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar10;
  int in_r3;
  uint uVar11;
  uint unaff_r4;
  byte bVar12;
  uint uVar13;
  undefined4 *unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  code *pcVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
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
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  
  if (unaff_r4 < 0xb) {
    *(char *)(unaff_r7 + 0x40) = (char)(unaff_r4 << 1);
    iVar3 = unaff_r7 + 0x41;
  }
  else {
    if (0xffffffef < unaff_r4) {
      heapcheck();
      iStack_20 = unaff_r6[2];
      puStack_1c = unaff_r6 + 4;
      uStack_24 = *(undefined4 *)(in_r3 + (int)puStack_1c);
      *(char *)puStack_1c = (char)*(undefined4 *)((int)puStack_1c + iStack_20);
      uVar1 = *(undefined1 *)((int)unaff_r6 + 0x2e);
      iStack_18 = unaff_r6[3] + -0x1d;
      uStack_80 = uRam2013ceb4;
      uVar16 = execute_scene(uVar1,uRam2013ceb4,*unaff_r6,extraout_r1 >> 0x12);
      iStack_74 = (int)uVar16;
      if (in_stack_00000000 < 1) {
        return 0x100000000;
      }
      uStack_80 = 0x2cca599c;
      uVar16 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar16 >> 0x20),*in_stack_00000004,
                            in_stack_00000004[1]);
      uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar5 = (undefined4)uVar16;
      uStack_80 = 0x2cca5970;
      uVar16 = FUN_0c7d6a38(uVar1,uVar15,*in_stack_00000004,in_stack_00000004[1]);
      uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_80 = 0x2cc99780;
      uVar17 = FUN_0c7d6a38(uVar1,uVar9,*in_stack_00000004,in_stack_00000004[1]);
      uStack_70 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_6c = (undefined4)uVar17;
      uVar17 = FUN_0c689664(0xc);
      puVar4 = (undefined4 *)uVar17;
      uStack_80 = 0;
      uVar17 = page_white_destroy(uVar1,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar15);
      *puVar4 = (int)uVar17;
      uStack_80 = 0;
      uVar17 = page_white_destroy(uVar1,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,uVar9);
      puVar4[1] = (int)uVar17;
      uStack_64 = 0;
      uStack_60 = 0;
      iStack_5c = 0;
      iVar3 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar17 >> 0x20),uStack_6c,uStack_70);
      if (iVar3 != 0) {
        iStack_78 = iVar3;
        FUN_0c15d974(&uStack_64,iVar3);
        detail_refresh(uVar1,iStack_78);
      }
      iVar3 = (uStack_64 & 0xff) << 0x1f;
      uVar13 = uStack_60;
      if (-1 < iVar3) {
        uVar13 = (uStack_64 & 0xff) >> 1;
      }
      if (uVar13 == 0) {
        FUN_0c15d974(&uStack_64,0x2cb57fb0);
        iVar3 = extraout_r1_02;
      }
      FUN_0c7d63f8(uVar1,iVar3,uVar5,uVar15);
      FUN_0c7d63f8(uVar1,extraout_r1_00,(int)uVar16,uVar9);
      FUN_0c7d63f8(uVar1,extraout_r1_01,uStack_6c,uStack_70);
      piVar2 = (int *)FUN_0c851a40(uVar1);
      iVar3 = iStack_5c;
      uVar13 = uStack_60;
      uVar11 = uStack_64 & 0xff;
      iStack_40 = iStack_74;
      pcVar14 = *(code **)(*piVar2 + 0x58);
      puStack_3c = puVar4;
      if ((int)(uVar11 << 0x1f) < 0) {
        if (uStack_60 < 0xb) {
          uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uStack_60 << 1));
          iVar8 = (int)&uStack_38 + 1;
        }
        else {
          if (0xffffffef < uStack_60) {
            uVar15 = 0xc7f6675;
            heapcheck();
            iStack_a0 = piVar2[2];
            piStack_9c = piVar2 + 4;
            uStack_a4 = *(undefined4 *)(uVar11 + (int)piStack_9c);
            *(char *)piStack_9c = (char)*(undefined4 *)((int)piStack_9c + iStack_a0);
            uVar1 = *(undefined1 *)((int)piVar2 + 0x2e);
            iStack_98 = piVar2[3] + -0x1d;
            iStack_90 = iVar3;
            pcStack_94 = pcVar14;
            uStack_8c = uVar5;
            puStack_88 = &uStack_64;
            uStack_84 = uVar15;
            iVar3 = execute_scene(uVar1,uRam2013ceb4,*piVar2,extraout_r1_03 >> 0x12,uRam2013ceb4);
            piVar2 = *(int **)(iVar3 + 0x28);
            if ((piVar2 == (int *)0x0) ||
               (iVar3 = (**(code **)(*piVar2 + 0x6c))(piVar2,0x9d,auStack_ac), iVar3 != 0)) {
              uVar16 = 0x200000000;
            }
            else {
              uVar5 = func_0x0c4c85b0(auStack_ac[0]);
              uVar16 = connect_newphone_on_destroy(uVar1,auStack_ac[0],uVar5,0x2cb3d3f4);
              uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
              uVar5 = (undefined4)uVar16;
              uVar17 = FUN_0c7d6290();
              if ((int)uVar17 != 0) {
                goto_sport_waiting_page(uVar1);
                return 0x600000000;
              }
              uVar17 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar15,0x2cb4dfe4);
              if ((int)uVar17 != 0) {
                uVar17 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar15,0x2cb4dfe4
                                     );
                uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
                uVar18 = FUN_0c7d62d8();
                if ((int)uVar18 == 0) {
                  FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
                }
                else {
                  uVar6 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar9);
                  uVar7 = func_0x0c4c85b0();
                  connect_newphone_on_destroy(uVar1,uVar6,uVar7,0x2cb3d3f4);
                  uVar18 = FUN_0c7d6290();
                  if ((int)uVar18 == 0) {
                    adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar18 >> 0x20),uVar5,uVar15,
                                        0x2cb4dfe4);
                    detail_refresh(uVar1,uVar6);
                    FUN_0c7d63f8(uVar1,extraout_r1_04,(int)uVar17,uVar9);
                  }
                  else {
                    goto_sport_waiting_page(uVar1);
                    FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
                  }
                }
              }
            }
            return uVar16;
          }
          uVar11 = uStack_60 + 0x10 & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar11);
          uStack_38 = uVar11 | 1;
          uStack_34 = uVar13;
          iStack_30 = iVar8;
        }
        func_0x0c4c7d80(iVar8,iVar3,uVar13 + 1);
      }
      else {
        uStack_38 = uStack_64;
        uStack_34 = uStack_60;
        iStack_30 = iStack_5c;
      }
      uStack_2c = 5;
      piStack_48 = (int *)0x0;
      piStack_48 = (int *)FUN_0c689664(0x1c);
      uVar13 = uStack_38;
      if (piStack_48 == (int *)0x0) {
        uVar13 = uStack_38 & 1;
        if (pcVar14 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
      }
      else {
        *piStack_48 = 0x2cda7030;
        piStack_48[1] = iStack_40;
        piStack_48[2] = (int)puStack_3c;
        uStack_38 = 0;
        piStack_48[3] = uVar13;
        piStack_48[4] = uStack_34;
        piStack_48[5] = iStack_30;
        uStack_34 = 0;
        iStack_30 = 0;
        *(undefined1 *)(piStack_48 + 6) = 5;
        if (pcVar14 == (code *)&UNK_0c8b3f1d) {
          (**(code **)(*piStack_48 + 0x14))(piStack_48);
          goto LAB_0c7f65b6;
        }
        uVar13 = 0;
LAB_0c7f660a:
        (*pcVar14)(piVar2,aiStack_58);
        if (piStack_48 == aiStack_58) {
          (**(code **)(aiStack_58[0] + 0x10))();
        }
        else if (piStack_48 != (int *)0x0) {
          (**(code **)(*piStack_48 + 0x14))();
        }
      }
      if (uVar13 != 0) {
        FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
      }
LAB_0c7f65b6:
      if ((int)(uStack_64 << 0x1f) < 0) {
        FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
      }
      return 0x100000001;
    }
    uVar13 = unaff_r4 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar13);
    *(uint *)(unaff_r7 + 0x40) = uVar13 | 1;
    *(uint *)(unaff_r7 + 0x44) = unaff_r4;
    *(int *)(unaff_r7 + 0x48) = iVar3;
  }
  func_0x0c4c7d80(iVar3);
  *(undefined1 *)(unaff_r7 + 0x4c) = 4;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  piVar2 = (int *)FUN_0c689664(0x1c);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    bVar12 = *(byte *)(unaff_r7 + 0x40) & 1;
    if (unaff_r8 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f63da;
  }
  else {
    *piVar2 = 0x2cda7030;
    piVar2[1] = *(int *)(unaff_r7 + 0x38);
    piVar2[2] = *(int *)(unaff_r7 + 0x3c);
    *(int **)(unaff_r7 + 0x30) = piVar2;
    iVar3 = *(int *)(unaff_r7 + 0x40);
    iVar8 = *(int *)(unaff_r7 + 0x44);
    iVar10 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    piVar2[3] = iVar3;
    piVar2[4] = iVar8;
    piVar2[5] = iVar10;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    *(undefined1 *)(piVar2 + 6) = 4;
    if (unaff_r8 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piVar2 + 0x14))(piVar2);
      goto LAB_0c7f6386;
    }
    bVar12 = 0;
LAB_0c7f63da:
    (*unaff_r8)();
    piVar2 = *(int **)(unaff_r7 + 0x30);
    if (piVar2 == (int *)(unaff_r7 + 0x20)) {
      (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
    }
    else if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
  }
  if (bVar12 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
LAB_0c7f6386:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  return 0x100000001;
}


