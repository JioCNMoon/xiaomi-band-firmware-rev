// click_btn_event_cb @ 0xc16fa00  (thumb)

/* WARNING: Instruction at (ram,0x0c1efdfe) overlaps instruction at (ram,0x0c1efdfc)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
click_btn_event_cb(int *param_1,undefined4 param_2,int param_3,undefined1 *param_4,
                  undefined4 param_5,undefined4 param_6,undefined *param_7)

{
  ushort uVar1;
  int *piVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_r1;
  short sVar10;
  undefined2 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined1 *unaff_r9;
  int iVar15;
  int unaff_r11;
  uint uVar16;
  undefined1 *puVar17;
  uint *puVar18;
  undefined *puVar19;
  int unaff_s16;
  undefined8 uVar20;
  undefined *in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000194;
  undefined1 auStack_a8 [16];
  int aiStack_98 [5];
  int *piStack_84;
  int *piStack_80;
  uint uStack_7c;
  int *piStack_78;
  undefined1 *puStack_74;
  undefined1 *puStack_70;
  int iStack_6c;
  int iStack_68;
  undefined *puStack_64;
  undefined1 auStack_60 [24];
  int iStack_48;
  undefined *puStack_44;
  int *piStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int *piStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  
  puVar17 = auStack_60;
  iVar15 = *param_1;
  if (&iStack_48 < *(int **)(*(int *)(iVar15 + 0x18) + 0x78)) {
    FUN_0c1509d8(iVar15);
    return (undefined1 *)0xffffffff;
                    /* WARNING: Read-only address (ram,0x0c16fa7f) is written */
  }
  if (param_4 + 0xb < (undefined1 *)0x12) {
    puVar6 = param_4;
    if ((undefined1 *)0x7 < param_4) {
      if ((undefined1 *)0xfffffff8 < param_4) {
        switch(param_4 + 7) {
        case (undefined1 *)0x0:
          uVar4 = FUN_0c1c073c(param_1,2);
          FUN_0c1bba44(uVar4,1);
          param_2 = 3;
        case (undefined1 *)0x5:
          uVar4 = FUN_0c1c073c(param_1,param_2);
          FUN_0c1bba44(uVar4,1);
          uVar4 = FUN_0c1bae32(*(undefined4 *)(param_3 + 4),0);
          func_0x0c4349c0(&param_6,0);
          FUN_0c1d9218(&param_6);
          param_6 = *(undefined4 *)(param_3 + 4);
          in_stack_0000002c = 0xfffffff0;
          in_stack_00000030 = 300;
          param_7 = &UNK_0c26f7c9;
          in_stack_00000020 = &UNK_0c258359;
          in_stack_00000024 = uVar4;
          in_stack_00000028 = uVar4;
          FUN_0c1dbb58(&param_6);
          uVar9 = (uint)*(ushort *)(*(int *)(param_3 + 4) + 0x36);
          func_0x0c4349c0(&iStack_48,0,0x4c);
          FUN_0c1d9218(&iStack_48);
          iStack_48 = *(int *)(param_3 + 4);
          puStack_28 = (undefined *)uVar9;
          uVar20 = FUN_0c486004(uVar9);
          FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x3fe00000);
          FUN_0c486638();
          puStack_44 = &UNK_0c26f731;
          piStack_30 = *(int **)(param_3 + 0xc);
          puStack_2c = &UNK_0c258359;
          FUN_0c1dbb58(&iStack_48);
          *param_4 = 1;
          puVar6 = (undefined1 *)FUN_0c1c2efa(param_1,4,0);
          return puVar6;
        case (undefined1 *)0x1:
        case (undefined1 *)0x2:
        case (undefined1 *)0x3:
          func_0x0c4349c0(&uStack_3c);
          uStack_38 = CONCAT22(0x13,(undefined2)uStack_38);
          puStack_28 = &UNK_0c436481;
          piStack_30 = param_1;
          puVar6 = (undefined1 *)FUN_0c3ca7b4(&uStack_3c);
          return puVar6;
        case (undefined1 *)0x4:
          do {
            uVar9 = FUN_0c44f230(unaff_r9);
            puStack_44 = (undefined *)uVar9;
            uVar3 = FUN_0c44f220(unaff_r9);
            puStack_2c = (undefined *)(uint)*(ushort *)(unaff_r9 + 0x14);
            piStack_30 = (int *)(uint)(ushort)(*(short *)(unaff_r9 + 0x18) + 1U);
            uStack_38 = (uint)*(ushort *)(unaff_r9 + 0x16);
            iStack_48 = (int)(short)((*(short *)(unaff_r9 + 0x18) + 1U) -
                                    *(ushort *)(unaff_r9 + 0x14));
            uStack_3c = (uint)(ushort)(*(short *)(unaff_r9 + 0x1a) + 1U);
            sVar10 = (short)puStack_44;
            if (((uVar9 & 0x6000) == 0x2000) &&
               (iVar8 = (int)(short)((ushort)uVar9 & 0x9fff), iVar8 < 0x7d1)) {
              if (1000 < iVar8) {
                iVar8 = 1000 - iVar8;
              }
              sVar10 = (short)((iStack_48 * iVar8) / 100);
            }
            if (((uVar3 & 0x6000) == 0x2000) &&
               (iVar8 = (int)(short)(uVar3 & 0x9fff), iVar8 < 0x7d1)) {
              if (1000 < iVar8) {
                iVar8 = 1000 - iVar8;
              }
              uVar3 = (ushort)(((short)((*(short *)(unaff_r9 + 0x1a) + 1U) -
                                       *(ushort *)(unaff_r9 + 0x16)) * iVar8) / 100);
            }
            uVar3 = (short)param_1 + uVar3;
            uVar1 = (short)piStack_40 + sVar10;
            puStack_44 = (undefined *)(uint)uVar1;
            piStack_40 = (int *)(uint)uVar3;
            puVar19 = &UNK_0c1efe81;
            iVar8 = mcu_opus_evt_handler(unaff_r9);
            piVar2 = piStack_40;
            piVar13 = (int *)(int)(short)uVar1;
            param_1 = (int *)(int)(short)uVar3;
            if (iVar8 == 0) {
              uStack_38 = (uint)puStack_44;
              iVar8 = watch_stress(unaff_s16,0);
              if (iVar8 == 1) {
                piVar13 = (int *)(int)(short)(((short)puStack_2c - (short)piStack_30) +
                                              (short)unaff_r11 + (short)uStack_38);
              }
            }
            else {
              puVar7 = (undefined1 *)(iVar8 + -2);
              puVar6 = puVar7;
              piVar14 = &iStack_48;
              puVar18 = (uint *)auStack_60;
              switch(puVar7) {
              case (undefined1 *)0x0:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case (undefined1 *)0x1:
                FUN_0c1bafe2(piVar13,5,0,0xffffffe4);
                puVar6 = (undefined1 *)close_sync_timer(piVar13,&UNK_0c2e94a3,7,0);
                return puVar6;
              case (undefined1 *)0x2:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case (undefined1 *)0x3:
                if ((short)piVar13[1] == 0) {
                  halt_baddata();
                }
                return (undefined1 *)((uint)puStack_44 & 0xffff);
              case (undefined1 *)0x4:
                uStack_7c = (uint)*(ushort *)(piStack_40 + 1);
                puVar17 = auStack_a8;
                piVar14 = aiStack_98;
                piStack_84 = piVar13;
                piStack_80 = param_1;
                piStack_78 = &iStack_48;
                puStack_74 = param_4;
                puStack_70 = unaff_r9;
                iStack_6c = iVar15;
                iStack_68 = unaff_r11;
                puStack_64 = puVar19;
                puVar6 = (undefined1 *)FUN_0c26c744(*(uint *)((int)piStack_40 + 2) & 0xff);
                param_1 = piVar2;
                param_4 = puVar7;
              case (undefined1 *)0x6:
                puVar7 = (undefined1 *)FUN_0c26c780(*(uint *)((int)param_1 + 2) & 0xff);
                unaff_r9 = puVar6;
                puVar18 = (uint *)puVar17;
              case (undefined1 *)0x5:
                piVar14[2] = (int)puVar7;
                if (unaff_r9 == (undefined1 *)0x0) {
                  puVar6 = (undefined1 *)FUN_0c06b0e8(3,0x2c6b88ff,0x2c6bf31a,0x2c6b909e);
                  return puVar6;
                }
                puVar18[1] = 0;
                puVar18[2] = 0x66;
                *puVar18 = 0;
                uVar4 = FUN_0c4747bc(0xff,0xff,0xff,0);
                uVar3 = FUN_0c2606ac(5);
                uVar9 = uVar3 - 0x80;
                *puVar18 = (uint)uVar3;
                puVar18[1] = uVar9;
                piVar14[3] = uVar9;
                iVar15 = 0x2c6bf31a;
                FUN_0c06b0e8(6,0x2c6b8918,0x2c6bf31a,0x2c6b909e);
                for (uVar9 = 0;
                    (uVar16 = uVar9 & 0xffff, uVar16 < *(uint *)((int)param_1 + 6) &&
                    (uVar16 < (uint)piVar14[2])); uVar9 = uVar9 + 1) {
                  *(uint *)(*(int *)((int)param_1 + 10) + uVar16 * 0xc + 4) =
                       (uint)*(ushort *)(unaff_r9 + uVar16 * 0x14 + 0xe);
                  iVar8 = FUN_0c26f464(param_4,unaff_r9 + uVar16 * 0x14,
                                       uVar16 * 0xc + *(int *)((int)param_1 + 10));
                  iVar15 = piVar14[3];
                  if ((iVar15 < (int)(uVar16 - 1)) && (iVar8 != 0)) {
                    iVar15 = 0;
                    FUN_0c1c303a(iVar8,uVar4);
                  }
                }
                iVar8 = 0;
                do {
                  if (iVar8 == 3) {
                    iVar15 = 0x2c6b88ce;
                  }
                  if (iVar8 != 3) {
                    iVar15 = *(int *)(iVar8 * 4 + 0x2c6b8b68);
                  }
                  piVar14[1] = (int)(short)((short)iVar8 * 0x4c + 0x99);
                  piVar14[2] = iVar15;
                  iVar5 = FUN_0c1bef90(0x2c6b9808,param_4);
                  pag_main_anim_state_changed_cb();
                  FUN_0c26f05c(iVar5,piVar14[2]);
                  FUN_0c268eec(iVar5,0x38);
                  iVar15 = *(int *)(iVar5 + 0x28);
                  iVar12 = piVar14[1];
                  *(undefined2 *)(iVar5 + 0x36) = 0x38;
                  if (iVar15 != 0) {
                    if (*(short *)(iVar15 + 0x2c) < 1) {
                      uVar11 = 0x100;
                    }
                    else {
                      uVar11 = (undefined2)(0x3800 / (uint)(int)*(short *)(iVar15 + 0x2c));
                    }
                    *(undefined2 *)(iVar15 + 0x36) = uVar11;
                  }
                  piVar14[2] = iVar12;
                  FUN_0c1bef78(iVar5,1);
                  iVar15 = 0x16;
                  puVar6 = (undefined1 *)FUN_0c1bafe2(iVar5,1,0x16,piVar14[2]);
                  if (piVar14[3] < iVar8) {
                    iVar15 = 0xffff;
                    FUN_0c1c2f3a(iVar5,0xff000000);
                    iVar5 = *(int *)(iVar5 + 0x28);
                    piVar14[2] = iVar5;
                    FUN_0c44f140(iVar5,uVar4);
                    puVar6 = (undefined1 *)FUN_0c44f130(piVar14[2],0xff);
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 != 4);
                return puVar6;
              case (undefined1 *)0x7:
                    /* WARNING: Read-only address (ram,0x0c16fa7f) is written */
                    /* WARNING: Read-only address (ram,0x0c16fa7f) is written */
                return puVar7;
              }
            }
code_r0x0c1efeea:
            iVar8 = watch_stress(unaff_s16,0);
            if (iVar8 == 1) {
              piVar13 = (int *)(int)(short)((((short)puStack_2c - (short)piStack_30) +
                                            (short)unaff_r11) - (short)piVar13);
            }
            do {
              FUN_0c1bc476(unaff_r9,piVar13,param_1);
              uStack_34 = uStack_34 + 1;
              if ((uint)(*(int **)(iVar15 + 8))[1] <= uStack_34) {
                iVar8 = FUN_0c1ba64c(iVar15,0);
                iVar5 = FUN_0c1ba65a(iVar15,0);
                if ((iVar8 == 0x27d1) || (iVar5 == 0x27d1)) {
                  FUN_0c482318(iVar15);
                }
                puVar6 = (undefined1 *)FUN_0c1c0ad4(iVar15,0x2d,0);
                return puVar6;
              }
              unaff_r9 = *(undefined1 **)(**(int **)(iVar15 + 8) + uStack_34 * 4);
              if (unaff_r9 == (undefined1 *)0x0) {
                unaff_s16 = 0;
              }
              else {
                unaff_s16 = *(int *)(unaff_r9 + 4);
              }
              piVar13 = (int *)FUN_0c1bae24(unaff_r9,0);
              piStack_40 = piVar13;
              param_1 = (int *)FUN_0c1bae32(unaff_r9,0);
            } while (unaff_s16 == 0);
            unaff_r11 = watch_sleep(unaff_s16);
            param_4 = (undefined1 *)FUN_0c1bb024(unaff_s16);
            if ((((uint)piVar13 & 0x6000) == 0x2000) &&
               (iVar8 = (int)(short)((ushort)piVar13 & 0x9fff), iVar8 < 0x7d1)) {
              if (1000 < iVar8) {
                iVar8 = 1000 - iVar8;
              }
              piStack_40 = (int *)(int)(short)((iVar8 * unaff_r11) / 100);
            }
            if ((((uint)param_1 & 0x6000) == 0x2000) &&
               (iVar8 = (int)(short)((ushort)param_1 & 0x9fff), iVar8 < 0x7d1)) {
              if (1000 < iVar8) {
                iVar8 = 1000 - iVar8;
              }
              param_1 = (int *)(int)(short)((iVar8 * (int)param_4) / 100);
            }
          } while( true );
        case (undefined1 *)0x6:
                    /* WARNING (jumptable): Read-only address (ram,0x0c16fa7f) is written */
                    /* WARNING: Read-only address (ram,0x0c16fa7f) is written */
          UNK_0c16fa7f = SUB41(param_4 + 7,0);
          piVar13 = (int *)(int)(short)(((short)(unaff_r11 / 2) - (short)(param_3 >> 1)) + -0x594);
          param_1 = (int *)(int)(short)(((short)uStack_38 - (short)uStack_3c) + (short)param_4 +
                                       (short)param_2);
          goto code_r0x0c1efeea;
        }
      }
      goto LAB_0c16fa50;
    }
  }
  else {
    puVar6 = (undefined1 *)0x7;
  }
  switch(puVar6) {
  case (undefined1 *)0x0:
    load_slot_position_from_file(param_1 + 1,5);
    FUN_0c14bbce(param_1 + 1,param_3 >> 0x1f ^ param_3 << 1);
    return (undefined1 *)0x0;
  case (undefined1 *)0x1:
    uVar9 = param_3 + 3U & 0xff;
    break;
  case (undefined1 *)0x2:
    uVar9 = 1;
    break;
  case (undefined1 *)0x3:
    uVar9 = 2;
    break;
  default:
LAB_0c16fa50:
    FUN_0c14da0e(*param_1,0x2c663601,puVar6);
    return (undefined1 *)0xffffffff;
  case (undefined1 *)0x7:
    load_slot_position_from_file(param_1 + 1,6);
    FUN_0c16a54c(param_1,extraout_r1,param_3,param_4 + _dnd_mode_lvx_event_cb);
    return (undefined1 *)0x0;
  }
  load_slot_position_from_file(param_1 + 1,uVar9);
                    /* WARNING: Read-only address (ram,0x0c16fa7f) is written */
  return (undefined1 *)0x0;
                    /* WARNING: Read-only address (ram,0x0c16fa7f) is written */
}


