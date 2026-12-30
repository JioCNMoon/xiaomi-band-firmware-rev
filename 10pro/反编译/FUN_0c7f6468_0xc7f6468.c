// FUN_0c7f6468 @ 0xc7f6468  (thumb)

undefined8 FUN_0c7f6468(undefined4 param_1,undefined4 *param_2)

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
  undefined4 uStack00000000;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int *in_stack_00000038;
  int in_stack_00000040;
  undefined4 *in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  int in_stack_00000050;
  undefined1 in_stack_00000054;
  int in_stack_00000080;
  undefined4 *in_stack_00000084;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  code *pcStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  puVar2 = in_stack_00000084;
  iVar3 = in_stack_00000080;
  uStack00000000 = *param_2;
  uVar14 = execute_scene();
  iVar5 = (int)uVar14;
  if (iVar3 < 1) {
    return 0x100000000;
  }
  uStack00000000 = 0x2cca599c;
  uVar14 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar14 >> 0x20),*puVar2,puVar2[1]);
  uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar6 = (undefined4)uVar14;
  uStack00000000 = 0x2cca5970;
  uVar14 = FUN_0c7d6a38(param_1,uVar13,*puVar2,puVar2[1]);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack00000000 = 0x2cc99780;
  uVar15 = FUN_0c7d6a38(param_1,uVar9,*puVar2,puVar2[1]);
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = FUN_0c689664(0xc);
  puVar2 = (undefined4 *)uVar16;
  uStack00000000 = 0;
  uVar16 = page_white_destroy(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar6,uVar13);
  *puVar2 = (int)uVar16;
  uStack00000000 = 0;
  uVar16 = page_white_destroy(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,uVar9);
  puVar2[1] = (int)uVar16;
  in_stack_0000001c = 0;
  in_stack_00000020 = 0;
  in_stack_00000024 = 0;
  iVar3 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar7);
  if (iVar3 != 0) {
    FUN_0c15d974(&stack0x0000001c,iVar3);
    detail_refresh(param_1,iVar3);
  }
  iVar3 = (in_stack_0000001c & 0xff) << 0x1f;
  uVar11 = in_stack_00000020;
  if (-1 < iVar3) {
    uVar11 = (in_stack_0000001c & 0xff) >> 1;
  }
  if (uVar11 == 0) {
    FUN_0c15d974(&stack0x0000001c,0x2cb57fb0);
    iVar3 = extraout_r1_01;
  }
  FUN_0c7d63f8(param_1,iVar3,uVar6,uVar13);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar14,uVar9);
  FUN_0c7d63f8(param_1,extraout_r1_00,(int)uVar15,uVar7);
  piVar4 = (int *)FUN_0c851a40(param_1);
  iVar3 = in_stack_00000024;
  uVar11 = in_stack_00000020;
  uVar10 = in_stack_0000001c & 0xff;
  pcVar12 = *(code **)(*piVar4 + 0x58);
  in_stack_00000040 = iVar5;
  in_stack_00000044 = puVar2;
  if ((int)(uVar10 << 0x1f) < 0) {
    if (in_stack_00000020 < 0xb) {
      in_stack_00000048 = CONCAT31(in_stack_00000048._1_3_,(char)(in_stack_00000020 << 1));
      iVar5 = (int)&stack0x00000048 + 1;
    }
    else {
      if (0xffffffef < in_stack_00000020) {
        uVar13 = 0xc7f6675;
        heapcheck();
        iStack_20 = piVar4[2];
        piStack_1c = piVar4 + 4;
        uStack_24 = *(undefined4 *)(uVar10 + (int)piStack_1c);
        *(char *)piStack_1c = (char)*(undefined4 *)((int)piStack_1c + iStack_20);
        uVar1 = *(undefined1 *)((int)piVar4 + 0x2e);
        iStack_18 = piVar4[3] + -0x1d;
        iStack_10 = iVar3;
        pcStack_14 = pcVar12;
        uStack_c = uVar6;
        puStack_8 = &stack0x0000001c;
        uStack_4 = uVar13;
        iVar3 = execute_scene(uVar1,uRam2013ceb4,*piVar4,extraout_r1_02 >> 0x12,uRam2013ceb4);
        piVar4 = *(int **)(iVar3 + 0x28);
        if ((piVar4 == (int *)0x0) ||
           (iVar3 = (**(code **)(*piVar4 + 0x6c))(piVar4,0x9d,auStack_2c), iVar3 != 0)) {
          uVar14 = 0x200000000;
        }
        else {
          uVar6 = func_0x0c4c85b0(auStack_2c[0]);
          uVar14 = connect_newphone_on_destroy(uVar1,auStack_2c[0],uVar6,0x2cb3d3f4);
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
      uVar10 = in_stack_00000020 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar10);
      in_stack_00000048 = uVar10 | 1;
      in_stack_0000004c = uVar11;
      in_stack_00000050 = iVar5;
    }
    func_0x0c4c7d80(iVar5,iVar3,uVar11 + 1);
  }
  else {
    in_stack_00000048 = in_stack_0000001c;
    in_stack_0000004c = in_stack_00000020;
    in_stack_00000050 = in_stack_00000024;
  }
  in_stack_00000054 = 5;
  in_stack_00000038 = (int *)0x0;
  in_stack_00000038 = (int *)FUN_0c689664(0x1c);
  uVar11 = in_stack_00000048;
  if (in_stack_00000038 == (int *)0x0) {
    uVar11 = in_stack_00000048 & 1;
    if (pcVar12 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
  }
  else {
    *in_stack_00000038 = 0x2cda7030;
    in_stack_00000038[1] = in_stack_00000040;
    in_stack_00000038[2] = (int)in_stack_00000044;
    in_stack_00000048 = 0;
    in_stack_00000038[3] = uVar11;
    in_stack_00000038[4] = in_stack_0000004c;
    in_stack_00000038[5] = in_stack_00000050;
    in_stack_0000004c = 0;
    in_stack_00000050 = 0;
    *(undefined1 *)(in_stack_00000038 + 6) = 5;
    if (pcVar12 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*in_stack_00000038 + 0x14))(in_stack_00000038);
      goto LAB_0c7f65b6;
    }
    uVar11 = 0;
LAB_0c7f660a:
    (*pcVar12)(piVar4,&stack0x00000028);
    if (in_stack_00000038 == &stack0x00000028) {
      (**(code **)(in_stack_00000028 + 0x10))();
    }
    else if (in_stack_00000038 != (int *)0x0) {
      (**(code **)(*in_stack_00000038 + 0x14))();
    }
  }
  if (uVar11 != 0) {
    FUN_0c688864(in_stack_00000050,in_stack_00000048 & 0xfffffffe);
  }
LAB_0c7f65b6:
  if ((int)(in_stack_0000001c << 0x1f) < 0) {
    FUN_0c688864(in_stack_00000024,in_stack_0000001c & 0xfffffffe);
  }
  return 0x100000001;
}


