// FUN_0c27109c @ 0xc27109c  (thumb)

/* WARNING: Instruction at (ram,0x0c3323e6) overlaps instruction at (ram,0x0c3323e4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code *******
FUN_0c27109c(code *******param_1,code *******param_2,undefined4 param_3,code *******param_4,
            code *param_5,code *******param_6)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  code *******pppppppcVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  code *******pppppppcVar14;
  code *******pppppppcVar15;
  code cVar16;
  code cVar17;
  code *******pppppppcVar18;
  code ******ppppppcVar19;
  code *******pppppppcVar20;
  code *pcVar21;
  code *pcVar22;
  uint uVar23;
  uint uVar24;
  code *pcVar25;
  code *pcVar26;
  code *******pppppppcVar27;
  code *******pppppppcVar28;
  undefined4 *puVar29;
  uint uVar30;
  code *******pppppppcVar31;
  char *pcVar32;
  int iVar33;
  code *******pppppppcVar34;
  undefined4 uVar35;
  code *******pppppppcVar36;
  code *******unaff_r8;
  code ******ppppppcVar37;
  code *pcVar38;
  code *******pppppppcVar39;
  code *******pppppppcVar40;
  code *******pppppppcVar41;
  code *******pppppppcVar42;
  code *******in_r12;
  int iVar43;
  code *******pppppppcVar44;
  code *******pppppppcVar45;
  code *******pppppppcVar46;
  code *******pppppppcVar47;
  code *******pppppppcVar48;
  code *******pppppppcVar49;
  code *******pppppppcVar50;
  code *******pppppppcVar51;
  code *******pppppppcVar52;
  code *******pppppppcVar53;
  code *******pppppppcVar54;
  code *******pppppppcVar55;
  code *******pppppppcVar56;
  code *******pppppppcVar57;
  code *******pppppppcVar58;
  undefined *in_lr;
  bool bVar59;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined8 unaff_d11;
  ulonglong uVar60;
  undefined8 uVar61;
  longlong lVar62;
  uint auStack_c8 [5];
  code *******pppppppcStack_b4;
  code *******pppppppcStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  code *******pppppppcStack_a4;
  code *******pppppppcStack_a0;
  code *******pppppppcStack_9c;
  code *******pppppppcStack_98;
  undefined *puStack_94;
  code *******pppppppcStack_90;
  code *******pppppppcStack_8c;
  undefined4 uStack_88;
  code *******pppppppcStack_84;
  code *******pppppppcStack_80;
  code *******pppppppcStack_7c;
  code *******pppppppcStack_78;
  code *******pppppppcStack_74;
  code *******pppppppcStack_70;
  code *******pppppppcStack_6c;
  code *******pppppppcStack_68;
  code *******pppppppcStack_64;
  code *******pppppppcStack_60;
  code *******pppppppcStack_5c;
  undefined8 uStack_58;
  code *******pppppppcStack_50;
  code *******pppppppcStack_4c;
  code *******pppppppcStack_48;
  code *******pppppppcStack_44;
  code ******ppppppcStack_40;
  code *******pppppppcStack_3c;
  code *******pppppppcStack_38;
  code ******ppppppcStack_34;
  
  uVar61 = CONCAT44(uStack_58._4_4_,(code *******)uStack_58);
  pppppppcVar55 = (code *******)&pppppppcStack_90;
  pppppppcVar46 = (code *******)&pppppppcStack_90;
  pppppppcVar15 = (code *******)&pppppppcStack_90;
  pppppppcVar45 = (code *******)&pppppppcStack_90;
  pppppppcVar36 = (code *******)&pppppppcStack_90;
  pppppppcVar44 = (code *******)&pppppppcStack_90;
  pppppppcVar27 = (code *******)&uStack_88;
  *(code *)param_4 = (code)0x0;
  pppppppcVar42 = param_1;
  pppppppcStack_74 = param_4;
  pppppppcStack_68 = param_2;
  if (*(code *)param_1 == (code)0x2d) {
    pppppppcVar40 = (code *******)(uint)(byte)*(code *)((int)param_1 + 1);
    if (pppppppcVar40 != (code *******)0x2d) {
      pppppppcStack_70 = (code *******)((int)param_1 + 2);
      pppppppcStack_84 = (code *******)0x2;
      pppppppcStack_7c = (code *******)0x1;
      uStack_88._2_2_ = 0x101;
      pppppppcStack_80 = (code *******)0x0;
      pppppppcStack_78 = (code *******)0x2ccf7098;
      goto LAB_0c2711a0;
    }
    pppppppcVar42 = (code *******)((int)param_1 + 2);
  }
  unaff_r8 = (code *******)func_0x0c4c85b0(pppppppcVar42);
  if (((*(code *)pppppppcVar42 == (code)0x6e) && (*(code *)((int)pppppppcVar42 + 1) == (code)0x6f))
     && (*(code *)((int)pppppppcVar42 + 2) == (code)0x2d)) {
    pppppppcVar42 = (code *******)((int)pppppppcVar42 + 3);
    pppppppcStack_84 = (code *******)0x1;
    pppppppcStack_70 = (code *******)0x1;
    pppppppcStack_80 = (code *******)0x0;
    pppppppcStack_7c = (code *******)0x0;
  }
  else {
    iVar6 = FUN_0c130c48(pppppppcVar42,0x2cb48704,7);
    if (iVar6 == 0) {
      pppppppcStack_84 = (code *******)0x2;
      pppppppcStack_80 = (code *******)0x1;
      pppppppcVar42 = (code *******)((int)pppppppcVar42 + 7);
      pppppppcStack_7c = (code *******)0x1;
      pppppppcStack_70 = (code *******)0x0;
    }
    else {
      pppppppcStack_84 = (code *******)0x2;
      pppppppcStack_80 = (code *******)0x0;
      pppppppcStack_70 = (code *******)0x0;
      pppppppcStack_7c = (code *******)0x1;
    }
  }
  iVar6 = 0;
  puVar29 = (undefined4 *)0x2ccf7098;
  pppppppcVar40 = (code *******)0x0;
  pppppppcStack_78 = (code *******)0x2ccf7098;
  pppppppcStack_64 = (code *******)0xffffffff;
  pppppppcStack_6c = (code *******)0x0;
  pppppppcVar18 = (code *******)0x0;
  do {
    while( true ) {
      pppppppcVar39 = pppppppcVar18;
      uVar35 = puVar29[1];
      in_lr = (undefined *)0xc27111b;
      uVar60 = FUN_0c261220(uVar35,pppppppcVar42,unaff_r8);
      if ((int)uVar60 == 0) break;
      in_lr = (undefined *)0xc271127;
      uVar60 = FUN_0c2611c0(uVar35,pppppppcVar42);
      iVar6 = iVar6 + 1;
      pppppppcStack_64 = pppppppcVar39;
      if ((int)uVar60 != 0) {
        pppppppcVar41 = (code *******)0x1;
        pppppppcStack_6c = (code *******)pppppppcStack_78[(int)pppppppcVar39 * 3];
        goto LAB_0c271f3a;
      }
      pppppppcStack_6c = (code *******)*puVar29;
      pppppppcVar40 = (code *******)0x1;
      puVar29 = puVar29 + 3;
      pppppppcVar18 = (code *******)((int)pppppppcVar39 + 1);
      pppppppcVar41 = (code *******)0x1;
      if ((code *******)((int)pppppppcVar39 + 1) == (code *******)0x108) goto LAB_0c271146;
    }
    puVar29 = puVar29 + 3;
    uVar60 = uVar60 & 0xffffffff00000000;
    pppppppcVar18 = (code *******)((int)pppppppcVar39 + 1);
    pppppppcVar41 = pppppppcVar40;
  } while ((code *******)((int)pppppppcVar39 + 1) != (code *******)0x108);
LAB_0c271146:
  if (1 < iVar6) {
    return (code *******)0x1;
  }
  if ((int)pppppppcStack_64 < 0) {
    return (code *******)0x2;
  }
LAB_0c271f3a:
  pppppppcVar18 = pppppppcStack_64;
  if (pppppppcStack_70 == (code *******)0x0) {
    if (pppppppcStack_80 == (code *******)0x0) {
      cVar17 = *(code *)pppppppcStack_6c;
      goto LAB_0c271f68;
    }
    if (1 < (byte)*(code *)(pppppppcStack_78 + (int)pppppppcStack_64 * 3 + 2) - 2) {
      return (code *******)0x16;
    }
    in_lr = (undefined *)0xc271fed;
    uVar60 = FUN_0c27ca28(param_5,pppppppcStack_68,&pppppppcStack_48,&pppppppcStack_50);
    if ((code *******)uVar60 != (code *******)0x0) {
      FUN_0c240c54(&pppppppcStack_48);
      return (code *******)uVar60;
    }
    pppppppcStack_80 = (code *******)((uint)pppppppcStack_50 & 0xff);
    uVar60 = uVar60 & 0xffffffff00000000;
    unaff_r8 = (code *******)0x0;
    if (pppppppcStack_80 != (code *******)0x0) {
      in_lr = (undefined *)0xc272005;
      uVar60 = FUN_0c240e68(&pppppppcStack_48);
      pppppppcStack_68 = (code *******)uVar60;
    }
  }
  else {
    if (*(code *)(pppppppcStack_78 + (int)pppppppcStack_64 * 3 + 2) != (code)0x1) {
      return (code *******)0x12;
    }
    uVar60 = CONCAT44(pppppppcStack_78,(int)uVar60);
    if (pppppppcStack_80 != (code *******)0x0) {
      return (code *******)0x16;
    }
  }
  cVar17 = *(code *)pppppppcStack_6c;
LAB_0c271f68:
  uVar61 = CONCAT44(uStack_58._4_4_,(code *******)uStack_58);
  uVar35 = (undefined4)uVar60;
  pppppppcVar40 = (code *******)(uint)(byte)cVar17;
  pppppppcStack_70 = (code *******)((int)pppppppcStack_6c + 1);
  uStack_88._2_2_ = (ushort)pppppppcStack_7c & 0xff | (ushort)(((uint)pppppppcStack_7c & 0xff) << 8)
  ;
  if (pppppppcVar41 == (code *******)0x0) {
    cVar17 = *(code *)(pppppppcStack_78 + (int)((int)pppppppcStack_64 + (int)pppppppcVar18 * 2 + 2))
    ;
    if (1 < (byte)cVar17) goto LAB_0c2711ce;
    puVar29 = (undefined4 *)0x0;
    pppppppcVar18 = pppppppcStack_78;
  }
  else {
    cVar17 = *(code *)(pppppppcStack_78 + (int)((int)pppppppcStack_64 + (int)pppppppcVar18 * 2 + 2))
    ;
    puVar29 = (undefined4 *)(uint)(byte)*(code *)((int)pppppppcStack_6c + 1);
    pppppppcVar18 = pppppppcStack_6c;
    if (1 < (byte)cVar17) goto LAB_0c2711da;
  }
LAB_0c2712f0:
  pppppppcVar39 = (code *******)0x0;
  if ((cVar17 == (code)0x0) &&
     (pppppppcVar39 = (code *******)0x0, pppppppcStack_7c == (code *******)0x0)) {
    unaff_r8 = (code *******)0x10;
LAB_0c2712d6:
    if (pppppppcStack_80 != (code *******)0x0) {
      uStack_58 = uVar61;
      aod_alarm_cb(pppppppcStack_68);
      return unaff_r8;
    }
    return unaff_r8;
  }
LAB_0c2711f2:
  pppppppcVar31 = pppppppcStack_68;
  uStack_58._4_4_ = (code *******)((ulonglong)uVar61 >> 0x20);
  uStack_58._0_4_ = (code *******)uVar61;
  pppppppcVar14 = (code *******)(uVar60 >> 0x20);
  param_1 = (code *******)uVar60;
  cVar17 = SUB41(pppppppcStack_7c,0);
  uStack_58 = uVar61;
  switch(pppppppcVar40) {
  case (code *******)0x23:
    if (puVar29 == (undefined4 *)0x6d) {
      param_5[2] = (code)((byte)cVar17 ^ 1);
      goto code_r0x0c271792;
    }
    *(code ********)(param_5 + 0x10) = pppppppcStack_7c;
code_r0x0c271ef6:
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x24:
    switch(puVar29) {
    case (undefined4 *)0x21:
      *(code *)(param_6 + 0x93) = cVar17;
      goto code_r0x0c2736ec;
    default:
code_r0x0c272162:
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x23:
      *(code *)((int)param_6 + 0x26f) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x25:
      param_5[0xf] = cVar17;
      goto code_r0x0c272a1e;
    case (undefined4 *)0x26:
      in_lr = &UNK_0c273719;
      pppppppcVar40 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      if (pppppppcVar40 != (code *******)0x0) {
        pcVar8 = (char *)FUN_0c13097c(pppppppcVar40,0x2cc0f1cc);
        if (pcVar8 == (char *)0x0) {
          in_lr = &UNK_0c2737b3;
          param_1 = (code *******)aod_alarm_cb(pppppppcVar40);
          uVar61 = uStack_58;
        }
        else {
          pppppppcVar42 = (code *******)0x2cb498d0;
          pppppppcStack_64 = pppppppcVar40;
          do {
            if (*pcVar8 == '+') {
              iVar6 = 1;
              pcVar32 = pcVar8 + 1;
            }
            else if (*pcVar8 == '-') {
              iVar6 = 0;
              pcVar32 = pcVar8 + 1;
            }
            else {
              iVar6 = 1;
              pcVar32 = pcVar8;
            }
            iVar9 = FUN_0c2611c0(pcVar32,0x2cb498d0);
            if (iVar9 == 0) {
              iVar9 = FUN_0c2611c0(pcVar32,0x2cb4887c);
              if (iVar9 == 0) {
                iVar9 = FUN_0c2611c0(pcVar32,0x2cba21cc);
                if (iVar9 == 0) {
                  iVar6 = FUN_0c2413bc(pcVar8);
                  goto joined_r0x0c27374c;
                }
                param_5[0xe] = SUB41(iVar6,0);
              }
              else {
                param_5[0xf] = SUB41(iVar6,0);
              }
            }
            else {
              *(ushort *)(param_5 + 0xe) = (ushort)iVar6 | (ushort)(iVar6 << 8);
              iVar6 = FUN_0c2413bc(pcVar8);
joined_r0x0c27374c:
              if (iVar6 != 0) {
                unaff_r8 = (code *******)0xe;
                in_lr = &UNK_0c2737cd;
                param_1 = (code *******)aod_alarm_cb(pppppppcStack_64);
                uVar61 = uStack_58;
                goto code_r0x0c2712b2;
              }
            }
            pcVar8 = (char *)FUN_0c13097c(0,0x2cc0f1cc);
          } while (pcVar8 != (char *)0x0);
          in_lr = &UNK_0c2737ed;
          param_1 = (code *******)aod_alarm_cb(pppppppcStack_64);
          uVar61 = uStack_58;
        }
        goto code_r0x0c271792;
      }
      unaff_r8 = (code *******)0xe;
      param_1 = (code *******)0x0;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x30:
      *(code *)(param_6 + 0x9c) = cVar17;
code_r0x0c2719ae:
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x31:
      *(byte *)((int)param_6 + 0x273) = (byte)cVar17 ^ 1;
      goto code_r0x0c271792;
    case (undefined4 *)0x32:
      param_1 = (code *******)param_6[0x35];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c2738c1;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x35] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2738d1;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x35] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      }
      param_6[0x36] = (code ******)0x7;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x33:
      in_lr = &UNK_0c2738b1;
      param_1 = (code *******)FUN_0c2790dc(param_6 + 0x9d,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x34:
      *(code *)((int)param_6 + 0x271) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x35:
      if (param_6[0x37] != (code ******)0x0) {
        in_lr = &UNK_0c27387d;
        aod_alarm_cb();
        param_6[0x37] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c27388f;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x37] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x36:
      if (param_6[0x3c] != (code ******)0x0) {
        in_lr = &UNK_0c273853;
        aod_alarm_cb();
        param_6[0x3c] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273865;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x3c] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x37:
      *(code *)(param_6 + 0x8d) = cVar17;
      goto code_r0x0c271468;
    case (undefined4 *)0x38:
      param_1 = (code *******)param_6[0x35];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c27381b;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x35] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c27382b;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x35] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      }
      param_6[0x36] = (code ******)0x1;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x39:
      in_lr = &UNK_0c273a63;
      param_1 = (code *******)FUN_0c2790dc(param_6 + 0x9a,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x41:
      param_1 = (code *******)param_6[0x38];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c273a37;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x38] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273a4b;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x38] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 != (code *******)0x0) goto code_r0x0c2713ec;
        goto code_r0x0c27153a;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x42:
      in_lr = &UNK_0c273a27;
      param_1 = (code *******)configunit(param_6 + 0x39,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x43:
      *(code *)(param_6 + 10) = cVar17;
      goto code_r0x0c27195a;
    case (undefined4 *)0x44:
      *(code *)(param_6 + 0xc) = (code)0x1;
      in_lr = &UNK_0c273a0d;
      param_1 = (code *******)FUN_0c27924c(param_6,uRam200c9c98,param_6 + 0xb,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x45:
      *(code *)(param_6 + 0xe) = (code)0x1;
      in_lr = &UNK_0c2739e5;
      param_1 = (code *******)FUN_0c27924c(param_6,0x200c9c78,param_6 + 0xd,pppppppcStack_68);
      pppppppcVar40 = param_1;
      if (param_1 != (code *******)0x0) {
        pppppppcVar40 = (code *******)0x1;
      }
      unaff_r8 = (code *******)((int)pppppppcVar40 << 2);
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x46:
      in_lr = &UNK_0c2739cb;
      param_1 = (code *******)configunit(param_6 + 0x82,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x47:
      in_lr = &UNK_0c2739bb;
      param_1 = (code *******)FUN_0c2795dc(param_6,pppppppcStack_68);
      param_6[0xa1] = (code ******)param_1;
      uVar61 = uStack_58;
code_r0x0c2736ec:
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x48:
      if (param_6[0x3a] != (code ******)0x0) {
        in_lr = &UNK_0c273993;
        aod_alarm_cb();
        param_6[0x3a] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2739a5;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x3a] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x49:
      *(code *)((int)param_6 + 0x272) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x4a:
      in_lr = &UNK_0c273977;
      param_1 = (code *******)FUN_0c274878(param_5,0x2cb48834);
      unaff_r8 = (code *******)0x4;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x4b:
      *(code *)(param_6 + 0x3d) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x4c:
      in_lr = &UNK_0c27395f;
      param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb4884c);
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x4d:
      *(code *)(param_6 + 0xa7) = (code)0x0;
      if (param_6[0xa6] != (code ******)0x0) {
        in_lr = &UNK_0c273937;
        aod_alarm_cb();
        param_6[0xa6] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273947;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0xa6] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x4e:
      *(code *)((int)param_6 + 0x29e) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x4f:
      if (param_6[0x8f] != (code ******)0x0) {
        in_lr = &UNK_0c2738fd;
        aod_alarm_cb();
        param_6[0x8f] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c27390f;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x8f] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        goto code_r0x0c272cde;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x50:
      if (param_6[0x90] != (code ******)0x0) {
        in_lr = &UNK_0c272d77;
        aod_alarm_cb();
        param_6[0x90] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272d89;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x90] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x51:
      if (param_6[0xf] != (code ******)0x0) {
        aod_alarm_cb();
        param_6[0xf] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        ppppppcVar19 = (code ******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0xf] = ppppppcVar19;
        uVar61 = uStack_58;
        if (ppppppcVar19 == (code ******)0x0) goto code_r0x0c27153a;
      }
      in_lr = &UNK_0c272d67;
      param_1 = (code *******)FUN_0c2794d0(param_6[0xf]);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x52:
      in_lr = &UNK_0c272d3d;
      param_1 = (code *******)FUN_0c2791a0(param_6 + 0xa8,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x53:
      *(code *)(param_6 + 0x9b) = cVar17;
      goto code_r0x0c272d2a;
    case (undefined4 *)0x54:
      param_1 = (code *******)param_6[0x35];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c272d01;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x35] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272d11;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x35] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      }
      param_6[0x36] = (code ******)0x6;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x55:
      in_lr = &UNK_0c272cf1;
      param_1 = (code *******)configunit(param_6 + 0x83,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x56:
      *(code *)((int)param_6 + 0x24d) = cVar17;
code_r0x0c272cde:
      unaff_r8 = (code *******)0x0;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x57:
      *(code *)(param_6 + 0xa7) = (code)0x1;
      if (param_6[0xa6] != (code ******)0x0) {
        in_lr = &UNK_0c272cb9;
        aod_alarm_cb();
        param_6[0xa6] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272ccb;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0xa6] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 != (code *******)0x0) goto code_r0x0c27290a;
        goto code_r0x0c27153a;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x58:
      in_lr = &UNK_0c272ca3;
      param_1 = (code *******)FUN_0c27973c(param_6 + 0x75,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x59:
      *(code *)(param_6 + 0xa9) = cVar17;
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x5a:
      *(code *)((int)param_6 + 0x2a6) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x61:
      if (pppppppcStack_7c == (code *******)0x0) {
        *(code *)(param_6 + 0x8a) = cVar17;
      }
      else {
        if (cRam20103772 == '\0') {
          unaff_r8 = (code *******)0xc;
          break;
        }
        *(code *)(param_6 + 0x8a) = (code)0x1;
        in_lr = &UNK_0c272c6b;
        param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb487f0);
        uVar61 = uStack_58;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x62:
      in_lr = &UNK_0c272c47;
      param_1 = (code *******)aod_alarm_cb(param_6[0x20]);
      param_6[0x20] = (code ******)0x0;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x63:
      param_1 = (code *******)param_6[0x35];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c272c1b;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x35] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272c2b;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x35] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      }
      param_6[0x36] = (code ******)0x5;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x64:
      *(code *)(param_6 + 0x91) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x65:
      *(code *)(param_6 + 0x6f) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x66:
      *(code *)((int)param_6 + 0x1bd) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x67:
      in_lr = &UNK_0c272bed;
      param_1 = (code *******)FUN_0c2790dc(param_6 + 0x92,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x68:
      in_lr = &UNK_0c272bdd;
      param_1 = (code *******)FUN_0c279138(param_6 + 0x94,pppppppcStack_68,0x20c49b);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x69:
      in_lr = &UNK_0c272bb3;
      param_1 = (code *******)FUN_0c279138(param_6 + 0x95,pppppppcStack_68,0x20c49b);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    case (undefined4 *)0x6a:
      *(code *)((int)param_6 + 0x22b) = (code)0x1;
      in_lr = &UNK_0c272b8b;
      param_1 = (code *******)FUN_0c2795a0(param_6,pppppppcStack_68);
      param_6[0x8b] = (code ******)param_1;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x6b:
      if (cRam20103773 != '\0') {
        *(code *)((int)param_6 + 0x1ba) = cVar17;
        goto code_r0x0c271792;
      }
      unaff_r8 = (code *******)0xc;
      break;
    case (undefined4 *)0x6c:
      if (pppppppcStack_7c == (code *******)0x0) {
        param_6[0x99] = (code ******)((uint)param_6[0x99] & 0xfffffffe);
        goto code_r0x0c272162;
      }
      param_6[0x99] = (code ******)((uint)param_6[0x99] & 0xfffffffe | 1);
      goto code_r0x0c271792;
    case (undefined4 *)0x6d:
      if (param_6[0x96] != (code ******)0x0) {
        in_lr = &UNK_0c272b39;
        aod_alarm_cb();
        param_6[0x96] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272b4b;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x96] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x6e:
      *(code *)((int)param_6 + 0x1be) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x6f:
      param_5[0xe] = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x70:
      *(code *)((int)param_6 + 0x26d) = cVar17;
      goto code_r0x0c271792;
    case (undefined4 *)0x71:
      *(code *)((int)param_6 + 0x1b9) = cVar17;
code_r0x0c272b06:
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x72:
      in_lr = &UNK_0c272aa9;
      param_1 = (code *******)FUN_0c279554(param_6,pppppppcStack_68);
      param_6[0x98] = (code ******)param_1;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x73:
      pppppppcStack_48 = (code *******)0x0;
      pppppppcStack_44 = (code *******)((uint)pppppppcStack_44 & 0xff000000);
      cVar17 = *(code *)pppppppcStack_68;
      pppppppcVar40 = pppppppcStack_68;
      while ((byte)cVar17 - 0x30 < 10) {
        pppppppcVar40 = (code *******)((int)pppppppcVar40 + 1);
        cVar17 = *(code *)pppppppcVar40;
      }
      if ((byte)cVar17 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = xcE(pppppppcVar40,0x2cb4882c,&pppppppcStack_48);
        *(code *)pppppppcVar40 = (code)0x0;
      }
      in_lr = &UNK_0c272a87;
      param_1 = (code *******)FUN_0c2790dc(param_6 + 0x22,pppppppcStack_68);
      if ((param_1 == (code *******)0x0) && ((int)param_6[0x22] < 0x10000)) {
        if (iVar6 == 0) {
          param_6[0x23] = (code ******)0x1;
          unaff_r8 = (code *******)0x0;
          uVar61 = uStack_58;
        }
        else {
          in_lr = &UNK_0c272abf;
          param_1 = (code *******)FUN_0c2790dc(param_6 + 0x23,&pppppppcStack_48);
          if ((param_1 != (code *******)0x0) || (0xffff < (int)param_6[0x23]))
          goto code_r0x0c272ae6;
          ppppppcVar19 = (code ******)((int)param_6[0x23] - ((int)param_6[0x22] + -1));
          param_6[0x23] = ppppppcVar19;
          unaff_r8 = (code *******)((uint)((int)ppppppcVar19 < 1) << 2);
          uVar61 = uStack_58;
        }
      }
      else {
code_r0x0c272ae6:
        unaff_r8 = (code *******)0x4;
        uVar61 = uStack_58;
      }
      break;
    case (undefined4 *)0x74:
      param_1 = (code *******)param_6[0x35];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c272a31;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x35] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272a41;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x35] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      }
      param_6[0x36] = (code ******)0x4;
      uVar61 = uStack_58;
      goto code_r0x0c271792;
    case (undefined4 *)0x75:
      param_1 = (code *******)param_6[0x97];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c272a01;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x97] = (code ******)0x0;
      }
      if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271f1a;
      in_lr = &UNK_0c272a15;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x97] = (code ******)param_1;
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
code_r0x0c272a1e:
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x76:
      if ((pppppppcStack_7c == (code *******)0x0) || (cRam20103772 != '\0')) {
        *(code *)((int)param_6 + 0x229) = cVar17;
        goto code_r0x0c271792;
      }
      unaff_r8 = (code *******)0xc;
      break;
    case (undefined4 *)0x77:
      *(byte *)((int)param_6 + 0x26e) = (byte)cVar17 ^ 1;
      goto code_r0x0c271792;
    case (undefined4 *)0x78:
      if ((pppppppcStack_7c == (code *******)0x0) || (cRam20103772 != '\0')) {
        *(code *)((int)param_6 + 0x22a) = cVar17;
        goto code_r0x0c271792;
      }
      unaff_r8 = (code *******)0xc;
      break;
    case (undefined4 *)0x79:
      *(code *)((int)param_6 + 0x22b) = cVar17;
      if (param_6[0x8b] == (code ******)0x0) {
        param_6[0x8b] = (code ******)0x1;
      }
code_r0x0c271792:
      unaff_r8 = (code *******)0x0;
      break;
    case (undefined4 *)0x7a:
      if (*(int *)(param_5 + 0x14) != 0) {
        in_lr = &UNK_0c272e83;
        aod_alarm_cb();
        *(undefined4 *)(param_5 + 0x14) = 0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272e97;
        param_1 = (code *******)FUN_0c1306b4();
        *(code ********)(param_5 + 0x14) = param_1;
        goto joined_r0x0c272590;
      }
      goto code_r0x0c271f1a;
    case (undefined4 *)0x7e:
      in_lr = &UNK_0c272e71;
      param_1 = (code *******)FUN_0c2790dc(param_6 + 0xaa,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
    }
    break;
  default:
    unaff_r8 = (code *******)0x2;
    break;
  case (code *******)0x2a:
    pppppppcVar31 = (code *******)(puVar29 + -0xd);
    pppppppcVar20 = (code *******)&UNK_0c271cf4;
    pppppppcVar11 = param_1;
    pppppppcVar28 = pppppppcVar40;
    pppppppcVar34 = pppppppcVar31;
    pppppppcVar56 = (code *******)&pppppppcStack_90;
    pppppppcVar57 = (code *******)&pppppppcStack_90;
    pppppppcVar58 = (code *******)&pppppppcStack_90;
    pppppppcVar47 = (code *******)&pppppppcStack_90;
    pppppppcVar48 = (code *******)&pppppppcStack_90;
    pppppppcVar49 = (code *******)&pppppppcStack_90;
    pppppppcVar50 = (code *******)&pppppppcStack_90;
    pppppppcVar51 = (code *******)&pppppppcStack_90;
    pppppppcVar52 = (code *******)&pppppppcStack_90;
    pppppppcVar53 = (code *******)&pppppppcStack_90;
    pppppppcVar54 = (code *******)&pppppppcStack_90;
    uVar5 = CONCAT44(pppppppcVar31,unaff_r8);
    uVar4 = CONCAT44(pppppppcVar31,unaff_r8);
    switch(pppppppcVar31) {
    case (code *******)0x0:
      coprocessor_store(0xd,in_cr11,in_lr + -0x260);
      return (code *******)0x200cb314;
    case (code *******)0x1:
    case (code *******)0x3:
    case (code *******)0x4:
    case (code *******)0x5:
    case (code *******)0x6:
    case (code *******)0x7:
    case (code *******)0x8:
    case (code *******)0x9:
    case (code *******)0xa:
    case (code *******)0xb:
    case (code *******)0xd:
    case (code *******)0x17:
    case (code *******)0x18:
    case (code *******)0x1a:
    case (code *******)0x1b:
    case (code *******)0x1d:
    case (code *******)0x20:
    case (code *******)0x21:
    case (code *******)0x23:
    case (code *******)0x25:
    case (code *******)0x27:
    case (code *******)0x28:
    case (code *******)0x29:
    case (code *******)0x2a:
    case (code *******)0x2b:
    case (code *******)0x2c:
    case (code *******)0x2d:
    case (code *******)0x2e:
    case (code *******)0x3c:
    case (code *******)0x47:
    case (code *******)0x48:
    case (code *******)0x49:
FUN_0c331792:
      uVar30 = (int)param_1 - (int)pppppppcVar40;
code_r0x0c331794:
      in_r12 = (code *******)((int)in_r12 << 8);
      pppppppcVar20 = (code *******)(uVar30 | (int)pppppppcVar20 << 8);
      pppppppcVar27 = pppppppcVar18;
code_r0x0c33179c:
      pppppppcVar42 = (code *******)((int)pppppppcVar40 * ((uint)in_r12 >> 0xb));
      if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
        pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
        *(short *)pppppppcVar31 = (short)pppppppcVar40 - (short)((uint)pppppppcVar40 >> 5);
        pppppppcVar42 = (code *******)((int)in_r12 - (int)pppppppcVar42);
        param_1 = (code *******)((int)param_1 + 1);
      }
      else {
        *(short *)pppppppcVar31 = (short)pppppppcVar40 + (short)(0x800U - (int)pppppppcVar40 >> 5);
      }
code_r0x0c3317b6:
      *(code *)((int)pppppppcStack_38 + (int)param_6) = SUB41(param_1,0);
      pppppppcVar36 = (code *******)((int)param_6 + 1);
code_r0x0c33142e:
      do {
        param_6 = pppppppcVar36;
        if ((pppppppcVar36 < pppppppcStack_48) && (pppppppcVar27 < uStack_58._4_4_))
        goto code_r0x0c33104c;
        pcVar38 = (code *)((int)pppppppcStack_5c + -1);
code_r0x0c331446:
        pppppppcVar36 = pppppppcVar27;
        if (pppppppcVar42 < (code *******)0x1000000) {
          pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
          pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
        }
        pppppppcStack_80[9] = (code ******)pppppppcVar20;
        pppppppcStack_80[0xd] = (code ******)pppppppcStack_50;
        pppppppcStack_80[7] = (code ******)pppppppcVar36;
        pppppppcStack_80[8] = (code ******)pppppppcVar42;
        pppppppcStack_80[0xc] = (code ******)pppppppcStack_44;
        pppppppcStack_80[0xe] = (code ******)(code *******)uStack_58;
        pppppppcStack_80[0xf] = (code ******)pppppppcStack_64;
        pppppppcStack_80[0x11] = (code ******)pppppppcStack_5c;
        pppppppcStack_80[6] = (code ******)param_6;
        pppppppcStack_80[10] = (code ******)pppppppcStack_3c;
        pppppppcStack_80[0x10] = ppppppcStack_34;
        if (pppppppcStack_80[0xb] == (code ******)0x0) {
          pppppppcVar42 = (code *******)pppppppcStack_80[1];
          if (pppppppcStack_3c < pppppppcVar42) {
            if (pcVar38 < (code *)0x111) {
              pppppppcVar27 = (code *******)((int)pppppppcStack_84 - (int)param_6);
              if (pppppppcStack_5c <= (code *******)((int)pppppppcStack_84 - (int)param_6)) {
                pppppppcVar27 = pppppppcStack_5c;
              }
              ppppppcVar37 = pppppppcStack_80[4];
              ppppppcVar19 = pppppppcStack_80[5];
              goto code_r0x0c3314ba;
            }
          }
          else {
            pppppppcStack_80[0xb] = (code ******)pppppppcVar42;
            if (pcVar38 < (code *)0x111) {
              pppppppcVar27 = (code *******)((int)pppppppcStack_84 - (int)param_6);
              if (pppppppcStack_5c <= (code *******)((int)pppppppcStack_84 - (int)param_6)) {
                pppppppcVar27 = pppppppcStack_5c;
              }
              ppppppcVar37 = pppppppcStack_80[4];
              ppppppcVar19 = pppppppcStack_80[5];
              if (pppppppcVar42 != (code *******)0x0) goto code_r0x0c3314c6;
code_r0x0c3314ba:
              if ((code *******)((int)pppppppcVar42 - (int)pppppppcStack_3c) <= pppppppcVar27) {
                pppppppcStack_80[0xb] = (code ******)pppppppcVar42;
              }
              goto code_r0x0c3314c6;
            }
          }
        }
        else {
          if ((code *)0x110 < pcVar38) goto code_r0x0c331506;
          ppppppcVar37 = pppppppcStack_80[4];
          ppppppcVar19 = pppppppcStack_80[5];
          pppppppcVar27 = (code *******)((int)pppppppcStack_84 - (int)param_6);
          if (pppppppcStack_5c <= (code *******)((int)pppppppcStack_84 - (int)param_6)) {
            pppppppcVar27 = pppppppcStack_5c;
          }
code_r0x0c3314c6:
          pppppppcStack_80[10] = (code ******)((int)pppppppcStack_3c + (int)pppppppcVar27);
          pppppppcStack_80[0x11] = (code ******)((int)pppppppcStack_5c - (int)pppppppcVar27);
          if (pppppppcVar27 != (code *******)0x0) {
            pcVar21 = (code *)((int)param_6 - (int)pppppppcStack_44);
            pcVar38 = (code *)((int)param_6 + (int)ppppppcVar37 + -1);
            pcVar22 = (code *)((int)pppppppcVar27 + (int)pcVar21);
            do {
              while (!CARRY4((uint)pppppppcStack_44,(uint)pcVar21)) {
                pcVar25 = pcVar21 + (int)ppppppcVar37;
                pcVar21 = pcVar21 + 1;
                pcVar38 = pcVar38 + 1;
                *pcVar38 = *pcVar25;
                if (pcVar21 == pcVar22) goto code_r0x0c331500;
              }
              pcVar25 = pcVar21 + (int)ppppppcVar37 + (int)ppppppcVar19;
              pcVar21 = pcVar21 + 1;
              pcVar38 = pcVar38 + 1;
              *pcVar38 = *pcVar25;
            } while (pcVar22 != pcVar21);
code_r0x0c331500:
            param_6 = (code *******)((int)param_6 + (int)pppppppcVar27);
          }
          pppppppcStack_80[6] = (code ******)param_6;
        }
code_r0x0c331506:
        if (((pppppppcStack_84 <= param_6) || (uStack_58._4_4_ <= pppppppcStack_80[7])) ||
           ((code ******)0x111 < pppppppcStack_80[0x11])) {
          return (code *******)0x0;
        }
        pppppppcStack_60 = (code *******)pppppppcStack_80[0xb];
        pppppppcStack_3c = (code *******)pppppppcStack_80[10];
        pppppppcVar20 = (code *******)pppppppcStack_80[9];
        pppppppcStack_48 = pppppppcStack_84;
        if (pppppppcStack_60 == (code *******)0x0) {
          if ((uint)((int)pppppppcStack_80[1] - (int)pppppppcStack_3c) <
              (uint)((int)pppppppcStack_84 - (int)param_6)) {
            pppppppcStack_48 =
                 (code *******)((int)param_6 + ((int)pppppppcStack_80[1] - (int)pppppppcStack_3c));
          }
          if ((pppppppcStack_3c == (code *******)0x0) && ((code *******)0xbffffbff < pppppppcVar20))
          {
            return (code *******)0x1;
          }
        }
        ppppppcStack_34 = pppppppcStack_80[0x10];
        pppppppcStack_44 = (code *******)pppppppcStack_80[0xc];
        pppppppcStack_4c = (code *******)~(-1 << (sbyte)*(code *)((int)pppppppcStack_80 + 2));
        pppppppcStack_74 = (code *******)(uint)(byte)*(code *)pppppppcStack_80;
        pppppppcStack_5c = (code *******)0x0;
        pppppppcStack_78 =
             (code *******)
             ((0x100 << (sbyte)*(code *)((int)pppppppcStack_80 + 1)) -
             (0x100U >> (int)pppppppcStack_74));
        pppppppcStack_50 = (code *******)pppppppcStack_80[0xd];
        pppppppcVar39 = (code *******)pppppppcStack_80[3];
        uStack_58._0_4_ = (code *******)pppppppcStack_80[0xe];
        ppppppcStack_40 = pppppppcStack_80[5];
        pppppppcStack_64 = (code *******)pppppppcStack_80[0xf];
        pppppppcStack_70 = pppppppcVar39 + -0x280;
        pppppppcStack_38 = (code *******)pppppppcStack_80[4];
        pppppppcStack_6c = pppppppcVar39 + -0x180;
        pppppppcStack_7c = (code *******)((int)ppppppcStack_40 + -1);
        pppppppcVar27 = (code *******)pppppppcStack_80[7];
        pppppppcVar42 = (code *******)pppppppcStack_80[8];
code_r0x0c33104c:
        pppppppcVar15 = pppppppcStack_44;
        pppppppcVar36 = pppppppcStack_50;
        uVar30 = (uint)pppppppcStack_4c & (uint)pppppppcStack_3c;
        ppppppcVar19 = ppppppcStack_34 + uVar30 * 4 + 0x1fffffc0;
        uVar2 = *(ushort *)((int)pppppppcVar39 + (int)ppppppcVar19 * 2);
        pppppppcVar40 = pppppppcVar27;
        if (pppppppcVar42 < (code *******)0x1000000) {
          pppppppcVar40 = (code *******)((int)pppppppcVar27 + 1);
          pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
        if (pppppppcVar20 <= pppppppcVar27 && (int)pppppppcVar27 - (int)pppppppcVar20 != 0) {
          *(ushort *)((int)pppppppcVar39 + (int)ppppppcVar19 * 2) =
               uVar2 + (short)(0x800 - uVar2 >> 5);
          pppppppcVar31 = pppppppcVar39 + 0xa0;
          if (pppppppcStack_60 != (code *******)0x0 || pppppppcStack_3c != (code *******)0x0) {
            pppppppcVar42 = pppppppcStack_7c;
            if (param_6 != (code *******)0x0) {
              pppppppcVar42 = (code *******)((int)param_6 + -1);
            }
            pppppppcVar31 =
                 (code *******)
                 ((int)pppppppcVar31 +
                 (((uint)(byte)*(code *)((int)pppppppcStack_38 + (int)pppppppcVar42) +
                   (int)pppppppcStack_3c * 0x100 & (uint)pppppppcStack_78) <<
                 ((uint)pppppppcStack_74 & 0xff)) * 6);
          }
          pppppppcStack_3c = (code *******)((int)pppppppcStack_3c + 1);
          if (ppppppcStack_34 < (code ******)0x7) {
            if (ppppppcStack_34 < (code ******)0x4) {
              ppppppcStack_34 = (code ******)0x0;
            }
            else {
              ppppppcStack_34 = (code ******)((int)ppppppcStack_34 + -3);
            }
            uVar2 = *(ushort *)((int)pppppppcVar31 + 2);
            pppppppcVar42 = pppppppcVar40;
            if (pppppppcVar27 < (code *******)0x1000000) {
              pppppppcVar42 = (code *******)((int)pppppppcVar40 + 1);
              pppppppcVar27 = (code *******)((int)pppppppcVar27 * 0x100);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar40 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
            if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
              pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
              iVar6 = 6;
            }
            else {
              iVar6 = 4;
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar31 + 2) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar31 + iVar6);
            pcVar38 = (code *)((int)pppppppcVar31 + iVar6);
            pppppppcVar27 = pppppppcVar42;
            if (pppppppcVar36 < (code *******)0x1000000) {
              pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
              pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
            if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
              pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
              iVar6 = iVar6 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)pcVar38 = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar31 + iVar6 * 2);
            iVar9 = iVar6 * 2;
            pppppppcVar36 = pppppppcVar27;
            if (pppppppcVar42 < (code *******)0x1000000) {
              pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
              pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
            if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
              pppppppcVar27 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar27);
              iVar9 = iVar9 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar31 + iVar6 * 2) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
            iVar6 = iVar9 * 2;
            pppppppcVar42 = pppppppcVar36;
            if (pppppppcVar27 < (code *******)0x1000000) {
              pppppppcVar42 = (code *******)((int)pppppppcVar36 + 1);
              pppppppcVar27 = (code *******)((int)pppppppcVar27 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
            if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
              pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
              iVar6 = iVar6 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar31 + iVar6 * 2);
            iVar9 = iVar6 * 2;
            pppppppcVar27 = pppppppcVar42;
            if (pppppppcVar36 < (code *******)0x1000000) {
              pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
              pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
            if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
              pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
              iVar9 = iVar9 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar31 + iVar6 * 2) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
            iVar6 = iVar9 * 2;
            pppppppcVar36 = pppppppcVar27;
            if (pppppppcVar42 < (code *******)0x1000000) {
              pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
              pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar15 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
            if (pppppppcVar15 < pppppppcVar20 || (int)pppppppcVar15 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar15);
              pppppppcVar15 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar15);
              iVar6 = iVar6 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar31 + iVar6 * 2);
            iVar9 = iVar6 * 2;
            pppppppcVar27 = pppppppcVar36;
            if (pppppppcVar15 < (code *******)0x1000000) {
              pppppppcVar27 = (code *******)((int)pppppppcVar36 + 1);
              pppppppcVar15 = (code *******)((int)pppppppcVar15 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
            }
            in_r12 = (code *******)((uint)uVar2 * ((uint)pppppppcVar15 >> 0xb));
            if (in_r12 < pppppppcVar20 || (int)in_r12 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)in_r12);
              in_r12 = (code *******)((int)pppppppcVar15 - (int)in_r12);
              iVar9 = iVar9 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar31 + iVar6 * 2) = uVar2 + sVar3;
            pppppppcVar40 = (code *******)(uint)*(ushort *)((int)pppppppcVar31 + iVar9 * 2);
            pppppppcVar31 = (code *******)((int)pppppppcVar31 + iVar9 * 2);
            param_1 = (code *******)(iVar9 << 1);
            if ((code *******)0xffffff < in_r12) goto code_r0x0c33179c;
            pppppppcVar18 = (code *******)((int)pppppppcVar27 + 1);
            uVar30 = (uint)(byte)*(code *)pppppppcVar27;
            goto code_r0x0c331794;
          }
          iVar6 = (int)param_6 - (int)pppppppcStack_44;
          if (param_6 < pppppppcStack_44) {
            iVar6 = iVar6 + (int)ppppppcStack_40;
          }
          cVar17 = *(code *)((int)pppppppcStack_38 + iVar6);
          if (ppppppcStack_34 < (code ******)0xa) {
            iVar6 = 3;
          }
          else {
            iVar6 = 6;
          }
          ppppppcStack_34 = (code ******)((int)ppppppcStack_34 - iVar6);
          uVar30 = ((byte)cVar17 & 0x80) * 2;
          iVar9 = uVar30 + 0x101;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
          iVar6 = (int)(short)(ushort)(byte)cVar17;
          pppppppcVar42 = pppppppcVar40;
          if (pppppppcVar27 < (code *******)0x1000000) {
            pppppppcVar42 = (code *******)((int)pppppppcVar40 + 1);
            pppppppcVar27 = (code *******)((int)pppppppcVar27 * 0x100);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar40 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
          if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
            iVar33 = 3;
            pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
            iVar43 = 6;
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
            iVar33 = 2;
            iVar43 = 4;
            uVar30 = uVar30 ^ 0x100;
          }
          *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
          uVar23 = uVar30 & iVar6 << 2;
          iVar9 = iVar33 + uVar30 + uVar23;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
          pppppppcVar27 = pppppppcVar42;
          if (pppppppcVar36 < (code *******)0x1000000) {
            pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
            pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
          if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
            pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
            iVar43 = iVar43 + 1;
          }
          else {
            uVar23 = uVar23 ^ uVar30;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
          uVar30 = uVar23 & iVar6 << 3;
          iVar9 = uVar23 + iVar43 + uVar30;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
          pppppppcVar36 = pppppppcVar27;
          if (pppppppcVar42 < (code *******)0x1000000) {
            pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
            pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
          iVar43 = iVar43 * 2;
          if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
            pppppppcVar27 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar27);
            iVar43 = iVar43 + 1;
          }
          else {
            uVar30 = uVar30 ^ uVar23;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
          uVar23 = uVar30 & iVar6 << 4;
          iVar9 = uVar30 + iVar43 + uVar23;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
          pppppppcVar42 = pppppppcVar36;
          if (pppppppcVar27 < (code *******)0x1000000) {
            pppppppcVar42 = (code *******)((int)pppppppcVar36 + 1);
            pppppppcVar27 = (code *******)((int)pppppppcVar27 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
          iVar43 = iVar43 * 2;
          if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
            pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
            iVar43 = iVar43 + 1;
          }
          else {
            uVar23 = uVar23 ^ uVar30;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
          uVar30 = uVar23 & iVar6 << 5;
          iVar9 = uVar23 + iVar43 + uVar30;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
          pppppppcVar27 = pppppppcVar42;
          if (pppppppcVar36 < (code *******)0x1000000) {
            pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
            pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
          iVar43 = iVar43 * 2;
          if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
            pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
            iVar43 = iVar43 + 1;
          }
          else {
            uVar30 = uVar30 ^ uVar23;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
          uVar23 = uVar30 & iVar6 << 6;
          iVar9 = uVar30 + iVar43 + uVar23;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar9 * 2);
          pppppppcVar36 = pppppppcVar27;
          if (pppppppcVar42 < (code *******)0x1000000) {
            pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
            pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
          iVar43 = iVar43 * 2;
          if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
            pppppppcVar27 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar27);
            iVar43 = iVar43 + 1;
          }
          else {
            uVar23 = uVar23 ^ uVar30;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar31 + iVar9 * 2) = uVar2 + sVar3;
          uVar30 = uVar23 & iVar6 << 7;
          iVar6 = uVar23 + iVar43 + uVar30;
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar6 * 2);
          pppppppcVar42 = pppppppcVar36;
          if (pppppppcVar27 < (code *******)0x1000000) {
            pppppppcVar42 = (code *******)((int)pppppppcVar36 + 1);
            pppppppcVar27 = (code *******)((int)pppppppcVar27 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
          iVar43 = iVar43 * 2;
          if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
            pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
            iVar43 = iVar43 + 1;
          }
          else {
            uVar30 = uVar30 ^ uVar23;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar31 + iVar6 * 2) = uVar2 + sVar3;
          iVar6 = uVar30 + iVar43 + (uVar30 & (uint)(byte)cVar17 << 8);
          uVar2 = *(ushort *)((int)pppppppcVar31 + iVar6 * 2);
          pcVar38 = (code *)((int)pppppppcVar31 + iVar6 * 2);
          pppppppcVar27 = pppppppcVar42;
          if (pppppppcVar36 < (code *******)0x1000000) {
            pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
            pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
          param_1 = (code *******)(iVar43 * 2);
          if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
            *(ushort *)pcVar38 = uVar2 - (uVar2 >> 5);
            pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
            param_1 = (code *******)((int)param_1 + 1);
          }
          else {
            *(ushort *)pcVar38 = uVar2 + (short)(0x800 - uVar2 >> 5);
          }
          goto code_r0x0c3317b6;
        }
        uVar23 = (int)pppppppcVar42 - (int)pppppppcVar27;
        pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
        *(ushort *)((int)pppppppcVar39 + (int)ppppppcVar19 * 2) = uVar2 - (uVar2 >> 5);
        ppppppcVar37 = ppppppcStack_34 + 4;
        uVar2 = *(ushort *)((int)pppppppcVar39 + (int)ppppppcVar37 * 2);
        iVar6 = (int)ppppppcVar37 * 2;
        pppppppcVar27 = pppppppcVar40;
        if (uVar23 < 0x1000000) {
          pppppppcVar27 = (code *******)((int)pppppppcVar40 + 1);
          uVar23 = uVar23 * 0x100;
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar40 | (int)pppppppcVar20 * 0x100);
        }
        pppppppcVar40 = (code *******)((uint)uVar2 * (uVar23 >> 0xb));
        if (pppppppcVar40 < pppppppcVar20 || (int)pppppppcVar40 - (int)pppppppcVar20 == 0) {
          uVar23 = uVar23 - (int)pppppppcVar40;
          *(ushort *)((int)pppppppcVar39 + (int)ppppppcVar37 * 2) = uVar2 - (uVar2 >> 5);
          iVar9 = iVar6 + 0x18;
          uVar2 = *(ushort *)((int)pppppppcVar39 + iVar9);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar40);
          pppppppcVar42 = pppppppcVar27;
          if (uVar23 < 0x1000000) {
            pppppppcVar42 = (code *******)((int)pppppppcVar27 + 1);
            uVar23 = uVar23 * 0x100;
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 * 0x100);
          }
          pppppppcVar40 = (code *******)((uint)uVar2 * (uVar23 >> 0xb));
          if (pppppppcVar40 < pppppppcVar20 || (int)pppppppcVar40 - (int)pppppppcVar20 == 0) {
            uVar23 = uVar23 - (int)pppppppcVar40;
            *(ushort *)((int)pppppppcVar39 + iVar9) = uVar2 - (uVar2 >> 5);
            iVar9 = iVar6 + 0x30;
            uVar2 = *(ushort *)((int)pppppppcVar39 + iVar9);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar40);
            pppppppcVar18 = pppppppcVar42;
            if (uVar23 < 0x1000000) {
              pppppppcVar18 = (code *******)((int)pppppppcVar42 + 1);
              uVar23 = uVar23 * 0x100;
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 * 0x100);
            }
            pppppppcVar40 = (code *******)((uint)uVar2 * (uVar23 >> 0xb));
            pppppppcVar27 = pppppppcVar18;
            if (pppppppcVar40 < pppppppcVar20 || (int)pppppppcVar40 - (int)pppppppcVar20 == 0) {
              uVar23 = uVar23 - (int)pppppppcVar40;
              *(ushort *)((int)pppppppcVar39 + iVar9) = uVar2 - (uVar2 >> 5);
              iVar6 = iVar6 + 0x48;
              uVar2 = *(ushort *)((int)pppppppcVar39 + iVar6);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar40);
              if (uVar23 < 0x1000000) {
                pppppppcVar27 = (code *******)((int)pppppppcVar18 + 1);
                uVar23 = uVar23 * 0x100;
                pppppppcVar20 =
                     (code *******)((uint)(byte)*(code *)pppppppcVar18 | (int)pppppppcVar20 * 0x100)
                ;
              }
              pppppppcVar40 = (code *******)((uint)uVar2 * (uVar23 >> 0xb));
              if (pppppppcVar40 < pppppppcVar20 || (int)pppppppcVar40 - (int)pppppppcVar20 == 0) {
                pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar40);
                pppppppcStack_44 = pppppppcStack_64;
                pppppppcStack_64 = (code *******)uStack_58;
                pppppppcVar40 = (code *******)(uVar23 - (int)pppppppcVar40);
                pppppppcStack_50 = pppppppcVar15;
                uStack_58._0_4_ = pppppppcVar36;
                *(ushort *)((int)pppppppcVar39 + iVar6) = uVar2 - (uVar2 >> 5);
              }
              else {
                pppppppcStack_44 = (code *******)uStack_58;
                uStack_58._0_4_ = pppppppcStack_50;
                pppppppcStack_50 = pppppppcVar15;
                *(ushort *)((int)pppppppcVar39 + iVar6) = uVar2 + (short)(0x800 - uVar2 >> 5);
              }
            }
            else {
              pppppppcVar42 = pppppppcStack_50;
              pppppppcStack_50 = pppppppcStack_44;
              *(ushort *)((int)pppppppcVar39 + iVar9) = uVar2 + (short)(0x800 - uVar2 >> 5);
              pppppppcStack_44 = pppppppcVar42;
            }
          }
          else {
            iVar6 = (int)ppppppcVar19 * 2 + -0xa00;
            *(ushort *)((int)pppppppcVar39 + iVar9) = uVar2 + (short)(0x800 - uVar2 >> 5);
            uVar2 = *(ushort *)((int)pppppppcVar39 + iVar6);
            pppppppcVar27 = pppppppcVar42;
            if (pppppppcVar40 < (code *******)0x1000000) {
              pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
              pppppppcVar40 = (code *******)((int)pppppppcVar40 * 0x100);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar40 >> 0xb));
            if (pppppppcVar20 <= pppppppcVar42 && (int)pppppppcVar42 - (int)pppppppcVar20 != 0) {
              *(ushort *)((int)pppppppcVar39 + iVar6) = uVar2 + (short)(0x800 - uVar2 >> 5);
              iVar6 = (int)param_6 - (int)pppppppcStack_44;
              if (param_6 < pppppppcStack_44) {
                iVar6 = iVar6 + (int)ppppppcStack_40;
              }
              *(code *)((int)pppppppcStack_38 + (int)param_6) =
                   *(code *)((int)pppppppcStack_38 + iVar6);
              pppppppcVar36 = (code *******)((int)param_6 + 1);
              pppppppcStack_3c = (code *******)((int)pppppppcStack_3c + 1);
              if (ppppppcStack_34 < (code ******)0x7) {
                ppppppcStack_34 = (code ******)0x9;
              }
              else {
                ppppppcStack_34 = (code ******)0xb;
              }
              goto code_r0x0c33142e;
            }
            *(ushort *)((int)pppppppcVar39 + iVar6) = uVar2 - (uVar2 >> 5);
            pppppppcVar40 = (code *******)((int)pppppppcVar40 - (int)pppppppcVar42);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
          }
          pppppppcVar36 = pppppppcStack_70;
          if (ppppppcStack_34 < (code ******)0x7) {
            ppppppcStack_34 = (code ******)0x8;
          }
          else {
            ppppppcStack_34 = (code ******)0xb;
          }
        }
        else {
          ppppppcStack_34 = ppppppcStack_34 + 3;
          *(ushort *)((int)pppppppcVar39 + (int)ppppppcVar37 * 2) =
               uVar2 + (short)(0x800 - uVar2 >> 5);
          pppppppcVar36 = pppppppcStack_6c;
        }
        uVar2 = *(ushort *)pppppppcVar36;
        pppppppcVar42 = pppppppcVar27;
        if (pppppppcVar40 < (code *******)0x1000000) {
          pppppppcVar42 = (code *******)((int)pppppppcVar27 + 1);
          pppppppcVar40 = (code *******)((int)pppppppcVar40 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar40 >> 0xb));
        if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
          uVar23 = (int)pppppppcVar40 - (int)pppppppcVar27;
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
          *(ushort *)pppppppcVar36 = uVar2 - (uVar2 >> 5);
          uVar2 = *(ushort *)(pppppppcVar36 + 4);
          pppppppcVar15 = pppppppcVar42;
          if (uVar23 < 0x1000000) {
            pppppppcVar15 = (code *******)((int)pppppppcVar42 + 1);
            uVar23 = uVar23 * 0x100;
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 * 0x100);
          }
          pppppppcVar27 = (code *******)((uint)uVar2 * (uVar23 >> 0xb));
          if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
            *(ushort *)(pppppppcVar36 + 4) = uVar2 - (uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
            pppppppcVar42 = (code *******)(uVar23 - (int)pppppppcVar27);
            uVar30 = 1;
            do {
              while( true ) {
                uVar23 = uVar30 * 2;
                uVar2 = *(ushort *)((int)pppppppcVar36 + uVar23 + 0x200);
                pcVar38 = (code *)((int)pppppppcVar36 + uVar23 + 0x200);
                pppppppcVar27 = pppppppcVar15;
                if (pppppppcVar42 < (code *******)0x1000000) {
                  pppppppcVar27 = (code *******)((int)pppppppcVar15 + 1);
                  pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
                  pppppppcVar20 =
                       (code *******)((uint)(byte)*(code *)pppppppcVar15 | (int)pppppppcVar20 << 8);
                }
                pppppppcVar40 = (code *******)(((uint)pppppppcVar42 >> 0xb) * (uint)uVar2);
                pppppppcVar42 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar40);
                pppppppcVar15 = pppppppcVar27;
                if (pppppppcVar40 < pppppppcVar20 || (int)pppppppcVar40 - (int)pppppppcVar20 == 0)
                break;
                *(ushort *)pcVar38 = uVar2 + (short)(0x800 - uVar2 >> 5);
                pppppppcVar42 = pppppppcVar40;
                uVar30 = uVar23;
                if (0xff < uVar23) {
                  uVar23 = uVar23 - 0xf0;
                  goto joined_r0x0c331d78;
                }
              }
              uVar30 = uVar23 + 1;
              *(ushort *)pcVar38 = uVar2 - (uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar40);
            } while (uVar30 < 0x100);
            uVar23 = uVar23 - 0xef;
          }
          else {
            iVar6 = uVar30 * 0x10 + 8;
            *(ushort *)(pppppppcVar36 + 4) = uVar2 + (short)(0x800 - uVar2 >> 5);
            uVar2 = *(ushort *)((int)pppppppcVar36 + iVar6 * 2 + 2);
            pppppppcVar42 = pppppppcVar15;
            if (pppppppcVar27 < (code *******)0x1000000) {
              pppppppcVar42 = (code *******)((int)pppppppcVar15 + 1);
              pppppppcVar27 = (code *******)((int)pppppppcVar27 * 0x100);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar15 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar15 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
            if (pppppppcVar15 < pppppppcVar20 || (int)pppppppcVar15 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar15);
              pppppppcVar15 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar15);
              iVar9 = 6;
            }
            else {
              iVar9 = 4;
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar36 + iVar6 * 2 + 2) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar36 + iVar9 + iVar6 * 2);
            iVar43 = iVar9 + iVar6 * 2;
            pppppppcVar40 = pppppppcVar42;
            if (pppppppcVar15 < (code *******)0x1000000) {
              pppppppcVar40 = (code *******)((int)pppppppcVar42 + 1);
              pppppppcVar15 = (code *******)((int)pppppppcVar15 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar15 >> 0xb));
            if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
              sVar3 = -(uVar2 >> 5);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
              pppppppcVar42 = (code *******)((int)pppppppcVar15 - (int)pppppppcVar42);
              iVar9 = iVar9 + 1;
            }
            else {
              sVar3 = (short)(0x800 - uVar2 >> 5);
            }
            *(ushort *)((int)pppppppcVar36 + iVar43) = uVar2 + sVar3;
            uVar2 = *(ushort *)((int)pppppppcVar36 + iVar9 * 2 + iVar6 * 2);
            uVar23 = iVar9 * 2;
            pcVar38 = (code *)((int)pppppppcVar36 + iVar9 * 2 + iVar6 * 2);
            pppppppcVar27 = pppppppcVar40;
            if (pppppppcVar42 < (code *******)0x1000000) {
              pppppppcVar27 = (code *******)((int)pppppppcVar40 + 1);
              pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
              pppppppcVar20 =
                   (code *******)((uint)(byte)*(code *)pppppppcVar40 | (int)pppppppcVar20 << 8);
            }
            pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
            if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
              pppppppcVar42 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar36);
              pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
              *(ushort *)pcVar38 = uVar2 - (uVar2 >> 5);
              uVar23 = uVar23 + 1;
              if ((code ******)0xb < ppppppcStack_34) goto code_r0x0c33189a;
              goto joined_r0x0c331cba;
            }
            *(ushort *)pcVar38 = uVar2 + (short)(0x800 - uVar2 >> 5);
            pppppppcVar42 = pppppppcVar36;
          }
joined_r0x0c331d78:
          if (ppppppcStack_34 < (code ******)0xc) goto joined_r0x0c331cba;
code_r0x0c33189a:
          iVar6 = 0x200;
        }
        else {
          *(ushort *)pppppppcVar36 = uVar2 + (short)(0x800 - uVar2 >> 5);
          uVar2 = *(ushort *)((int)pppppppcVar36 + uVar30 * 0x20 + 2);
          pppppppcVar15 = pppppppcVar42;
          if (pppppppcVar27 < (code *******)0x1000000) {
            pppppppcVar15 = (code *******)((int)pppppppcVar42 + 1);
            pppppppcVar27 = (code *******)((int)pppppppcVar27 * 0x100);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
          if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
            pppppppcVar42 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar42);
            iVar6 = 6;
          }
          else {
            iVar6 = 4;
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar36 + uVar30 * 0x20 + 2) = uVar2 + sVar3;
          uVar2 = *(ushort *)((int)pppppppcVar36 + iVar6 + uVar30 * 0x20);
          iVar9 = iVar6 + uVar30 * 0x20;
          pppppppcVar40 = pppppppcVar15;
          if (pppppppcVar42 < (code *******)0x1000000) {
            pppppppcVar40 = (code *******)((int)pppppppcVar15 + 1);
            pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar15 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar15 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
          if (pppppppcVar15 < pppppppcVar20 || (int)pppppppcVar15 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar15);
            pppppppcVar15 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar15);
            iVar6 = iVar6 + 1;
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar36 + iVar9) = uVar2 + sVar3;
          uVar2 = *(ushort *)((int)pppppppcVar36 + iVar6 * 2 + uVar30 * 0x20);
          iVar9 = iVar6 * 2;
          pppppppcVar27 = pppppppcVar40;
          if (pppppppcVar15 < (code *******)0x1000000) {
            pppppppcVar27 = (code *******)((int)pppppppcVar40 + 1);
            pppppppcVar15 = (code *******)((int)pppppppcVar15 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar40 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar15 >> 0xb));
          if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
            pppppppcVar42 = (code *******)((int)pppppppcVar15 - (int)pppppppcVar42);
            iVar9 = iVar9 + 1;
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
          }
          *(ushort *)((int)pppppppcVar36 + iVar6 * 2 + uVar30 * 0x20) = uVar2 + sVar3;
          uVar23 = iVar9 - 8;
          if (ppppppcStack_34 < (code ******)0xc) goto joined_r0x0c331cba;
          if (3 < uVar23) goto code_r0x0c33189a;
          iVar6 = (iVar9 + -7) * 0x80;
        }
        uVar2 = *(ushort *)((int)pppppppcVar39 + iVar6 + 2);
        pppppppcVar36 = pppppppcVar27;
        if (pppppppcVar42 < (code *******)0x1000000) {
          pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
          pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
        if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
          sVar3 = -(uVar2 >> 5);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
          pppppppcVar27 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar27);
          iVar9 = 6;
        }
        else {
          iVar9 = 4;
          sVar3 = (short)(0x800 - uVar2 >> 5);
        }
        *(ushort *)((int)pppppppcVar39 + iVar6 + 2) = uVar2 + sVar3;
        uVar2 = *(ushort *)((int)pppppppcVar39 + iVar9 + iVar6);
        iVar43 = iVar9 + iVar6;
        pppppppcVar42 = pppppppcVar36;
        if (pppppppcVar27 < (code *******)0x1000000) {
          pppppppcVar42 = (code *******)((int)pppppppcVar36 + 1);
          pppppppcVar27 = (code *******)((int)pppppppcVar27 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
        if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
          sVar3 = -(uVar2 >> 5);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
          pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
          iVar9 = iVar9 + 1;
        }
        else {
          sVar3 = (short)(0x800 - uVar2 >> 5);
        }
        *(ushort *)((int)pppppppcVar39 + iVar43) = uVar2 + sVar3;
        uVar2 = *(ushort *)((int)pppppppcVar39 + iVar9 * 2 + iVar6);
        iVar43 = iVar9 * 2;
        pppppppcVar27 = pppppppcVar42;
        if (pppppppcVar36 < (code *******)0x1000000) {
          pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
          pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
        if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
          sVar3 = -(uVar2 >> 5);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
          pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
          iVar43 = iVar43 + 1;
        }
        else {
          sVar3 = (short)(0x800 - uVar2 >> 5);
        }
        *(ushort *)((int)pppppppcVar39 + iVar9 * 2 + iVar6) = uVar2 + sVar3;
        uVar2 = *(ushort *)((int)pppppppcVar39 + iVar43 * 2 + iVar6);
        iVar9 = iVar43 * 2;
        pppppppcVar36 = pppppppcVar27;
        if (pppppppcVar42 < (code *******)0x1000000) {
          pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
          pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
        if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
          sVar3 = -(uVar2 >> 5);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
          pppppppcVar27 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar27);
          iVar9 = iVar9 + 1;
        }
        else {
          sVar3 = (short)(0x800 - uVar2 >> 5);
        }
        *(ushort *)((int)pppppppcVar39 + iVar43 * 2 + iVar6) = uVar2 + sVar3;
        uVar2 = *(ushort *)((int)pppppppcVar39 + iVar9 * 2 + iVar6);
        iVar43 = iVar9 * 2;
        pppppppcVar42 = pppppppcVar36;
        if (pppppppcVar27 < (code *******)0x1000000) {
          pppppppcVar42 = (code *******)((int)pppppppcVar36 + 1);
          pppppppcVar27 = (code *******)((int)pppppppcVar27 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
        if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
          sVar3 = -(uVar2 >> 5);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
          pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
          iVar43 = iVar43 + 1;
        }
        else {
          sVar3 = (short)(0x800 - uVar2 >> 5);
        }
        *(ushort *)((int)pppppppcVar39 + iVar9 * 2 + iVar6) = uVar2 + sVar3;
        uVar2 = *(ushort *)((int)pppppppcVar39 + iVar43 * 2 + iVar6);
        iVar9 = iVar43 * 2;
        pppppppcVar27 = pppppppcVar42;
        if (pppppppcVar36 < (code *******)0x1000000) {
          pppppppcVar27 = (code *******)((int)pppppppcVar42 + 1);
          pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
          pppppppcVar20 =
               (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
        }
        pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
        if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
          sVar3 = -(uVar2 >> 5);
          pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
          pppppppcVar42 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar42);
          iVar9 = iVar9 + 1;
        }
        else {
          sVar3 = (short)(0x800 - uVar2 >> 5);
        }
        *(ushort *)((int)pppppppcVar39 + iVar43 * 2 + iVar6) = uVar2 + sVar3;
        pppppppcVar36 = (code *******)(iVar9 + -0x40);
        if (pppppppcVar36 < (code *******)0x4) goto code_r0x0c33138c;
        uVar30 = (uint)pppppppcVar36 & 1 | 2;
        if ((code *******)0xd < pppppppcVar36) {
          iVar6 = ((uint)pppppppcVar36 >> 1) - 5;
          do {
            while (uVar24 = (int)pppppppcVar42 << 8, (code *******)0xffffff < pppppppcVar42) {
              pppppppcVar42 = (code *******)((uint)pppppppcVar42 >> 1);
              uVar24 = (int)pppppppcVar20 - (int)pppppppcVar42 >> 0x1f;
              iVar6 = iVar6 + -1;
              uVar30 = uVar24 + 1 + uVar30 * 2;
              pppppppcVar20 =
                   (code *******)
                   (((int)pppppppcVar20 - (int)pppppppcVar42) + (uVar24 & (uint)pppppppcVar42));
              if (iVar6 == 0) goto code_r0x0c331efc;
            }
            pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
            iVar6 = iVar6 + -1;
            iVar9 = ((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8) - (uVar24 >> 1);
            uVar1 = iVar9 >> 0x1f;
            pppppppcVar42 = (code *******)(uVar24 >> 1);
            uVar30 = uVar1 + 1 + uVar30 * 2;
            pppppppcVar20 = (code *******)((uVar1 & uVar24 >> 1) + iVar9);
            pppppppcVar27 = pppppppcVar36;
          } while (iVar6 != 0);
code_r0x0c331efc:
          uVar2 = *(ushort *)((int)pppppppcVar39 + 2);
          pppppppcVar36 = pppppppcVar27;
          if (pppppppcVar42 < (code *******)0x1000000) {
            pppppppcVar36 = (code *******)((int)pppppppcVar27 + 1);
            pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar27 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar27 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
          if (pppppppcVar27 < pppppppcVar20 || (int)pppppppcVar27 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar27);
            iVar9 = 6;
            pppppppcVar27 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar27);
            iVar6 = 3;
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
            iVar9 = 4;
            iVar6 = 2;
          }
          *(ushort *)((int)pppppppcVar39 + 2) = uVar2 + sVar3;
          uVar2 = *(ushort *)((int)pppppppcVar39 + iVar9);
          pppppppcVar42 = pppppppcVar36;
          if (pppppppcVar27 < (code *******)0x1000000) {
            pppppppcVar42 = (code *******)((int)pppppppcVar36 + 1);
            pppppppcVar27 = (code *******)((int)pppppppcVar27 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar27 >> 0xb));
          if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
            iVar6 = iVar6 + 4;
            pppppppcVar36 = (code *******)((int)pppppppcVar27 - (int)pppppppcVar36);
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
            iVar6 = iVar6 + 2;
          }
          *(ushort *)((int)pppppppcVar39 + iVar9) = uVar2 + sVar3;
          uVar2 = *(ushort *)((int)pppppppcVar39 + iVar6 * 2);
          pppppppcVar15 = pppppppcVar42;
          if (pppppppcVar36 < (code *******)0x1000000) {
            pppppppcVar15 = (code *******)((int)pppppppcVar42 + 1);
            pppppppcVar36 = (code *******)((int)pppppppcVar36 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar42 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar40 = (code *******)((uint)uVar2 * ((uint)pppppppcVar36 >> 0xb));
          if (pppppppcVar40 < pppppppcVar20 || (int)pppppppcVar40 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar40);
            uVar24 = iVar6 + 8;
            pppppppcVar40 = (code *******)((int)pppppppcVar36 - (int)pppppppcVar40);
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
            uVar24 = iVar6 + 4;
          }
          *(ushort *)((int)pppppppcVar39 + iVar6 * 2) = uVar2 + sVar3;
          uVar2 = *(ushort *)((int)pppppppcVar39 + uVar24 * 2);
          iVar6 = uVar24 * 2;
          pppppppcVar27 = pppppppcVar15;
          if (pppppppcVar40 < (code *******)0x1000000) {
            pppppppcVar27 = (code *******)((int)pppppppcVar15 + 1);
            pppppppcVar40 = (code *******)((int)pppppppcVar40 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar15 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar42 = (code *******)((uint)uVar2 * ((uint)pppppppcVar40 >> 0xb));
          if (pppppppcVar42 < pppppppcVar20 || (int)pppppppcVar42 - (int)pppppppcVar20 == 0) {
            sVar3 = -(uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar42);
            pppppppcVar42 = (code *******)((int)pppppppcVar40 - (int)pppppppcVar42);
          }
          else {
            sVar3 = (short)(0x800 - uVar2 >> 5);
            uVar24 = uVar24 - 8;
          }
          *(ushort *)((int)pppppppcVar39 + iVar6) = uVar2 + sVar3;
          pppppppcVar36 = (code *******)(uVar30 << 4 | uVar24);
          if (pppppppcVar36 != (code *******)0xffffffff) goto code_r0x0c33138c;
          ppppppcStack_34 = ppppppcStack_34 + -3;
          pppppppcStack_5c = (code *******)0x112;
          pcVar38 = (code *)0x111;
          goto code_r0x0c331446;
        }
        uVar24 = ((uint)pppppppcVar36 >> 1) - 1;
        iVar6 = (uVar30 << (uVar24 & 0xff)) + 1;
        pppppppcVar36 = pppppppcVar27;
        iVar9 = 1;
        while( true ) {
          iVar43 = iVar6 * 2 + -0xd00;
          uVar2 = *(ushort *)((int)pppppppcVar39 + iVar43);
          pppppppcVar27 = pppppppcVar36;
          if (pppppppcVar42 < (code *******)0x1000000) {
            pppppppcVar27 = (code *******)((int)pppppppcVar36 + 1);
            pppppppcVar42 = (code *******)((int)pppppppcVar42 << 8);
            pppppppcVar20 =
                 (code *******)((uint)(byte)*(code *)pppppppcVar36 | (int)pppppppcVar20 << 8);
          }
          pppppppcVar36 = (code *******)((uint)uVar2 * ((uint)pppppppcVar42 >> 0xb));
          if (pppppppcVar36 < pppppppcVar20 || (int)pppppppcVar36 - (int)pppppppcVar20 == 0) {
            *(ushort *)((int)pppppppcVar39 + iVar43) = uVar2 - (uVar2 >> 5);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 - (int)pppppppcVar36);
            pppppppcVar42 = (code *******)((int)pppppppcVar42 - (int)pppppppcVar36);
            iVar43 = iVar9 * 2;
          }
          else {
            *(ushort *)((int)pppppppcVar39 + iVar43) = uVar2 + (short)(0x800 - uVar2 >> 5);
            pppppppcVar42 = pppppppcVar36;
            iVar43 = iVar9;
          }
          iVar6 = iVar6 + iVar43;
          if (uVar24 == 1) break;
          uVar24 = uVar24 - 1;
          pppppppcVar36 = pppppppcVar27;
          iVar9 = iVar9 * 2;
        }
        pppppppcVar36 = (code *******)(iVar6 + iVar9 * -2);
code_r0x0c33138c:
        if (ppppppcStack_34 < (code ******)0x13) {
          ppppppcStack_34 = (code ******)0x7;
        }
        else {
          ppppppcStack_34 = (code ******)0xa;
        }
        pppppppcVar15 = pppppppcStack_60;
        if (pppppppcStack_60 == (code *******)0x0) {
          pppppppcVar15 = pppppppcStack_3c;
        }
        pppppppcStack_64 = (code *******)uStack_58;
        uStack_58._0_4_ = pppppppcStack_50;
        pppppppcStack_50 = pppppppcStack_44;
        pppppppcStack_44 = (code *******)((int)pppppppcVar36 + 1);
        if (pppppppcVar15 <= pppppppcVar36) {
code_r0x0c331cbe:
          pppppppcStack_80[6] = (code ******)param_6;
          return (code *******)0x1;
        }
joined_r0x0c331cba:
        uVar30 = (int)pppppppcStack_48 - (int)param_6;
        if (uVar30 == 0) goto code_r0x0c331cbe;
        uVar23 = uVar23 + 2;
        if (uVar23 <= uVar30) {
          uVar30 = uVar23;
        }
        ppppppcVar19 = (code ******)((int)param_6 - (int)pppppppcStack_44);
        if (param_6 < pppppppcStack_44) {
          ppppppcVar19 = (code ******)((int)ppppppcVar19 + (int)ppppppcStack_40);
        }
        pppppppcStack_3c = (code *******)((int)pppppppcStack_3c + uVar30);
        pppppppcStack_5c = (code *******)(uVar23 - uVar30);
        if ((uint)((int)ppppppcStack_40 - (int)ppppppcVar19) < uVar30) {
          pcVar22 = (code *)((int)pppppppcStack_38 + (int)param_6) + uVar30;
          pcVar38 = (code *)((int)pppppppcStack_38 + (int)param_6);
          do {
            while( true ) {
              pcVar21 = (code *)((int)pppppppcStack_38 + (int)ppppppcVar19);
              ppppppcVar19 = (code ******)((int)ppppppcVar19 + 1);
              pcVar25 = pcVar38 + 1;
              *pcVar38 = *pcVar21;
              pcVar38 = pcVar25;
              if (ppppppcStack_40 != ppppppcVar19) break;
              if (pcVar25 == pcVar22) goto code_r0x0c3318c0;
              ppppppcVar19 = (code ******)0x0;
            }
          } while (pcVar25 != pcVar22);
code_r0x0c3318c0:
          pppppppcVar36 = (code *******)((int)param_6 + uVar30);
        }
        else {
          pppppppcVar36 = (code *******)((int)param_6 + uVar30);
          pcVar38 = (code *)((int)pppppppcStack_38 + (int)param_6);
          pcVar22 = (code *)((int)pppppppcStack_38 + (int)pppppppcVar36);
          iVar6 = (int)ppppppcVar19 - (int)param_6;
          if ((uVar30 - 1 < 6) || ((code *)((int)param_6 + (-1 - (int)ppppppcVar19)) < (code *)0x3))
          {
            pcVar21 = pcVar38 + iVar6 + -1;
            do {
              pcVar21 = pcVar21 + 1;
              pcVar25 = pcVar38 + 1;
              *pcVar38 = *pcVar21;
              pcVar38 = pcVar25;
            } while (pcVar22 != pcVar25);
          }
          else {
            pcVar21 = (code *)((int)pppppppcStack_38 + (int)ppppppcVar19);
            pcVar25 = pcVar38;
            do {
              pcVar26 = pcVar25;
              pcVar25 = pcVar26 + 4;
              *(undefined4 *)pcVar26 = *(undefined4 *)pcVar21;
              pcVar21 = pcVar21 + 4;
            } while (pcVar25 != pcVar38 + (uVar30 & 0xfffffffc));
            if (uVar30 != (uVar30 & 0xfffffffc)) {
              *pcVar25 = pcVar25[iVar6];
              if (pcVar22 != pcVar26 + 5) {
                pcVar26[5] = (pcVar26 + 5)[iVar6];
                if (pcVar22 != pcVar26 + 6) {
                  pcVar26[6] = (pcVar26 + 6)[iVar6];
                }
              }
            }
          }
        }
      } while( true );
    case (code *******)0x2:
      coprocessor_load(9,in_cr14,&stack0x000002cc);
      goto code_r0x0c3331a6;
    case (code *******)0xc:
      coprocessor_store(0xd,in_cr11,pppppppcVar18 + 0x80);
      pppppppcVar44 = (code *******)auStack_c8;
      if (((param_1 == (code *******)0x0) || (pppppppcVar14 == (code *******)0x0)) ||
         (pppppppcVar18 == (code *******)0x0)) {
        pppppppcStack_a4 = pppppppcVar40;
        pppppppcStack_a0 = pppppppcVar31;
        pppppppcStack_9c = param_6;
        pppppppcStack_98 = pppppppcVar27;
        puStack_94 = in_lr;
        FUN_0c130d20(3,0x2cb628c4,0x2cb62860);
        return (code *******)0x0;
      }
      pppppppcStack_a4 = pppppppcVar40;
      pppppppcStack_a0 = pppppppcVar31;
      pppppppcStack_9c = param_6;
      pppppppcStack_98 = pppppppcVar27;
      puStack_94 = in_lr;
      FUN_0c333468();
      uStack_ac = (code *******)0x0;
      pay_nfc(0x80000008,&uStack_ac);
      pay_nfc(0x8000000c,(int)&uStack_ac + 2);
      auStack_c8[0] = (uint)uStack_ac >> 0x10;
      FUN_0c130d20(6,0x2cb628f0,0x2cb62860,(uint)uStack_ac & 0xffff);
      *(ushort *)pppppppcVar18 = (ushort)uStack_ac;
      *(ushort *)((int)pppppppcVar18 + 2) = uStack_ac._2_2_;
      iVar6 = alipay_nfc_tap_pay_offscreen();
      pppppppcVar40 = pppppppcVar18;
      pppppppcVar31 = param_1;
      param_6 = pppppppcVar14;
      uVar61 = uStack_58;
      if (iVar6 == 0) {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62918);
        return (code *******)0x0;
      }
code_r0x0c3331a6:
      uStack_58 = uVar61;
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62918);
      iVar6 = FUN_0c333824(param_6,*pppppppcVar31,pppppppcVar31[1],pppppppcVar31[2]);
      if (iVar6 == 0) {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62950);
      }
      else {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62950);
        iVar6 = wechat_pay(pppppppcVar31[1]);
        if (iVar6 != 0) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62964);
          pppppppcVar27 = (code *******)FUN_0c333b74(*(code *)(param_6 + 4),pppppppcVar40);
          FUN_0c130d20(1,0x2cb62978,0x2cb62860);
          pppppppcVar44[5] = pppppppcVar40[4];
          pppppppcVar44[4] = pppppppcVar40[3];
          pppppppcVar44[3] = (code ******)(uint)*(ushort *)(pppppppcVar40 + 2);
          pppppppcVar44[2] = (code ******)(uint)*(ushort *)((int)pppppppcVar40 + 6);
          pppppppcVar44[1] = (code ******)(uint)*(ushort *)(pppppppcVar40 + 1);
          uVar2 = *(ushort *)pppppppcVar40;
          *pppppppcVar44 = (code ******)(uint)*(ushort *)((int)pppppppcVar40 + 2);
          FUN_0c130d20(1,0x2cb629b0,0x2cb62860,uVar2);
          FUN_0c130d20(1,0x2cb62978,0x2cb62860);
          return pppppppcVar27;
        }
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62964);
      }
      return (code *******)0x0;
    case (code *******)0xe:
      return param_1;
    case (code *******)0xf:
      pppppppcStack_9c = (code *******)CONCAT22(pppppppcStack_9c._2_2_,0xf41c);
      pppppppcStack_98 = pppppppcVar27;
      puStack_94 = in_lr;
      pppppppcVar27 = (code *******)FUN_0c324704(&pppppppcStack_9c,2);
      return pppppppcVar27;
    case (code *******)0x10:
      if ((int)param_1 < 0) {
        pppppppcVar40 = (code *******)0x0;
      }
      return pppppppcVar40;
    case (code *******)0x11:
      return param_1;
    case (code *******)0x12:
      return param_1;
    case (code *******)0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (code *******)0x14:
      goto FUN_0c333e4c;
    case (code *******)0x15:
      goto FUN_0c333e2e;
    case (code *******)0x16:
      goto FUN_0c333e22;
    case (code *******)0x19:
      goto FUN_0c333e0e;
    case (code *******)0x1e:
      param_1 = param_1 + 6;
    case (code *******)0x1c:
      *(ushort *)(pppppppcVar40 + 0xd) = (ushort)param_1;
      uStack_a8 = (uint)*(short *)((int)(param_1 + 0xef) + (int)pppppppcVar18);
      uVar60 = CONCAT44(param_1,param_1 + 0x103);
      pppppppcVar55 = (code *******)&pppppppcStack_b0;
      pppppppcStack_a4 = pppppppcVar31;
      pppppppcStack_a0 = param_6;
      pppppppcStack_9c = pppppppcVar27;
      pppppppcStack_98 = unaff_r8;
      puStack_94 = in_lr;
FUN_0c333e0e:
      param_6 = (code *******)uVar60;
      if (param_6 == (code *******)0x0) {
        FUN_0c130d20(3,0x2cb6311c,0x2cb62860);
        return (code *******)0x0;
      }
      pppppppcVar40 = (code *******)0x2010583c;
      (*pcRam2010584c)(0xd4,(int)(uVar60 >> 0x20));
      param_1 = (code *******)0x0;
      pppppppcVar56 = pppppppcVar55;
      uVar61 = uStack_58;
FUN_0c333e22:
      uStack_58 = uVar61;
      (*(code *)pppppppcVar40[4])(param_1);
      (*(code *)pppppppcVar40[10])(param_6[4]);
      pppppppcVar20 = (code *******)pppppppcVar40[10];
      pppppppcVar57 = pppppppcVar56;
      uVar61 = uStack_58;
FUN_0c333e2e:
      uStack_58 = uVar61;
      (*(code *)pppppppcVar20)(param_6[5]);
      iVar6 = (*(code *)pppppppcVar40[1])();
      pppppppcVar58 = pppppppcVar57;
      uVar61 = uStack_58;
      if (iVar6 == 0x5a) {
FUN_0c333e4c:
        uStack_58 = uVar61;
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63134);
        iVar6 = (*(code *)pppppppcVar40[1])();
        if (iVar6 == 0x5a) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63144);
          if (*param_6 != (code ******)0x0) {
            (*(code *)*param_6)(param_6[1]);
          }
          while( true ) {
            iVar6 = (*(code *)pppppppcVar40[9])();
            if (iVar6 == 0) break;
            if (iVar6 != 0xbcd) {
              uVar35 = (*(code *)pppppppcVar40[9])();
              uVar12 = (*(code *)pppppppcVar40[1])();
              *pppppppcVar58 = (code ******)uVar12;
              FUN_0c130d20(3,0x2cb63190,0x2cb62860,uVar35);
              return (code *******)0x0;
            }
            uVar35 = (*(code *)pppppppcVar40[1])();
            (*(code *)pppppppcVar40[4])(0x5a);
            if (param_6[2] != (code ******)0x0) {
              (*(code *)param_6[2])(param_6[3],uVar35);
            }
          }
          uVar35 = (*(code *)pppppppcVar40[1])();
          (*(code *)pppppppcVar40[4])(0x5a);
          FUN_0c130d20(6,0x2cb6316c,0x2cb62860,uVar35);
          if (param_6[2] != (code ******)0x0) {
            (*(code *)param_6[2])(param_6[3],100);
          }
          iVar6 = (*(code *)pppppppcVar40[1])();
          if (iVar6 == 0x5a) {
            FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb631d0);
            return (code *******)0x1;
          }
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb631d0);
          return (code *******)0x0;
        }
        if (iVar6 != 0xa5) {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63144);
          return (code *******)0x0;
        }
        iVar6 = (*(code *)pppppppcVar40[9])();
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63144);
      }
      else {
        if (iVar6 != 0xa5) {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63134);
          return (code *******)0x0;
        }
        iVar6 = (*(code *)pppppppcVar40[9])();
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63134);
      }
      if (iVar6 != 0) {
        FUN_0c130d20(3,0x2cb631e4,0x2cb62860,iVar6);
        return (code *******)0x0;
      }
      return (code *******)0x0;
    case (code *******)0x1f:
      pppppppcStack_80 = param_1;
      goto code_r0x0c333d86;
    case (code *******)0x22:
      goto FUN_0c333d70;
    case (code *******)0x24:
      goto FUN_0c333d66;
    case (code *******)0x26:
      goto FUN_0c333d58;
    case (code *******)0x2f:
      uVar35 = VectorGetElement(unaff_d11,1,4,0);
      VectorMultiply(unaff_d11,uVar35,4);
      break;
    case (code *******)0x30:
      goto FUN_0c333d1e;
    case (code *******)0x31:
      goto FUN_0c333d14;
    case (code *******)0x32:
      goto FUN_0c333d0a;
    case (code *******)0x33:
      goto FUN_0c333cc0;
    case (code *******)0x34:
      goto FUN_0c333c70;
    case (code *******)0x35:
      goto FUN_0c333bf4;
    case (code *******)0x36:
      goto FUN_0c333bba;
    case (code *******)0x37:
      goto FUN_0c333bdc;
    case (code *******)0x38:
      goto FUN_0c333ba8;
    case (code *******)0x39:
      goto FUN_0c333b78;
    case (code *******)0x3a:
      goto code_r0x0c333b68;
    case (code *******)0x3b:
      goto FUN_0c333b56;
    case (code *******)0x3d:
      goto code_r0x0c333b4c;
    case (code *******)0x3e:
code_r0x0c333b4c:
FUN_0c333b56:
      uVar60 = CONCAT44((code *)((int)pppppppcVar14 + 0x5e),0x21);
      pppppppcVar27 = (code *******)0x0;
code_r0x0c333b68:
      uVar60 = CONCAT44((int)(uVar60 >> 0x20) + 0x49,(int)uVar60);
      uStack_a8 = (uint)pppppppcVar27 >> 0x10;
      pppppppcVar15 = (code *******)&pppppppcStack_b4;
      pppppppcStack_b4 = pppppppcVar40;
      pppppppcStack_b0 = pppppppcVar31;
      uStack_ac = param_6;
      pppppppcStack_a4 = unaff_r8;
      pppppppcStack_a0 = pppppppcVar39;
      pppppppcStack_9c = pppppppcVar41;
      pppppppcStack_98 = pppppppcVar42;
      puStack_94 = in_lr;
FUN_0c333b78:
      pppppppcVar46 = pppppppcVar15 + -5;
      pppppppcVar27 = pppppppcVar15 + -3;
      FUN_0c130d20(6,0x2cb62fa8,0x2cb62860);
      pppppppcVar40 = (code *******)0x2010583c;
      param_6 = (code *******)0x2cd05e88;
      pppppppcVar42 = (code *******)0x2cd05e84;
      uVar61 = uStack_58;
      goto code_r0x0c333b94;
    case (code *******)0x3f:
      goto FUN_0c333b1a;
    case (code *******)0x40:
      goto FUN_0c333b0a;
    case (code *******)0x41:
      goto FUN_0c333b00;
    case (code *******)0x42:
    case (code *******)0x43:
      pppppppcVar20 = (code *******)0x0;
      pppppppcVar28 = (code *******)0x2010583c;
      puRam2010583c = &UNK_0c3f2ff1;
      puRam20105840 = &UNK_0c3f301d;
      puRam20105844 = &UNK_0c3f305d;
      puRam20105848 = &UNK_0c3f306d;
      pcRam2010584c = (code *)&UNK_0c3f3081;
      puRam20105850 = &UNK_0c3f3099;
      pppppppcVar34 = (code *******)&UNK_0c3f30e1;
      puRam20105854 = &UNK_0c3f30ad;
      uRam20105858 = _FUN_0c333b4c;
      pppppppcStack_a0 = pppppppcVar40;
      pppppppcStack_9c = pppppppcVar31;
      pppppppcStack_98 = pppppppcVar27;
      puStack_94 = in_lr;
FUN_0c333b00:
      param_1 = (code *******)&UNK_0c3f3121;
      pppppppcVar28[8] = (code ******)pppppppcVar34;
      pppppppcVar28[9] = (code ******)&UNK_0c3f30fd;
      pppppppcVar18 = (code *******)&UNK_0c3f313d;
FUN_0c333b0a:
      pppppppcVar28[10] = (code ******)param_1;
      pppppppcVar28[0xb] = (code ******)pppppppcVar18;
      pppppppcVar31 = _FUN_0c333b68;
      pppppppcVar28[0xe] = (code ******)&UNK_0c3f3011;
      uRam2010583a = SUB41(pppppppcVar20,0);
FUN_0c333b1a:
      pppppppcVar28[0xc] = (code ******)pppppppcVar31;
      FUN_0c130d20(6,0x2cb62f8c);
      pppppppcVar27 = (code *******)(*(code *)*pppppppcVar28)();
      return pppppppcVar27;
    case (code *******)0x44:
      goto FUN_0c333a8c;
    case (code *******)0x45:
      (*(code *)&UNK_0c271cf4)();
      pppppppcStack_90 = (code *******)(*(code *)puVar29[-0xc])();
      FUN_0c130d20(6,0x2cb62db4,param_6,0xd5);
      FUN_0c130d20(6,0x2cb62ddc,param_6,pppppppcVar40);
      uVar61 = uStack_58;
FUN_0c333a8c:
      uStack_58 = uVar61;
      (*(code *)puVar29[-3])(pppppppcVar40);
      pppppppcStack_90 = (code *******)(*(code *)puVar29[-4])();
      FUN_0c130d20(6,0x2cb62dfc,param_6,pppppppcVar40);
      uVar30 = (*(code *)puVar29[-6])();
      return (code *******)(uint)(uVar30 < 0x1000);
    case (code *******)0x46:
      goto FUN_0c3336fe;
    case (code *******)0x4a:
      pppppppcVar28 = (code *******)0x2010583c;
      pppppppcVar45 = (code *******)&pppppppcStack_b0;
      pppppppcVar34 = param_1;
      pppppppcStack_a4 = pppppppcVar40;
      pppppppcStack_a0 = pppppppcVar31;
      pppppppcStack_9c = param_6;
      pppppppcStack_98 = pppppppcVar27;
      puStack_94 = in_lr;
FUN_0c3336fe:
      FUN_0c130d20(6,0x2cb62d94);
      (*(code *)pppppppcVar28[4])(0xd2);
      uVar35 = (*(code *)pppppppcVar28[1])();
      *pppppppcVar45 = (code ******)uVar35;
      FUN_0c130d20(6,0x2cb62db4,0x2cb62860,0xd2);
      FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,pppppppcVar34);
      (*(code *)pppppppcVar28[10])(pppppppcVar34);
      uVar35 = (*(code *)pppppppcVar28[9])();
      *pppppppcVar45 = (code ******)uVar35;
      FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,pppppppcVar34);
      FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,1);
      (*(code *)pppppppcVar28[10])(1);
      uVar35 = (*(code *)pppppppcVar28[9])();
      *pppppppcVar45 = (code ******)uVar35;
      FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,1);
      uVar30 = (*(code *)pppppppcVar28[7])();
      if (uVar30 < 0x1000) {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e38);
        FUN_0c130d20(6,0x2cb62e4c,0x2cb62860,pppppppcVar14);
        (*(code *)pppppppcVar28[8])(pppppppcVar14);
        uVar35 = (*(code *)pppppppcVar28[7])();
        *pppppppcVar45 = (code ******)uVar35;
        FUN_0c130d20(6,0x2cb62e6c,0x2cb62860,pppppppcVar14);
        uVar30 = (*(code *)pppppppcVar28[7])();
        if (uVar30 < 0x1000) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e38);
          return (code *******)0x1;
        }
      }
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62e38);
      return (code *******)0x0;
    default:
      goto code_r0x0c271792;
    }
    goto code_r0x0c333d4c;
  case (code *******)0x30:
    if (puVar29 == (undefined4 *)0x0) {
      if ((code ******)0x1 < param_6[0x6a]) {
        in_lr = &UNK_0c27237d;
        param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb48880);
      }
      param_6[0x6a] = (code ******)0x1;
      uVar61 = uStack_58;
    }
    else {
      pppppppcVar31 = (code *******)((int)puVar29 + -0x31);
      if (((uint)pppppppcVar31 & 0xff) < 0x31) {
        bVar59 = pppppppcVar31 == (code *******)0x30;
        pppppppcVar20 = (code *******)&UNK_0c271c20;
        pppppppcVar11 = pppppppcVar20;
        pppppppcVar28 = pppppppcVar40;
        switch(pppppppcVar31) {
        case (code *******)0x0:
          *(code *)((int)unaff_r8 + 0xb05) = SUB41(in_lr,0);
          puVar10 = (uint *)((int)pppppppcVar14 * 0x1000);
          if ((puVar10[2] == 0) || (puVar10[0x12] != 0x7c0)) {
            (*(code *)param_6[1])(param_6);
            puVar10[2] = 0;
            uVar30 = (*(code *)*param_6)(param_6,0xf80);
            puVar10[2] = uVar30;
            if (uVar30 != 0) {
              puVar10[0x12] = 0x7c0;
              puVar10[3] = uVar30 + 0xd00;
              goto code_r0x0c332582;
            }
code_r0x0c332626:
            pppppppcVar36 = (code *******)0x2;
          }
          else {
code_r0x0c332582:
            if (pppppppcVar42 < (code *******)0x40000000) {
              uVar30 = 0xfff00000;
              if (pppppppcVar42 < (code *******)0x400000) {
                uVar30 = 0xfffff000;
              }
              iVar6 = 0xfffff;
              if (pppppppcVar42 < (code *******)0x400000) {
                iVar6 = 0xfff;
              }
            }
            else {
              uVar30 = 0xffc00000;
              iVar6 = 0x3fffff;
            }
            if (pppppppcVar42 < (code *******)0x1000) {
              pppppppcVar42 = (code *******)0x1000;
            }
            pppppppcVar27 = (code *******)((uint)((int)pppppppcVar42 + iVar6) & uVar30);
            if (pppppppcVar27 < pppppppcVar42) {
              pppppppcVar27 = pppppppcVar42;
            }
            if ((puVar10[4] == 0) || ((code *******)puVar10[5] != pppppppcVar27)) {
              (*(code *)param_6[1])(param_6);
              puVar10[4] = 0;
              pppppppcStack_84 = (code *******)(*(code *)*param_6)(param_6,pppppppcVar27);
              puVar10[4] = (uint)pppppppcStack_84;
              if (pppppppcStack_84 == (code *******)0x0) {
                (*(code *)param_6[1])(param_6,puVar10[2]);
                puVar10[2] = (uint)pppppppcStack_84;
                goto code_r0x0c332626;
              }
            }
            pppppppcVar36 = (code *******)0x0;
            puVar10[5] = (uint)pppppppcVar27;
            puVar10[1] = (uint)pppppppcVar42;
            *puVar10 = (uint)pppppppcVar31 & 0xff | ((uint)unaff_r8 & 0xff) << 8;
          }
          return pppppppcVar36;
        case (code *******)0x1:
          (*(code *)&UNK_0c271c20)();
          pppppppcVar40[2] = (code ******)param_6;
          pppppppcVar27 =
               (code *******)(**(code **)((int)puVar29 + -0x2d))(pppppppcVar31,pppppppcVar40[4]);
          pppppppcVar40[4] = (code ******)param_6;
          return pppppppcVar27;
        case (code *******)0x2:
          while( true ) {
            if (bVar59) {
              param_6[6] = (code ******)0x0;
              pppppppcVar27 = pppppppcVar31;
              pppppppcVar31 = (code *******)0x0;
            }
            else {
              pppppppcVar27 = (code *******)((int)pppppppcVar14 - (int)pppppppcVar31);
            }
            pppppppcVar20 = pppppppcStack_38;
            pppppppcStack_6c = pppppppcVar11;
            if (pppppppcVar27 < pppppppcVar28) {
              pppppppcStack_90 = (code *******)0x0;
            }
            else {
              pppppppcVar14 = (code *******)((int)pppppppcVar28 + (int)pppppppcVar31);
              pppppppcStack_90 = pppppppcStack_84;
            }
FUN_0c33246c:
            param_1 = param_6;
            pppppppcStack_8c = pppppppcVar20;
FUN_0c332476:
            uStack_58 = uVar61;
            pppppppcStack_78 = (code *******)FUN_0c332104(param_1,pppppppcVar14);
            pppppppcStack_74 = (code *******)((int)pppppppcStack_74 - (int)pppppppcStack_6c);
            *pppppppcVar41 = (code ******)((int)pppppppcStack_6c + (int)*pppppppcVar41);
            pppppppcStack_80 = (code *******)param_6[6];
            uVar60 = CONCAT44((code *)((int)pppppppcVar31 + (int)param_6[4]),pppppppcVar39);
            pppppppcStack_7c = (code *******)((int)pppppppcStack_80 - (int)pppppppcVar31);
            uVar61 = uStack_58;
FUN_0c33249e:
            uStack_58 = uVar61;
            func_0x0c4c8db0((int)uVar60,(int)(uVar60 >> 0x20));
            pppppppcVar28 =
                 (code *******)((int)pppppppcVar31 + ((int)pppppppcVar28 - (int)pppppppcStack_80));
            pppppppcVar39 = (code *******)((int)pppppppcVar39 + (int)pppppppcStack_7c);
            *pppppppcVar42 = (code ******)((int)pppppppcStack_7c + (int)*pppppppcVar42);
            if (((pppppppcStack_78 != (code *******)0x0) || (pppppppcStack_7c == (code *******)0x0))
               || (uVar61 = uStack_58, pppppppcVar28 == (code *******)0x0)) break;
code_r0x0c3324be:
            pppppppcVar31 = (code *******)param_6[6];
            pppppppcVar14 = (code *******)param_6[5];
            bVar59 = pppppppcVar31 == pppppppcVar14;
            pppppppcVar11 = pppppppcStack_74;
          }
          return pppppppcStack_78;
        case (code *******)0x3:
          goto FUN_0c33249e;
        case (code *******)0x4:
          goto FUN_0c332476;
        case (code *******)0x5:
        case (code *******)0x6:
        case (code *******)0x7:
        case (code *******)0x9:
        case (code *******)0xa:
        case (code *******)0xb:
        case (code *******)0xc:
        case (code *******)0xd:
        case (code *******)0xe:
        case (code *******)0xf:
        case (code *******)0x10:
        case (code *******)0x11:
        case (code *******)0x12:
        case (code *******)0x13:
        case (code *******)0x14:
        case (code *******)0x15:
        case (code *******)0x16:
        case (code *******)0x17:
        case (code *******)0x18:
        case (code *******)0x19:
        case (code *******)0x1a:
        case (code *******)0x1b:
        case (code *******)0x1c:
        case (code *******)0x1d:
        case (code *******)0x1e:
        case (code *******)0x1f:
        case (code *******)0x20:
        case (code *******)0x21:
        case (code *******)0x22:
        case (code *******)0x23:
        case (code *******)0x24:
        case (code *******)0x25:
        case (code *******)0x26:
        case (code *******)0x27:
        case (code *******)0x28:
        case (code *******)0x29:
        case (code *******)0x2a:
        case (code *******)0x2b:
        case (code *******)0x2c:
        case (code *******)0x2d:
        case (code *******)0x2e:
        case (code *******)0x2f:
          goto FUN_0c331792;
        case (code *******)0x8:
          goto FUN_0c33246c;
        case (code *******)0x30:
          pppppppcVar28 = (code *******)*pppppppcVar18;
          *pppppppcVar18 = (code ******)&UNK_0c271c20;
          *pppppppcVar41 = (code ******)&UNK_0c271c20;
          pppppppcVar39 = pppppppcVar14;
          pppppppcStack_74 = pppppppcVar40;
          goto code_r0x0c3324be;
        }
      }
    }
    goto code_r0x0c271792;
  case (code *******)0x31:
    if (puVar29 == (undefined4 *)0x0) {
      param_6[0x74] = (code ******)0x1;
      unaff_r8 = (code *******)0x0;
      break;
    }
    pppppppcVar31 = (code *******)(puVar29 + -0xc);
    if (0x12 < ((uint)pppppppcVar31 & 0xff)) goto code_r0x0c271792;
    pppppppcVar20 = (code *******)&UNK_0c271bb8;
    pppppppcVar11 = unaff_r8;
    switch(pppppppcVar31) {
    case (code *******)0x0:
      pppppppcVar20 = (code *******)puVar29[-0xb];
    case (code *******)0x12:
      puVar29[-1] = pppppppcVar20;
      iVar6 = (int)pppppppcVar40 - (int)pppppppcVar14;
      puVar29[-2] = (code *)((int)pppppppcVar18 + (int)pppppppcVar14);
      puVar29[5] = iVar6;
      if (pppppppcVar14 == (code *******)0x0) {
        puVar29[-6] = pppppppcStack_80;
        goto code_r0x0c332188;
      }
      uVar30 = (int)pppppppcStack_80 - (int)param_1;
      pcVar38 = (code *)((int)pppppppcStack_80 + -1) + (int)in_r12;
      uVar23 = uVar30 + (int)pppppppcVar14;
      break;
    case (code *******)0x1:
      goto code_r0x0c3323e0;
    case (code *******)0x2:
      goto FUN_0c3323dc;
    case (code *******)0x3:
      goto FUN_0c3323d2;
    case (code *******)0x4:
    case (code *******)0x5:
    case (code *******)0x6:
    case (code *******)0x7:
    case (code *******)0x8:
    case (code *******)0x9:
    case (code *******)0xa:
    case (code *******)0xb:
    case (code *******)0xc:
    case (code *******)0xd:
    case (code *******)0xe:
    case (code *******)0xf:
    case (code *******)0x10:
      goto FUN_0c331792;
    case (code *******)0x11:
      param_6 = (code *******)&stack0x0000035c;
      if (pppppppcVar18 < (code *******)0x5) goto code_r0x0c3323b2;
      puVar29[-4] = 0xffffffff;
      puVar29[7] = 0;
      uVar30 = *(uint *)((int)puVar29 + 0x21);
      puVar29[-3] = uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                    uVar30 >> 0x18;
      if (0x113 < (uint)puVar29[5]) {
        param_1 = (code *******)0x4000400;
        pppppppcVar18 =
             (code *******)
             ((0x300 << ((uint)(byte)*(code *)pppppppcVar31 + (uint)*(byte *)((int)puVar29 + -0x2f)
                        & 0xff)) + 0x7c0);
        pppppppcVar20 = (code *******)puVar29[-10];
FUN_0c3323d2:
        pppppppcVar18 = pppppppcVar20 + ((uint)pppppppcVar18 >> 1);
        goto code_r0x0c3323d8;
      }
      goto code_r0x0c332184;
    default:
      goto code_r0x0c271792;
    }
    goto code_r0x0c33237e;
  case (code *******)0x32:
    in_lr = &UNK_0c271b8d;
    param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb488a8);
    uVar61 = uStack_58;
    goto code_r0x0c271792;
  case (code *******)0x33:
    in_lr = &UNK_0c271f11;
    param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb488cc);
    uVar61 = uStack_58;
    goto code_r0x0c271792;
  case (code *******)0x34:
    param_6[0x77] = (code ******)0x1;
    goto code_r0x0c271792;
  case (code *******)0x36:
    param_6[0x77] = (code ******)0x2;
    goto code_r0x0c271792;
  case (code *******)0x3a:
    if (puVar29 == (undefined4 *)0x61) {
      in_lr = &UNK_0c2722a9;
      param_1 = (code *******)FUN_0c27cef8(param_5,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
    }
    else {
      unaff_r8 = (code *******)0xf;
    }
    break;
  case (code *******)0x41:
    if (param_6[1] != (code ******)0x0) {
      in_lr = &UNK_0c2718fb;
      aod_alarm_cb();
      param_6[1] = (code ******)0x0;
    }
    param_1 = pppppppcStack_68;
    if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271f1a;
    in_lr = &UNK_0c27190b;
    param_1 = (code *******)FUN_0c1306b4();
    param_6[1] = (code ******)param_1;
joined_r0x0c272590:
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
    goto code_r0x0c271792;
  case (code *******)0x42:
    *(code *)((int)param_6 + 0xf7) = cVar17;
    goto code_r0x0c271792;
  case (code *******)0x43:
    if ((*(code *)pppppppcStack_68 == (code)0x2d) &&
       (*(code *)((int)pppppppcStack_68 + 1) == (code)0x0)) {
      *(code *)((int)param_6 + 0x25) = (code)0x1;
      param_6[0x10] = (code ******)0x0;
      param_6[0x11] = (code ******)0x0;
    }
    else {
      in_lr = &UNK_0c27203b;
      param_1 = (code *******)FUN_0c2794e8(param_6 + 0x10,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      if (param_1 != (code *******)0x0) break;
      *(code *)((int)param_6 + 0x25) = (code)0x0;
    }
    *(code *)(param_6 + 9) = (code)0x1;
    uVar61 = uStack_58;
    goto code_r0x0c271792;
  case (code *******)0x44:
    param_1 = (code *******)param_6[0x1f];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c2718a3;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x1f] = (code ******)0x0;
    }
    if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271f1a;
    in_lr = &UNK_0c2718b5;
    param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
    param_6[0x1f] = (code ******)param_1;
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x45:
    switch(puVar29) {
    case (undefined4 *)0x0:
      in_lr = &UNK_0c272def;
      param_1 = (code *******)FUN_0c270f8c(pppppppcStack_68,param_6 + 0x4d,param_6 + 0x5d);
code_r0x0c272512:
      unaff_r8 = (code *******)0x0;
      uVar61 = uStack_58;
      goto code_r0x0c2712b2;
    default:
      unaff_r8 = (code *******)0x2;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x30:
      if (param_6[0x5c] != (code ******)0x0) {
        in_lr = &UNK_0c272dc1;
        aod_alarm_cb();
        param_6[0x5c] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272dd3;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x5c] = (code ******)param_1;
joined_r0x0c272ed0:
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        goto code_r0x0c27290a;
      }
      break;
    case (undefined4 *)0x31:
      if (param_6[0x5e] != (code ******)0x0) {
        in_lr = &UNK_0c27298f;
        aod_alarm_cb();
        param_6[0x5e] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2729a1;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x5e] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x32:
      if (param_6[0x4a] != (code ******)0x0) {
        in_lr = &UNK_0c272967;
        aod_alarm_cb();
        param_6[0x4a] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272979;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x4a] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x33:
      if (param_6[0x56] != (code ******)0x0) {
        in_lr = &UNK_0c27293f;
        aod_alarm_cb();
        param_6[0x56] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272951;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x56] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x34:
      if (cRam20103772 != '\0') {
        *(code *)((int)param_6 + 0x289) = cVar17;
        goto code_r0x0c27290a;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x35:
      if (param_6[0x2d] != (code ******)0x0) {
        in_lr = &UNK_0c2736c7;
        aod_alarm_cb();
        param_6[0x2d] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2736d9;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x2d] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x36:
      if (param_6[0x52] != (code ******)0x0) {
        in_lr = &UNK_0c27369d;
        aod_alarm_cb();
        param_6[0x52] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2736af;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x52] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x37:
      if (param_6[0x54] != (code ******)0x0) {
        in_lr = &UNK_0c273673;
        aod_alarm_cb();
        param_6[0x54] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273685;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x54] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x38:
      *(code *)((int)param_6 + 0x1b3) = cVar17;
      goto code_r0x0c27290a;
    case (undefined4 *)0x39:
      param_6[0x76] = (code ******)0x1;
      goto code_r0x0c27290a;
    case (undefined4 *)0x41:
      if (pppppppcStack_7c == (code *******)0x0) {
        param_6[0x8e] = (code ******)((uint)param_6[0x8e] & 0xfffffffe);
        goto code_r0x0c27290a;
      }
      param_6[0x8e] = (code ******)((uint)param_6[0x8e] | 1);
      goto code_r0x0c271792;
    case (undefined4 *)0x42:
      if (pppppppcStack_7c == (code *******)0x0) {
        param_6[0x8e] = (code ******)((uint)param_6[0x8e] & 0xfffffffb);
        goto code_r0x0c27290a;
      }
      param_6[0x8e] = (code ******)((uint)param_6[0x8e] | 4);
      goto code_r0x0c271792;
    case (undefined4 *)0x43:
      if (param_6[99] != (code ******)0x0) {
        in_lr = &UNK_0c2735f5;
        aod_alarm_cb();
        param_6[99] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273607;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[99] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x44:
      param_1 = (code *******)param_6[100];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c2735c9;
        param_1 = (code *******)aod_alarm_cb();
        param_6[100] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2735dd;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[100] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        goto code_r0x0c272512;
      }
      break;
    case (undefined4 *)0x45:
      if (param_6[0x67] != (code ******)0x0) {
        in_lr = &UNK_0c27359f;
        aod_alarm_cb();
        param_6[0x67] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2735b1;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x67] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x46:
      param_1 = (code *******)param_6[0x61];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c273573;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x61] = (code ******)0x0;
      }
      if (pppppppcStack_68 == (code *******)0x0) break;
      in_lr = &UNK_0c273587;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x61] = (code ******)param_1;
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
code_r0x0c2717b4:
      unaff_r8 = (code *******)0x0;
      uVar61 = uStack_58;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x47:
      *(code *)(param_6 + 0xa3) = cVar17;
      goto code_r0x0c271626;
    case (undefined4 *)0x48:
      *(code *)((int)param_6 + 0x28d) = cVar17;
      goto code_r0x0c271626;
    case (undefined4 *)0x4f:
      if (*_FUN_0c2737fc != '\0') {
        *(code *)((int)param_6 + 0x28f) = cVar17;
        goto code_r0x0c272d2a;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x50:
      if (param_6[0x58] != (code ******)0x0) {
        in_lr = &UNK_0c273521;
        aod_alarm_cb();
        param_6[0x58] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273533;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x58] = (code ******)param_1;
joined_r0x0c273044:
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        goto code_r0x0c272d2a;
      }
      break;
    case (undefined4 *)0x51:
      *(code *)((int)param_6 + 0x1b6) = (code)0x1;
      goto code_r0x0c272d2a;
    case (undefined4 *)0x53:
      if (*_FUN_0c2737fc != '\0') {
        *(code *)((int)param_6 + 0x28b) = (code)0x1;
        goto code_r0x0c271ef6;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x61:
      if (param_6[0x51] != (code ******)0x0) {
        in_lr = &UNK_0c2734db;
        aod_alarm_cb();
        param_6[0x51] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2734ed;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x51] = (code ******)param_1;
        goto joined_r0x0c272590;
      }
      break;
    case (undefined4 *)0x62:
      param_1 = (code *******)param_6[0x4f];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c2734af;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x4f] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2734c3;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x4f] = (code ******)param_1;
joined_r0x0c2720be:
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        goto code_r0x0c271626;
      }
      break;
    case (undefined4 *)0x63:
      param_1 = (code *******)param_6[0x59];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c27346f;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x59] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273483;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x59] = (code ******)param_1;
        goto joined_r0x0c2720be;
      }
      break;
    case (undefined4 *)0x64:
      param_1 = (code *******)param_6[0x5b];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c27343f;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x5b] = (code ******)0x0;
      }
      if (pppppppcStack_68 == (code *******)0x0) break;
      in_lr = &UNK_0c273453;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x5b] = (code ******)param_1;
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      unaff_r8 = (code *******)0x0;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x65:
      param_1 = (code *******)param_6[0x5d];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c273413;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x5d] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273427;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x5d] = (code ******)param_1;
        goto joined_r0x0c2720be;
      }
      break;
    case (undefined4 *)0x66:
      param_1 = (code *******)param_6[0x62];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c2733d3;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x62] = (code ******)0x0;
      }
      uVar61 = uStack_58;
      if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271792;
      ppppppcVar19 = (code ******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x62] = ppppppcVar19;
      uVar61 = uStack_58;
      if (ppppppcVar19 == (code ******)0x0) goto code_r0x0c27153a;
      in_lr = &UNK_0c2733f7;
      param_1 = (code *******)FUN_0c2611c0(ppppppcVar19,0x2cb9e780);
      pppppppcVar40 = param_1;
      if (param_1 != (code *******)0x0) {
        pppppppcVar40 = (code *******)0x1;
      }
      unaff_r8 = (code *******)((int)pppppppcVar40 << 3);
      uVar61 = uStack_58;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x67:
      param_1 = (code *******)param_6[0x53];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c2733a3;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x53] = (code ******)0x0;
      }
      if (pppppppcStack_68 == (code *******)0x0) break;
      in_lr = &UNK_0c2733b7;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x53] = (code ******)param_1;
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      unaff_r8 = (code *******)0x0;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x68:
      param_1 = (code *******)param_6[0x5f];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c27336f;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x5f] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c273383;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x5f] = (code ******)param_1;
        goto joined_r0x0c2720be;
      }
      break;
    case (undefined4 *)0x69:
      param_1 = (code *******)param_6[0x60];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c273335;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x60] = (code ******)0x0;
      }
      if (pppppppcStack_68 == (code *******)0x0) {
        unaff_r8 = (code *******)0x4;
        uVar61 = uStack_58;
      }
      else {
        ppppppcVar19 = (code ******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x60] = ppppppcVar19;
        uVar61 = uStack_58;
        if (ppppppcVar19 == (code ******)0x0) goto code_r0x0c27153a;
        in_lr = &UNK_0c273353;
        param_1 = (code *******)func_0x0c4c85b0();
        pppppppcVar40 = param_1 + -8;
        if (pppppppcVar40 != (code *******)0x0) {
          pppppppcVar40 = (code *******)0x1;
        }
        unaff_r8 = (code *******)((int)pppppppcVar40 << 2);
        uVar61 = uStack_58;
      }
      goto code_r0x0c2712b2;
    case (undefined4 *)0x6a:
      param_1 = (code *******)param_6[0x55];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c273309;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x55] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c27331d;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x55] = (code ******)param_1;
        goto joined_r0x0c2720be;
      }
      break;
    case (undefined4 *)0x6b:
      if (cRam20103771 == '\0') {
        unaff_r8 = (code *******)0xc;
      }
      else {
        param_1 = (code *******)param_6[0x2e];
        if (param_1 != (code *******)0x0) {
          in_lr = &UNK_0c2732d1;
          param_1 = (code *******)aod_alarm_cb();
          param_6[0x2e] = (code ******)0x0;
        }
        if (pppppppcStack_68 == (code *******)0x0) break;
        in_lr = &UNK_0c2732e5;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x2e] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        unaff_r8 = (code *******)0x0;
      }
      goto code_r0x0c2712b2;
    case (undefined4 *)0x6c:
      if (cRam20103771 == '\0') {
        unaff_r8 = (code *******)0xc;
      }
      else {
        param_1 = (code *******)param_6[0x2f];
        if (param_1 != (code *******)0x0) {
          in_lr = &UNK_0c273293;
          param_1 = (code *******)aod_alarm_cb();
          param_6[0x2f] = (code ******)0x0;
        }
        if (pppppppcStack_68 == (code *******)0x0) break;
        in_lr = &UNK_0c2732a7;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x2f] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        unaff_r8 = (code *******)0x0;
      }
      goto code_r0x0c2712b2;
    case (undefined4 *)0x6d:
      if (cRam20103771 == '\0') {
        unaff_r8 = (code *******)0xc;
      }
      else {
        if (param_6[0x30] != (code ******)0x0) {
          aod_alarm_cb();
          param_6[0x30] = (code ******)0x0;
        }
        if (pppppppcStack_68 != (code *******)0x0) {
          ppppppcVar19 = (code ******)FUN_0c1306b4(pppppppcStack_68);
          param_6[0x30] = ppppppcVar19;
          uVar61 = uStack_58;
          if (ppppppcVar19 == (code ******)0x0) goto code_r0x0c27153a;
        }
        in_lr = &UNK_0c27326d;
        param_1 = (code *******)FUN_0c2611c0(param_6[0x30],0x2cb4a350);
        uVar61 = uStack_58;
        if (param_1 != (code *******)0x0) goto code_r0x0c272d2a;
        unaff_r8 = (code *******)0xc;
      }
      goto code_r0x0c2712b2;
    case (undefined4 *)0x6e:
      if (cRam20103772 != '\0') {
        *(code *)(param_6 + 0xa2) = cVar17;
        goto code_r0x0c272d2a;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x6f:
      if (cRam20103772 != '\0') {
        *(code *)((int)param_6 + 0x28e) = cVar17;
        goto code_r0x0c272d2a;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x70:
      if (param_6[0x57] != (code ******)0x0) {
        in_lr = &UNK_0c27302d;
        aod_alarm_cb();
        param_6[0x57] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c27303f;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x57] = (code ******)param_1;
        goto joined_r0x0c273044;
      }
      break;
    case (undefined4 *)0x71:
      *(code *)((int)param_6 + 0x1b5) = (code)0x1;
      goto code_r0x0c272d2a;
    case (undefined4 *)0x72:
      *(code *)((int)param_6 + 0x29d) = (code)0x1;
      goto code_r0x0c272d2a;
    case (undefined4 *)0x73:
      if (cRam20103772 != '\0') {
        *(code *)((int)param_6 + 0x28a) = (code)0x1;
        goto code_r0x0c272d2a;
      }
      goto code_r0x0c271792;
    case (undefined4 *)0x74:
      *(code *)((int)param_6 + 0x245) = (code)0x1;
code_r0x0c272d2a:
      unaff_r8 = (code *******)0x0;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x75:
      if (cRam20103771 == '\0') {
        unaff_r8 = (code *******)0xc;
      }
      else {
        param_1 = (code *******)param_6[0x31];
        if (param_1 != (code *******)0x0) {
          in_lr = &UNK_0c272fcb;
          param_1 = (code *******)aod_alarm_cb();
          param_6[0x31] = (code ******)0x0;
        }
        if (pppppppcStack_68 == (code *******)0x0) break;
        in_lr = &UNK_0c272fdf;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x31] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        unaff_r8 = (code *******)0x0;
      }
      goto code_r0x0c2712b2;
    case (undefined4 *)0x76:
      if (cRam20103771 != '\0') {
        param_1 = (code *******)param_6[0x32];
        if (param_1 != (code *******)0x0) {
          in_lr = &UNK_0c272f91;
          param_1 = (code *******)aod_alarm_cb();
          param_6[0x32] = (code ******)0x0;
        }
        if (pppppppcStack_68 != (code *******)0x0) {
          in_lr = &UNK_0c272fa5;
          param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
          param_6[0x32] = (code ******)param_1;
          uVar61 = uStack_58;
          if (param_1 != (code *******)0x0) goto code_r0x0c272b06;
          goto code_r0x0c27153a;
        }
        break;
      }
      unaff_r8 = (code *******)0xc;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x77:
      if (cRam20103771 == '\0') {
        unaff_r8 = (code *******)0xc;
      }
      else {
        if (param_6[0x33] != (code ******)0x0) {
          aod_alarm_cb();
          param_6[0x33] = (code ******)0x0;
        }
        if (pppppppcStack_68 != (code *******)0x0) {
          ppppppcVar19 = (code ******)FUN_0c1306b4(pppppppcStack_68);
          param_6[0x33] = ppppppcVar19;
          uVar61 = uStack_58;
          if (ppppppcVar19 == (code ******)0x0) goto code_r0x0c27153a;
        }
        in_lr = &UNK_0c272f6b;
        param_1 = (code *******)FUN_0c2611c0(param_6[0x33],0x2cb4a350);
        if (param_1 != (code *******)0x0) goto code_r0x0c27290a;
        unaff_r8 = (code *******)0xc;
        uVar61 = uStack_58;
      }
      goto code_r0x0c2712b2;
    case (undefined4 *)0x78:
      in_lr = &UNK_0c272921;
      param_1 = (code *******)FUN_0c270f8c(pppppppcStack_68,param_6 + 0x4e,param_6 + 0x5e);
code_r0x0c27290a:
      unaff_r8 = (code *******)0x0;
      uVar61 = uStack_58;
      goto code_r0x0c2712b2;
    case (undefined4 *)0x79:
      if (param_6[0x50] != (code ******)0x0) {
        in_lr = &UNK_0c2728ef;
        aod_alarm_cb();
        param_6[0x50] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272901;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x50] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
      break;
    case (undefined4 *)0x7a:
      if (param_6[0x5a] != (code ******)0x0) {
        in_lr = &UNK_0c272eb9;
        aod_alarm_cb();
        param_6[0x5a] = (code ******)0x0;
      }
      param_1 = pppppppcStack_68;
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c272ecb;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[0x5a] = (code ******)param_1;
        goto joined_r0x0c272ed0;
      }
    }
code_r0x0c271f1a:
    pppppppcStack_68 = (code *******)0x0;
    unaff_r8 = (code *******)0x0;
    uVar61 = uStack_58;
    break;
  case (code *******)0x46:
    pppppppcStack_90 = (code *******)(uint)(puVar29 == (undefined4 *)0x73);
    in_lr = &UNK_0c2719d1;
    param_1 = (code *******)FUN_0c2707a8(param_6,pppppppcStack_68,param_6 + 0x7e,param_6 + 0x7f);
    if (param_1 == (code *******)0x0) {
      in_lr = &UNK_0c27205d;
      param_1 = (code *******)FUN_0c2744bc(param_6,3,param_6 + 0x84);
      pppppppcVar40 = param_1;
      if (param_1 != (code *******)0x0) {
        pppppppcVar40 = (code *******)0x1;
      }
      unaff_r8 = (code *******)((int)pppppppcVar40 << 2);
      uVar61 = uStack_58;
    }
    else {
      unaff_r8 = (code *******)0x4;
      uVar61 = uStack_58;
    }
    break;
  case (code *******)0x47:
    if (puVar29 != (undefined4 *)0x61) {
      *(code *)(param_6 + 0x6c) = cVar17;
      goto code_r0x0c2719ae;
    }
    param_1 = (code *******)param_6[0x69];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c2720a5;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x69] = (code ******)0x0;
    }
    if (pppppppcStack_68 != (code *******)0x0) {
      in_lr = &UNK_0c2720b9;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x69] = (code ******)param_1;
      goto joined_r0x0c2720be;
    }
    goto code_r0x0c271f1a;
  case (code *******)0x48:
    if (*(code *)pppppppcStack_68 != (code)0x40) {
      if (puVar29 == (undefined4 *)0x70) {
        pppppppcVar40 = param_6 + 0x7d;
      }
      else {
        pppppppcVar40 = param_6 + 0x7c;
      }
      in_lr = &UNK_0c27199f;
      param_1 = (code *******)configunit(pppppppcVar40,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      break;
    }
    pcVar38 = (code *)((int)pppppppcStack_68 + 1);
    uVar30 = (byte)*(code *)((int)pppppppcStack_68 + 1) - 0x2d;
    if ((uVar30 == 0) && (uVar30 = (uint)(byte)*(code *)((int)pppppppcStack_68 + 2), uVar30 == 0)) {
      pppppppcVar42 = (code *******)FUN_0c12bc8c(0);
    }
    else {
      pppppppcVar42 = (code *******)aKz(pcVar38,0x2cc97100);
    }
    if (pppppppcVar42 == (code *******)0x0) {
      in_lr = &UNK_0c27281b;
      param_1 = (code *******)FUN_0c274878(param_5,0x2cb486d4,pcVar38);
      unaff_r8 = (code *******)0x15;
      uVar61 = uStack_58;
      break;
    }
    in_lr = &UNK_0c2720ff;
    unaff_r8 = (code *******)FUN_0c278f74(&pppppppcStack_50,&pppppppcStack_48,pppppppcVar42);
    if (unaff_r8 != (code *******)0x0) {
      param_1 = unaff_r8;
      uVar61 = uStack_58;
      if (uVar30 != 0) {
        in_lr = &UNK_0c272113;
        param_1 = (code *******)FUN_0c12aea0(pppppppcVar42);
        uVar61 = uStack_58;
      }
      break;
    }
    param_1 = pppppppcStack_50;
    if (pppppppcStack_50 == (code *******)0x0) {
code_r0x0c2727ba:
      if (uVar30 != 0) {
        in_lr = &UNK_0c2727c7;
        param_1 = (code *******)FUN_0c12aea0(pppppppcVar42);
      }
      goto code_r0x0c271626;
    }
    iVar6 = FUN_0c13097c(pppppppcStack_50,0x2cb66f84);
    if (iVar6 == 0) {
      in_lr = &UNK_0c2729f5;
      param_1 = (code *******)aod_alarm_cb(pppppppcStack_50,0);
      goto code_r0x0c2727ba;
    }
    if (puVar29 == (undefined4 *)0x70) {
      do {
        unaff_r8 = (code *******)configunit(param_6 + 0x7d,iVar6);
        if (unaff_r8 != (code *******)0x0) goto code_r0x0c2727fe;
        iVar6 = FUN_0c13097c(0,0x2cb66f84);
      } while (iVar6 != 0);
    }
    else {
      do {
        unaff_r8 = (code *******)configunit(param_6 + 0x7c,iVar6);
        if (unaff_r8 != (code *******)0x0) goto code_r0x0c2727fe;
        iVar6 = FUN_0c13097c(0,0x2cb66f84);
      } while (iVar6 != 0);
    }
    in_lr = &UNK_0c2729b3;
    param_1 = (code *******)aod_alarm_cb(pppppppcStack_50);
    if (uVar30 == 0) goto code_r0x0c271626;
    unaff_r8 = (code *******)0x0;
    goto code_r0x0c2729bc;
  case (code *******)0x49:
    *(ushort *)((int)param_6 + 0xfb) = uStack_88._2_2_;
    in_lr = &UNK_0c271973;
    param_1 = (code *******)FUN_0c2744bc(param_6,pppppppcStack_84,param_6 + 0x84);
    pppppppcVar40 = param_1;
    if (param_1 != (code *******)0x0) {
      pppppppcVar40 = (code *******)0x1;
    }
    unaff_r8 = (code *******)((int)pppppppcVar40 << 2);
    uVar61 = uStack_58;
    break;
  case (code *******)0x4a:
    *(code *)(param_6 + 0x9e) = cVar17;
code_r0x0c27195a:
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x4b:
    in_lr = &UNK_0c27193d;
    param_1 = (code *******)FUN_0c279824(pppppppcStack_68,param_5);
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) goto code_r0x0c271468;
    in_lr = &UNK_0c27194f;
    param_1 = (code *******)FUN_0c274878(param_5,0x2cb48940,pppppppcStack_68);
    unaff_r8 = (code *******)0x15;
    uVar61 = uStack_58;
    break;
  case (code *******)0x4c:
    *(code *)((int)param_6 + 0xfe) = cVar17;
    if (puVar29 != (undefined4 *)0x74) goto code_r0x0c271ef6;
    *(code *)((int)param_6 + 0xff) = cVar17;
  case (code *******)0x71:
code_r0x0c271468:
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x4d:
    if (pppppppcStack_7c == (code *******)0x0) goto code_r0x0c271468;
    in_lr = &UNK_0c271b7b;
    param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb48960);
    unaff_r8 = (code *******)0x6;
    uVar61 = uStack_58;
    break;
  case (code *******)0x4e:
    if (pppppppcVar41 == (code *******)0x0) {
      cVar17 = (code)0x1;
    }
    else {
      cVar17 = (code)((byte)cVar17 ^ 1);
    }
    *(code *)((int)param_6 + 0x1ad) = cVar17;
    goto code_r0x0c271468;
  case (code *******)0x4f:
    if (puVar29 == (undefined4 *)0x61) {
      param_6[0x9f] = (code ******)((int)pppppppcStack_7c << 2);
    }
    else {
      if (puVar29 == (undefined4 *)0x62) {
        param_1 = (code *******)param_6[0x1e];
        if (param_1 != (code *******)0x0) {
          in_lr = &UNK_0c2726bb;
          param_1 = (code *******)aod_alarm_cb();
          param_6[0x1e] = (code ******)0x0;
        }
        if (pppppppcStack_68 != (code *******)0x0) {
          in_lr = &UNK_0c2726cd;
          param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
          param_6[0x1e] = (code ******)param_1;
          goto joined_r0x0c2721f0;
        }
        goto code_r0x0c271f1a;
      }
      if (puVar29 != (undefined4 *)0x63) goto code_r0x0c27135c;
      *(code *)(param_6 + 0xaf) = SUB41(pppppppcStack_84,0);
    }
    goto code_r0x0c271468;
  case (code *******)0x50:
    if (param_6[0x20] != (code ******)0x0) {
      in_lr = &UNK_0c271ae7;
      aod_alarm_cb();
      param_6[0x20] = (code ******)0x0;
    }
    param_1 = pppppppcStack_68;
    if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271f1a;
    in_lr = &UNK_0c271af9;
    param_1 = (code *******)FUN_0c1306b4();
    param_6[0x20] = (code ******)param_1;
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x51:
    if (*(code *)pppppppcStack_68 == (code)0x2b) {
      pppppppcStack_68 = (code *******)((int)pppppppcStack_68 + 1);
      in_lr = &UNK_0c272127;
      param_1 = (code *******)configunit(param_6 + 0x73,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
    }
    else if (*(code *)pppppppcStack_68 == (code)0x2d) {
      pppppppcStack_68 = (code *******)((int)pppppppcStack_68 + 1);
      in_lr = &UNK_0c271b49;
      param_1 = (code *******)configunit(param_6 + 0x72,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
    }
    else {
      in_lr = &UNK_0c2725bb;
      param_1 = (code *******)configunit(param_6 + 0x71,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
    }
    break;
  case (code *******)0x52:
    *(code *)param_6 = cVar17;
    goto code_r0x0c271468;
  case (code *******)0x53:
    *param_5 = cVar17;
    goto code_r0x0c271468;
  case (code *******)0x54:
    ppppppcVar19 = param_6[0x46];
    if (ppppppcVar19 != (code ******)0x0) goto code_r0x0c271872;
    ppppppcVar19 = param_6[0x42];
    param_6[0x46] = ppppppcVar19;
    while (ppppppcVar19 != (code ******)0x0) {
code_r0x0c271872:
      if (-1 < (int)ppppppcVar19[4] << 0x1c) {
        pppppppcVar40 = (code *******)param_6[0x46];
        if (pppppppcVar40 != (code *******)0x0) goto code_r0x0c271880;
        break;
      }
      ppppppcVar19 = (code ******)*ppppppcVar19;
      param_6[0x46] = ppppppcVar19;
    }
    in_lr = &UNK_0c27185b;
    param_1 = (code *******)FUN_0c278eac(param_6);
    param_6[0x46] = (code ******)param_1;
    pppppppcVar40 = param_1;
    uVar61 = uStack_58;
    if (param_1 != (code *******)0x0) {
code_r0x0c271880:
      ppppppcVar19 = pppppppcVar40[4];
      pppppppcVar40[4] = (code ******)((uint)ppppppcVar19 | 8);
      if (*(code *)pppppppcStack_68 != (code)0x0) {
        uStack_58 = uVar61;
        if (pppppppcVar40[3] != (code ******)0x0) {
          aod_alarm_cb();
          pppppppcVar40[3] = (code ******)0x0;
        }
        in_lr = &UNK_0c272609;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        pppppppcVar40[3] = (code ******)param_1;
        goto joined_r0x0c2721f0;
      }
      pppppppcVar40[4] = (code ******)((uint)ppppppcVar19 | 0x18);
      goto code_r0x0c271468;
    }
    unaff_r8 = (code *******)0xe;
    break;
  case (code *******)0x55:
    param_1 = (code *******)param_6[0x34];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c271821;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x34] = (code ******)0x0;
    }
    if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271f1a;
    in_lr = &UNK_0c271835;
    param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
    param_6[0x34] = (code ******)param_1;
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x56:
    if (pppppppcStack_7c == (code *******)0x0) goto code_r0x0c271468;
    unaff_r8 = (code *******)0x7;
    break;
  case (code *******)0x58:
    param_1 = (code *******)param_6[0x66];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c2717e9;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x66] = (code ******)0x0;
    }
    if (pppppppcStack_68 != (code *******)0x0) {
      in_lr = &UNK_0c2717fd;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x66] = (code ******)param_1;
joined_r0x0c2721f0:
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      goto code_r0x0c271468;
    }
    goto code_r0x0c271f1a;
  case (code *******)0x59:
    in_lr = &UNK_0c2717c5;
    param_1 = (code *******)FUN_0c2790dc(param_6 + 0x26,pppppppcStack_68);
    unaff_r8 = param_1;
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) {
      if (param_6[0x27] == (code ******)0x0) {
        param_6[0x27] = (code ******)0x1e;
      }
      goto code_r0x0c271468;
    }
    break;
  case (code *******)0x5a:
    if (puVar29 == (undefined4 *)0x62) {
      in_lr = &UNK_0c272273;
      param_1 = (code *******)FUN_0c2790dc(&pppppppcStack_48,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) {
        if ((int)pppppppcStack_48 < 0x12d) {
          pppppppcVar40 = pppppppcStack_48;
          if ((int)pppppppcStack_48 < 1) {
            pppppppcVar40 = (code *******)0x32;
          }
          *(short *)(param_5 + 0x22) = (short)pppppppcVar40;
        }
        else {
          *(undefined2 *)(param_5 + 0x22) = 300;
        }
      }
    }
    else {
      if (puVar29 != (undefined4 *)0x63) {
        if (puVar29 == (undefined4 *)0x0) {
          param_5[0x20] = cVar17;
          goto code_r0x0c2717b4;
        }
        goto code_r0x0c271468;
      }
      param_5[0x24] = cVar17;
      unaff_r8 = (code *******)0x0;
    }
    break;
  case (code *******)0x61:
    *(code *)((int)param_6 + 0xf6) = cVar17;
    goto code_r0x0c271792;
  case (code *******)0x62:
    if (puVar29 == (undefined4 *)0x61) {
      if (cRam2010377c != '\0') {
        if (param_6[5] != (code ******)0x0) {
          in_lr = &UNK_0c27214b;
          aod_alarm_cb();
          param_6[5] = (code ******)0x0;
        }
        param_1 = pppppppcStack_68;
        if (pppppppcStack_68 == (code *******)0x0) goto code_r0x0c271f1a;
        in_lr = &UNK_0c27215b;
        param_1 = (code *******)FUN_0c1306b4();
        param_6[5] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        goto code_r0x0c272162;
      }
      unaff_r8 = (code *******)0xc;
    }
    else if (puVar29 == (undefined4 *)0x62) {
      if (cRam2010377a != '\0') {
        if (param_6[6] != (code ******)0x0) {
          in_lr = &UNK_0c2725db;
          aod_alarm_cb();
          param_6[6] = (code ******)0x0;
        }
        param_1 = pppppppcStack_68;
        if (pppppppcStack_68 != (code *******)0x0) {
          in_lr = &UNK_0c2725eb;
          param_1 = (code *******)FUN_0c1306b4();
          param_6[6] = (code ******)param_1;
          goto joined_r0x0c272590;
        }
        goto code_r0x0c271f1a;
      }
      unaff_r8 = (code *******)0xc;
    }
    else {
      if (*(code *)pppppppcStack_68 == (code)0x40) {
        pppppppcStack_68 = (code *******)((int)pppppppcStack_68 + 1);
      }
      else {
        iVar6 = FUN_0c130bb0(pppppppcStack_68,0x3d);
        uVar61 = uStack_58;
        if (iVar6 != 0) {
          in_lr = &UNK_0c271789;
          param_1 = (code *******)configunit(param_6 + 2,pppppppcVar31);
          unaff_r8 = param_1;
          uVar61 = uStack_58;
          break;
        }
      }
      in_lr = &UNK_0c2726e9;
      uStack_58 = uVar61;
      param_1 = (code *******)configunit(param_6 + 4,pppppppcStack_68);
      unaff_r8 = param_1;
      uVar61 = uStack_58;
    }
    break;
  case (code *******)0x63:
    if (param_6[3] != (code ******)0x0) {
      in_lr = &UNK_0c271743;
      aod_alarm_cb();
      param_6[3] = (code ******)0x0;
    }
    param_1 = pppppppcStack_68;
    if (pppppppcStack_68 != (code *******)0x0) {
      in_lr = &UNK_0c271753;
      param_1 = (code *******)FUN_0c1306b4();
      param_6[3] = (code ******)param_1;
      goto joined_r0x0c272590;
    }
    goto code_r0x0c271f1a;
  case (code *******)0x64:
    pppppppcStack_60 = (code *******)0x0;
    pppppppcStack_5c = (code *******)0x0;
    if (puVar29 == (undefined4 *)0x67) {
      FUN_0c240c3c(&pppppppcStack_48,100000);
      if (*(code *)pppppppcStack_68 == (code)0x2b) {
        in_lr = &UNK_0c2728c9;
        param_1 = (code *******)FUN_0c1306b4((code *)((int)pppppppcStack_68 + 1));
        pppppppcStack_50 = param_1;
        if (param_1 != (code *******)0x0) goto code_r0x0c2722e0;
code_r0x0c272302:
        unaff_r8 = (code *******)0xe;
        uVar61 = uStack_58;
      }
      else {
        in_lr = &UNK_0c2722d7;
        param_1 = (code *******)
                  FUN_0c270dac(param_5,pppppppcStack_68,&pppppppcStack_50,&pppppppcStack_5c);
        unaff_r8 = param_1;
        uVar61 = uStack_58;
        if (param_1 != (code *******)0x0) break;
code_r0x0c2722e0:
        pppppppcVar40 = pppppppcStack_50;
        if (param_6[0x17] != (code ******)0x0) {
          iVar6 = FUN_0c240e3c(&pppppppcStack_48,0x2cb488f0,param_6[0x17],pppppppcStack_50);
          in_lr = &UNK_0c2722fd;
          param_1 = (code *******)aod_alarm_cb(pppppppcVar40);
          if (iVar6 != 0) goto code_r0x0c272302;
          aod_alarm_cb(param_6[0x17]);
          in_lr = &UNK_0c272da3;
          param_1 = (code *******)FUN_0c240e68(&pppppppcStack_48);
          pppppppcVar40 = param_1;
        }
        param_6[0x17] = (code ******)pppppppcVar40;
        unaff_r8 = (code *******)0x0;
        uVar61 = uStack_58;
      }
    }
    else {
      if (puVar29 == (undefined4 *)0x65) {
        in_lr = &UNK_0c272785;
        param_1 = (code *******)
                  FUN_0c270dac(param_5,pppppppcStack_68,&pppppppcStack_60,&pppppppcStack_5c);
        unaff_r8 = param_1;
        uVar61 = uStack_58;
        if (param_1 != (code *******)0x0) break;
      }
      else {
        if ((*(code *)pppppppcStack_68 == (code)0x40) && (puVar29 != (undefined4 *)0x72)) {
          pppppppcVar40 = (code *******)((int)pppppppcStack_68 + 1);
          if ((*(code *)pppppppcVar40 == (code)0x2d) &&
             (pcVar38 = (code *)((int)pppppppcStack_68 + 2), (byte)*pcVar38 == 0)) {
            pppppppcStack_68 = pppppppcVar40;
            pppppppcVar40 = (code *******)FUN_0c12bc8c(-(uint)(byte)*pcVar38);
          }
          else {
            pppppppcStack_68 = pppppppcVar40;
            pppppppcVar40 = (code *******)aKz(pppppppcVar40,0x2cb87218);
            if (pppppppcVar40 == (code *******)0x0) {
              in_lr = &UNK_0c272853;
              param_1 = (code *******)FUN_0c274878(param_5,0x2cb486d4,pppppppcStack_68);
              unaff_r8 = (code *******)0x15;
              uVar61 = uStack_58;
              break;
            }
          }
          if (((uint)puVar29 & 0xfb) == 0x62) {
            in_lr = &UNK_0c272831;
            param_1 = (code *******)FUN_0c278f74(&pppppppcStack_60,&pppppppcStack_5c,pppppppcVar40);
            unaff_r8 = param_1;
          }
          else {
            in_lr = &UNK_0c271687;
            unaff_r8 = (code *******)FUN_0c278ee4(&pppppppcStack_60,pppppppcVar40);
            param_1 = pppppppcStack_60;
            if (pppppppcStack_60 != (code *******)0x0) {
              in_lr = &UNK_0c271691;
              param_1 = (code *******)func_0x0c4c85b0();
              pppppppcStack_5c = param_1;
            }
          }
          if (pppppppcVar40 != (code *******)0x0) {
            in_lr = &UNK_0c27169b;
            param_1 = (code *******)FUN_0c12bc8c(0);
            if (pppppppcVar40 != param_1) {
              in_lr = &UNK_0c2716a5;
              param_1 = (code *******)FUN_0c12aea0(pppppppcVar40);
            }
          }
          uVar61 = uStack_58;
          if (unaff_r8 != (code *******)0x0) break;
          if (pppppppcStack_60 == (code *******)0x0) {
            in_lr = &UNK_0c272eeb;
            pppppppcStack_60 = (code *******)FUN_0c1306b4(0x2cb31d9c);
            if (pppppppcStack_60 == (code *******)0x0) {
              param_1 = (code *******)0x0;
              unaff_r8 = (code *******)0xe;
              uVar61 = uStack_58;
              break;
            }
          }
        }
        else {
          pppppppcStack_60 = (code *******)FUN_0c1306b4(pppppppcStack_68);
          uVar61 = uStack_58;
          if (pppppppcStack_60 == (code *******)0x0) goto code_r0x0c27153a;
          pppppppcStack_5c = (code *******)func_0x0c4c85b0();
        }
        if (puVar29 == (undefined4 *)0x66) {
          *(code *)((int)param_6 + 0x1bf) = (code)0x1;
        }
      }
      pppppppcStack_64 = (code *******)param_6[0x12];
      if (pppppppcStack_64 == (code *******)0x0) {
        param_6[0x12] = (code ******)pppppppcStack_60;
        in_lr = &UNK_0c2726f7;
        uVar61 = FUN_0c26d298(pppppppcStack_5c);
        param_1 = (code *******)uVar61;
        *(undefined8 *)(param_6 + 0x14) = uVar61;
      }
      else {
        ppppppcVar37 = param_6[0x14];
        iVar6 = FUN_0c26d298(pppppppcStack_5c);
        ppppppcVar19 = (code ******)
                       report_screen_on_count_power_event((int)ppppppcVar37 + iVar6 + 2);
        param_6[0x12] = ppppppcVar19;
        if (ppppppcVar19 == (code ******)0x0) {
          aod_alarm_cb(pppppppcStack_64);
          in_lr = &UNK_0c272e5f;
          param_1 = (code *******)aod_alarm_cb(pppppppcStack_60);
          unaff_r8 = (code *******)0xe;
          uVar61 = uStack_58;
          break;
        }
        func_0x0c4c8db0(ppppppcVar19,pppppppcStack_64,ppppppcVar37);
        pppppppcVar42 = pppppppcStack_5c;
        pppppppcVar40 = (code *******)((int)ppppppcVar19 + (int)ppppppcVar37);
        pppppppcStack_6c = pppppppcVar40;
        if (puVar29 == (undefined4 *)0x66) {
          func_0x0c4c8db0(pppppppcVar40,pppppppcStack_60,pppppppcStack_5c);
          *(code *)((int)pppppppcVar40 + (int)pppppppcVar42) = (code)0x0;
          ppppppcVar37 = (code ******)((int)pppppppcVar42 + (int)param_6[0x14]);
          ppppppcVar19 = (code ******)
                         ((int)param_6[0x15] + (uint)CARRY4((uint)pppppppcVar42,(uint)param_6[0x14])
                         );
        }
        else {
          *(undefined1 *)((int)ppppppcVar19 + (int)ppppppcVar37) = 0x26;
          func_0x0c4c8db0((int)ppppppcVar37 + 1 + (int)ppppppcVar19,pppppppcStack_60,
                          pppppppcStack_5c);
          ((code *)((int)pppppppcStack_6c + (int)pppppppcVar42))[1] = (code)0x0;
          ppppppcVar37 = (code ******)((code *)((int)pppppppcStack_5c + 1) + (int)param_6[0x14]);
          ppppppcVar19 = (code ******)
                         ((int)param_6[0x15] +
                         (uint)CARRY4((uint)((int)pppppppcStack_5c + 1),(uint)param_6[0x14]));
        }
        param_6[0x14] = ppppppcVar37;
        param_6[0x15] = ppppppcVar19;
        aod_alarm_cb(pppppppcStack_64);
        in_lr = &UNK_0c271735;
        param_1 = (code *******)aod_alarm_cb(pppppppcStack_60);
      }
      unaff_r8 = (code *******)0x0;
      uVar61 = uStack_58;
    }
    break;
  case (code *******)0x65:
    in_lr = &UNK_0c2715ff;
    puVar7 = (undefined1 *)FUN_0c13083c(pppppppcStack_68,0x2cb488f8);
    if (puVar7 == (undefined1 *)0x0) {
      *(code *)(param_6 + 0x3e) = (code)0x0;
    }
    else {
      *(code *)(param_6 + 0x3e) = (code)0x1;
      *puVar7 = 0;
    }
    param_1 = (code *******)param_6[0x16];
    if (*(code *)pppppppcStack_68 != (code)0x0) {
      if (param_1 != (code *******)0x0) {
        aod_alarm_cb();
        param_6[0x16] = (code ******)0x0;
      }
      in_lr = &UNK_0c27258d;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x16] = (code ******)param_1;
      goto joined_r0x0c272590;
    }
    uVar61 = uStack_58;
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c271625;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x16] = (code ******)0x0;
      goto code_r0x0c271626;
    }
    goto code_r0x0c271468;
  case (code *******)0x66:
    switch(puVar29) {
    case (undefined4 *)0x61:
      param_5[0x18] = cVar17;
      pppppppcVar40 = (code *******)(uint)(byte)*(code *)((int)param_6 + 0xf9);
      break;
    case (undefined4 *)0x62:
      param_5[0x19] = cVar17;
      pppppppcVar40 = (code *******)(uint)(byte)*(code *)((int)param_6 + 0xf9);
      break;
    case (undefined4 *)0x63:
      *(code *)(param_6 + 0x3b) = cVar17;
      pppppppcVar40 = (code *******)(uint)(byte)*(code *)((int)param_6 + 0xf9);
      break;
    case (undefined4 *)0x64:
      *(code *)((int)param_6 + 0xfa) = cVar17;
      pppppppcVar40 = (code *******)(uint)(byte)*(code *)((int)param_6 + 0xf9);
      break;
    case (undefined4 *)0x65:
      *(code *)(param_6 + 0xc2) = cVar17;
      pppppppcVar40 = (code *******)(uint)(byte)*(code *)((int)param_6 + 0xf9);
      break;
    default:
      *(code *)((int)param_6 + 0xf9) = cVar17;
      pppppppcVar40 = pppppppcStack_7c;
    }
    if ((pppppppcVar40 == (code *******)0x0) || (*(code *)((int)param_6 + 0xfa) == (code)0x0))
    goto code_r0x0c271626;
    in_lr = &UNK_0c27232f;
    param_1 = (code *******)FUN_0c274878(param_6[0xb0],0x2cb48900);
    unaff_r8 = (code *******)0x4;
    uVar61 = uStack_58;
    break;
  case (code *******)0x67:
    *(code *)((int)param_6 + 0x1af) = cVar17;
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x68:
    unaff_r8 = pppppppcStack_7c;
    if (pppppppcStack_7c != (code *******)0x0) {
      if (pppppppcStack_68 == (code *******)0x0) {
        param_1 = pppppppcStack_68;
        unaff_r8 = (code *******)0x5;
      }
      else {
        in_lr = &UNK_0c2715c1;
        param_1 = (code *******)FUN_0c1306b4();
        if (param_1 == (code *******)0x0) {
          unaff_r8 = (code *******)0xe;
        }
        else {
          unaff_r8 = (code *******)0x5;
        }
        *(code ********)(param_5 + 0x28) = param_1;
        uVar61 = uStack_58;
      }
    }
    break;
  case (code *******)0x69:
    *(code *)((int)param_6 + 0xfb) = cVar17;
    goto code_r0x0c271468;
  case (code *******)0x6a:
    *(code *)(param_6 + 7) = cVar17;
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x6b:
    if (puVar29 == (undefined4 *)0x64) {
      *(code *)((int)param_6 + 0x1b2) = cVar17;
    }
    else {
      *(code *)((int)param_6 + 0x1b1) = cVar17;
    }
    goto code_r0x0c271468;
  case (code *******)0x6c:
    *(code *)((int)param_6 + 0xfd) = cVar17;
code_r0x0c2713ec:
    unaff_r8 = (code *******)0x0;
    uVar61 = uStack_58;
    break;
  case (code *******)0x6d:
    in_lr = &UNK_0c2713e3;
    param_1 = (code *******)FUN_0c2791a0(param_6 + 0x18,pppppppcStack_68);
    unaff_r8 = param_1;
    uVar61 = uStack_58;
    break;
  case (code *******)0x6e:
    if (puVar29 != (undefined4 *)0x65) {
      if (puVar29 == (undefined4 *)0x6f) {
        *(code *)(param_6 + 0x40) = cVar17;
      }
      else {
        *(code *)((int)param_6 + 0x101) = cVar17;
      }
      goto code_r0x0c271468;
    }
    param_1 = (code *******)param_6[0x41];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c272079;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x41] = (code ******)0x0;
    }
    if (pppppppcStack_68 != (code *******)0x0) {
      in_lr = &UNK_0c27208d;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x41] = (code ******)param_1;
      goto joined_r0x0c2721f0;
    }
    goto code_r0x0c271f1a;
  case (code *******)0x6f:
code_r0x0c27135c:
    ppppppcVar19 = param_6[0x45];
    if (ppppppcVar19 != (code ******)0x0) goto code_r0x0c271396;
    ppppppcVar19 = param_6[0x42];
    param_6[0x45] = ppppppcVar19;
    while (ppppppcVar19 != (code ******)0x0) {
code_r0x0c271396:
      if (-1 < (int)ppppppcVar19[4] << 0x1f) {
        pppppppcVar18 = (code *******)param_6[0x45];
        if (pppppppcVar18 != (code *******)0x0) goto code_r0x0c2713a4;
        break;
      }
      ppppppcVar19 = (code ******)*ppppppcVar19;
      param_6[0x45] = ppppppcVar19;
    }
    if ((pppppppcStack_7c != (code *******)0x0) || (param_6[0x9f] != (code ******)0x0)) {
      in_lr = &UNK_0c27137f;
      param_1 = (code *******)FUN_0c278eac(param_6);
      param_6[0x45] = (code ******)param_1;
      pppppppcVar18 = param_1;
      uVar61 = uStack_58;
      if (param_1 == (code *******)0x0) {
        unaff_r8 = (code *******)0xe;
        break;
      }
code_r0x0c2713a4:
      uStack_58 = uVar61;
      if (pppppppcVar40 == (code *******)0x6f) {
        if (*(code *)pppppppcStack_68 == (code)0x0) {
          in_lr = &UNK_0c2727af;
          param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb4898c);
          unaff_r8 = (code *******)0x4;
          uVar61 = uStack_58;
          break;
        }
        if (pppppppcVar18[2] != (code ******)0x0) {
          aod_alarm_cb();
          pppppppcVar18[2] = (code ******)0x0;
        }
        in_lr = &UNK_0c272631;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        pppppppcVar18[2] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
        uVar30 = (uint)pppppppcVar18[4] & 0xfffffffb;
      }
      else {
        pppppppcVar18[2] = (code ******)0x0;
        if (pppppppcStack_7c == (code *******)0x0) {
          uVar30 = (uint)pppppppcVar18[4] & 0xfffffffb;
        }
        else {
          uVar30 = (uint)pppppppcVar18[4] | 4;
        }
      }
      pppppppcVar18[4] = (code ******)(uVar30 | 1);
      uVar61 = uStack_58;
    }
    goto code_r0x0c271468;
  case (code *******)0x70:
    *(code *)((int)param_6 + 0xf5) = cVar17;
    goto code_r0x0c271468;
  case (code *******)0x72:
    uVar23 = (uint)(byte)*(code *)pppppppcStack_68;
    uVar30 = uVar23 - 0x30;
    if ((uVar30 & 0xff) < 10) {
      iVar6 = FUN_0c130bb0(pppppppcStack_68,0x2d);
      pppppppcVar40 = pppppppcStack_68;
      uVar61 = uStack_58;
      if (iVar6 == 0) {
        iVar6 = FUN_0c26145c(pppppppcStack_68,0,10,&pppppppcStack_50);
        if (iVar6 == 0) {
          FUN_0c2747fc(param_5,0x2cb489c4);
          pppppppcStack_90 = pppppppcStack_50;
          pppppppcStack_8c = pppppppcStack_4c;
          wakeup_next_send(&pppppppcStack_48,0x20,0x2cb466b0);
          aod_alarm_cb(param_6[0x25]);
          in_lr = &UNK_0c272759;
          param_1 = (code *******)FUN_0c1306b4(&pppppppcStack_48);
          unaff_r8 = (code *******)0xe;
          param_6[0x25] = (code ******)param_1;
          uVar61 = uStack_58;
          if (param_1 != (code *******)0x0) goto code_r0x0c271468;
        }
        else {
          in_lr = &UNK_0c272665;
          param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb489ac);
          unaff_r8 = (code *******)0x4;
          uVar61 = uStack_58;
        }
        break;
      }
code_r0x0c271422:
      while (((uVar30 & 0xff) < 10 || (uVar23 - 0x2c < 2))) {
        uVar23 = (uint)(byte)*(code *)((int)pppppppcVar40 + 1);
        if (uVar23 == 0) goto code_r0x0c27143e;
        uVar30 = uVar23 - 0x30;
        pppppppcVar40 = (code *******)((int)pppppppcVar40 + 1);
      }
      uStack_58 = uVar61;
      FUN_0c2747fc(param_5,0x2cb48a10);
      uVar61 = uStack_58;
    }
    else {
      pppppppcVar40 = pppppppcStack_68;
      if (uVar23 != 0) goto code_r0x0c271422;
    }
code_r0x0c27143e:
    uStack_58 = uVar61;
    if (param_6[0x25] != (code ******)0x0) {
      aod_alarm_cb();
      param_6[0x25] = (code ******)0x0;
    }
    in_lr = &UNK_0c271455;
    param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
    param_6[0x25] = (code ******)param_1;
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) {
code_r0x0c27153a:
      unaff_r8 = (code *******)0xe;
      goto LAB_0c2712d6;
    }
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x73:
    param_5[1] = cVar17;
    unaff_r8 = (code *******)0x0;
    break;
  case (code *******)0x74:
    in_lr = &UNK_0c271587;
    param_1 = (code *******)configunit(param_6 + 0x81,pppppppcStack_68);
    unaff_r8 = param_1;
    uVar61 = uStack_58;
    break;
  case (code *******)0x75:
    param_1 = (code *******)param_6[0x2c];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c27155d;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x2c] = (code ******)0x0;
    }
    if (pppppppcStack_68 != (code *******)0x0) {
      in_lr = &UNK_0c271571;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x2c] = (code ******)param_1;
      goto joined_r0x0c2721f0;
    }
    goto code_r0x0c271f1a;
  case (code *******)0x76:
    if (pppppppcStack_7c == (code *******)0x0) {
      param_5[0xd] = (code)0x0;
      unaff_r8 = pppppppcStack_7c;
    }
    else {
      aod_alarm_cb(*(undefined4 *)(param_5 + 4));
      in_lr = &UNK_0c272219;
      param_1 = (code *******)FUN_0c1306b4(0x2cbdfc00);
      *(code ********)(param_5 + 4) = param_1;
      if (param_1 != (code *******)0x0) {
        if ((param_5[0xd] != (code)0x0) && (param_5[0xd] != (code)0x3)) {
          in_lr = &UNK_0c272237;
          param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb48aac);
        }
        param_5[0xd] = (code)0x3;
        uVar61 = uStack_58;
        goto code_r0x0c271468;
      }
      unaff_r8 = (code *******)0xe;
      uVar61 = uStack_58;
    }
    break;
  case (code *******)0x77:
    if (*(code *)pppppppcStack_68 != (code)0x40) {
      if (param_6[0x70] != (code ******)0x0) {
        aod_alarm_cb();
        param_6[0x70] = (code ******)0x0;
      }
      in_lr = &UNK_0c271533;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x70] = (code ******)param_1;
      goto joined_r0x0c2721f0;
    }
    pppppppcVar40 = (code *******)((int)pppppppcStack_68 + 1);
    if ((*(code *)pppppppcVar40 == (code)0x2d) &&
       (ppppppcVar19 = (code ******)-(uint)(byte)*(code *)((int)pppppppcStack_68 + 2),
       (byte)*(code *)((int)pppppppcStack_68 + 2) == 0)) {
      pppppppcStack_68 = pppppppcVar40;
      pppppppcVar40 = (code *******)FUN_0c12bc8c(ppppppcVar19);
      aod_alarm_cb(param_6[0x70]);
      param_6[0x70] = ppppppcVar19;
      in_lr = &UNK_0c2721a1;
      param_1 = (code *******)FUN_0c278ee4(param_6 + 0x70,pppppppcVar40);
      pppppppcVar18 = (code *******)0x2cb486fc;
      unaff_r8 = param_1;
      if (pppppppcVar40 != (code *******)0x0) goto code_r0x0c2723be;
    }
    else {
      pppppppcStack_68 = pppppppcVar40;
      pppppppcVar40 = (code *******)aKz(pppppppcVar40,0x2cc97100);
      if (pppppppcVar40 == (code *******)0x0) {
        in_lr = &UNK_0c2728b9;
        param_1 = (code *******)FUN_0c274878(param_5,0x2cb486d4,pppppppcStack_68);
        unaff_r8 = (code *******)0x15;
        uVar61 = uStack_58;
        break;
      }
      aod_alarm_cb(param_6[0x70]);
      param_6[0x70] = (code ******)0x0;
      unaff_r8 = (code *******)FUN_0c278ee4(param_6 + 0x70,pppppppcVar40);
      pppppppcVar18 = pppppppcStack_68;
code_r0x0c2723be:
      in_lr = &UNK_0c2723c5;
      param_1 = (code *******)FUN_0c12bc8c(0);
      if (pppppppcVar40 != param_1) {
        in_lr = &UNK_0c2723d1;
        param_1 = (code *******)FUN_0c12aea0(pppppppcVar40);
      }
    }
    uVar61 = uStack_58;
    if ((unaff_r8 == (code *******)0x0) && (param_6[0x70] == (code ******)0x0)) {
      in_lr = &UNK_0c2721c9;
      param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb48ae4,pppppppcVar18);
      uVar61 = uStack_58;
    }
    break;
  case (code *******)0x78:
    if (puVar29 != (undefined4 *)0x61) {
      param_1 = (code *******)param_6[0x35];
      if (param_1 != (code *******)0x0) {
        in_lr = &UNK_0c2714ed;
        param_1 = (code *******)aod_alarm_cb();
        param_6[0x35] = (code ******)0x0;
      }
      if (pppppppcStack_68 != (code *******)0x0) {
        in_lr = &UNK_0c2714fd;
        param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
        param_6[0x35] = (code ******)param_1;
        uVar61 = uStack_58;
        if (param_1 == (code *******)0x0) goto code_r0x0c27153a;
      }
      uVar61 = uStack_58;
      if (param_6[0x36] != (code ******)0x3) {
        param_6[0x36] = (code ******)0x0;
      }
      goto code_r0x0c271468;
    }
    param_1 = (code *******)param_6[0x8c];
    if (param_1 != (code *******)0x0) {
      in_lr = &UNK_0c2721d7;
      param_1 = (code *******)aod_alarm_cb();
      param_6[0x8c] = (code ******)0x0;
    }
    if (pppppppcStack_68 != (code *******)0x0) {
      in_lr = &UNK_0c2721eb;
      param_1 = (code *******)FUN_0c1306b4(pppppppcStack_68);
      param_6[0x8c] = (code ******)param_1;
      goto joined_r0x0c2721f0;
    }
    goto code_r0x0c271f1a;
  case (code *******)0x79:
    in_lr = &UNK_0c2714c5;
    param_1 = (code *******)FUN_0c2790dc(param_6 + 0x27,pppppppcStack_68);
    unaff_r8 = param_1;
    uVar61 = uStack_58;
    if (param_1 == (code *******)0x0) {
      if (param_6[0x26] != (code ******)0x0) goto code_r0x0c271468;
      param_6[0x26] = (code ******)0x1;
    }
    break;
  case (code *******)0x7a:
    cVar17 = *(code *)pppppppcStack_68;
    if (cVar17 == (code)0x2d) {
      pppppppcStack_68 = (code *******)((int)pppppppcStack_68 + 1);
      cVar16 = (code)0x2;
    }
    else if (cVar17 == (code)0x3d) {
      pppppppcStack_68 = (code *******)((int)pppppppcStack_68 + 1);
      cVar16 = (code)0x3;
    }
    else {
      cVar16 = (code)0x1;
      if (cVar17 == (code)0x2b) {
        pppppppcStack_68 = (code *******)((int)pppppppcStack_68 + 1);
      }
    }
    *(code *)(param_6 + 0x79) = cVar16;
    uVar61 = FUN_0c131664(0);
    in_lr = &UNK_0c2714a3;
    uStack_58 = uVar61;
    lVar62 = FUN_0c25a158(pppppppcStack_68,&uStack_58);
    param_1 = (code *******)lVar62;
    *(longlong *)(param_6 + 0x7a) = lVar62;
    if (lVar62 == -1) {
      in_lr = &UNK_0c2726a1;
      iVar6 = FUN_0c26f240(pppppppcStack_68,param_5,&pppppppcStack_48);
      if (iVar6 == 0) {
        param_6[0x7a] = (code ******)pppppppcStack_48;
        param_6[0x7b] = (code ******)pppppppcStack_44;
        param_1 = (code *******)0x0;
      }
      else {
        *(code *)(param_6 + 0x79) = (code)0x0;
        in_lr = &UNK_0c27286b;
        param_1 = (code *******)FUN_0c2747fc(param_5,0x2cb48af8);
      }
    }
    unaff_r8 = (code *******)0x0;
    uVar61 = uStack_58;
  }
  goto code_r0x0c2712b2;
code_r0x0c2727fe:
  in_lr = &UNK_0c272807;
  param_1 = (code *******)aod_alarm_cb(pppppppcStack_50);
  uVar61 = uStack_58;
  if (uVar30 != 0) {
code_r0x0c2729bc:
    in_lr = &UNK_0c2729c3;
    param_1 = (code *******)FUN_0c12aea0(pppppppcVar42);
    uVar61 = uStack_58;
    if (unaff_r8 == (code *******)0x0) {
code_r0x0c271626:
      unaff_r8 = (code *******)0x0;
      uVar61 = uStack_58;
    }
  }
code_r0x0c2712b2:
  if ((pppppppcVar41 != (code *******)0x0) || (pppppppcVar39 != (code *******)0x0))
  goto LAB_0c2712d6;
  pppppppcVar18 = (code *******)((int)pppppppcStack_70 + 1);
  pppppppcVar40 = (code *******)(uint)(byte)*(code *)pppppppcStack_70;
  pppppppcStack_70 = pppppppcVar18;
  if ((pppppppcVar40 == (code *******)0x0) ||
     ((*(code *)pppppppcStack_74 != (code)0x0 || (unaff_r8 != (code *******)0x0))))
  goto LAB_0c2712d6;
LAB_0c2711a0:
  pppppppcVar18 = (code *******)0x2a;
  iVar6 = 0;
  puVar13 = (undefined4 *)0x2ccf7098;
  while( true ) {
    uVar60 = CONCAT44(puVar13,param_1);
    if (pppppppcVar40 == pppppppcVar18) break;
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x108) {
      unaff_r8 = (code *******)0x2;
      goto LAB_0c2712d6;
    }
    puVar13 = puVar13 + 3;
    pppppppcVar18 = (code *******)(uint)*(byte *)*puVar13;
  }
  cVar17 = *(code *)(pppppppcStack_78 + iVar6 * 3 + 2);
  if (1 < (byte)cVar17) {
LAB_0c2711ce:
    uVar35 = (undefined4)uVar60;
    if (*(code *)pppppppcStack_70 == (code)0x0) {
      puVar29 = (undefined4 *)0x0;
      pppppppcVar41 = (code *******)0x0;
LAB_0c2711da:
      uVar60 = CONCAT44(pppppppcStack_74,uVar35);
      if (pppppppcStack_68 == (code *******)0x0) {
        unaff_r8 = (code *******)0x3;
        goto LAB_0c2712d6;
      }
      pppppppcVar39 = (code *******)0x0;
      *(code *)pppppppcStack_74 = (code)0x1;
      pppppppcVar18 = (code *******)0x1;
    }
    else {
      pppppppcVar41 = (code *******)0x0;
      puVar29 = (undefined4 *)0x0;
      pppppppcVar39 = (code *******)0x1;
      pppppppcVar18 = pppppppcStack_70;
      pppppppcStack_68 = pppppppcStack_70;
    }
    if (((cVar17 == (code)0x3) && (*(code *)pppppppcStack_68 == (code)0x2d)) &&
       (*(code *)((int)pppppppcStack_68 + 1) != (code)0x0)) {
      in_lr = (undefined *)0xc271329;
      pppppppcVar18 = pppppppcStack_68;
      uStack_58 = uVar61;
      uVar60 = FUN_0c2747fc(param_5,0x2cb4870c);
      uVar61 = uStack_58;
    }
    goto LAB_0c2711f2;
  }
  pppppppcVar41 = (code *******)0x0;
  puVar29 = (undefined4 *)0x0;
  pppppppcVar18 = pppppppcStack_78;
  uVar60 = CONCAT44(puVar13,param_1);
  goto LAB_0c2712f0;
FUN_0c3323dc:
  for (; pppppppcVar18 != pppppppcVar20; pppppppcVar20 = pppppppcVar20 + 1) {
code_r0x0c3323d8:
    *pppppppcVar20 = (code ******)param_1;
  }
code_r0x0c3323e0:
  *puVar29 = 1;
  puVar29[1] = 1;
  puVar29[2] = 1;
  puVar29[3] = 1;
  puVar29[4] = 0;
code_r0x0c332184:
  iVar6 = 0;
  puVar29[5] = 0;
  goto code_r0x0c332188;
code_r0x0c3321ee:
  if (puVar29[-3] != 0) {
    return (code *******)0x1;
  }
  cVar17 = (code)0x1;
  goto code_r0x0c3323b4;
FUN_0c333ba8:
  uVar60 = uVar5;
  pppppppcVar42 = pppppppcVar39;
  if (pppppppcVar39 == param_6) goto code_r0x0c333bac;
code_r0x0c333b94:
  uStack_58 = uVar61;
  uVar30 = (*(code *)pppppppcVar40[1])();
  pppppppcVar39 = (code *******)((int)pppppppcVar42 + 1);
  if (uVar30 != (byte)*(code *)pppppppcVar42) goto code_r0x0c333c28;
  (*(code *)pppppppcVar40[4])(~uVar30 & 0xff);
  uVar5 = uVar60;
  uVar61 = uStack_58;
  goto FUN_0c333ba8;
code_r0x0c333bac:
  uStack_58 = uVar61;
  iVar6 = (*(code *)pppppppcVar40[1])();
  if (iVar6 == 0x5a) {
    pppppppcVar14 = (code *******)0x2cb62940;
    param_6 = (code *******)0x5a;
    pppppppcVar47 = pppppppcVar46;
    uVar4 = uVar60;
    uVar61 = uStack_58;
FUN_0c333bba:
    pppppppcVar31 = (code *******)(uVar4 >> 0x20);
    uStack_58 = uVar61;
    FUN_0c130d20(1,pppppppcVar14);
    (*(code *)pppppppcVar40[4])((int)uVar4);
    iVar6 = (*(code *)pppppppcVar40[1])();
    if (iVar6 == 0x69) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,_FUN_0c333dd0);
      pppppppcVar20 = (code *******)pppppppcVar40[1];
      pppppppcVar48 = pppppppcVar47;
      uVar61 = uStack_58;
FUN_0c333bf4:
      uStack_58 = uVar61;
      iVar6 = (*(code *)pppppppcVar20)();
      if (iVar6 == 0x69) {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62fe8);
        (*(code *)pppppppcVar40[4])(param_6);
        (*(code *)pppppppcVar40[4])(0);
        iVar6 = (*(code *)pppppppcVar40[1])();
        if (iVar6 == 0x69) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62ff8);
          (*(code *)pppppppcVar40[4])(param_6);
          iVar6 = (*(code *)pppppppcVar40[1])();
          if (iVar6 == 0x69) {
            FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63018);
            (*(code *)pppppppcVar40[4])(param_6);
            pppppppcVar49 = pppppppcVar48;
            uVar61 = uStack_58;
FUN_0c333c70:
            uStack_58 = uVar61;
            FUN_0c135d0c(_FUN_0c333de4);
            (*(code *)pppppppcVar40[0xc])(0xe1000);
            FUN_0c135d0c(_FUN_0c333de4);
            uVar35 = _FUN_0c333de4;
            iVar6 = 0x14;
            while( true ) {
              (*(code *)pppppppcVar40[4])(0xc0);
              iVar9 = (*(code *)pppppppcVar40[1])();
              if (iVar9 == 0xc0) break;
              FUN_0c135d0c(uVar35);
              FUN_0c130d20(3,0x2cb63050,0x2cb62860,iVar9);
              iVar6 = iVar6 + -1;
              if (iVar6 == 0) goto code_r0x0c333cc8;
            }
            param_1 = (code *******)0x3;
            pppppppcVar50 = pppppppcVar49;
            uVar61 = uStack_58;
FUN_0c333cc0:
            uStack_58 = uVar61;
            FUN_0c130d20(param_1,0x2cb6302c,0x2cb62860);
            pppppppcVar49 = pppppppcVar50;
code_r0x0c333cc8:
            (*(code *)pppppppcVar40[4])(0x5a);
            iVar6 = (*(code *)pppppppcVar40[1])();
            if (iVar6 != 0x5a) {
              FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb6307c);
              return (code *******)0x0;
            }
            FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb6307c);
            iVar6 = (*(code *)pppppppcVar40[1])();
            if (iVar6 != 0x69) {
              param_1 = (code *******)0x1;
              uVar61 = uStack_58;
FUN_0c333d0a:
              uStack_58 = uVar61;
              FUN_0c130d20(param_1,0x2cb62930,0x2cb62860,0x2cb63098);
FUN_0c333d14:
              return (code *******)0x0;
            }
            uVar60 = 0x2cb6294000000001;
            param_6 = (code *******)0x5a;
            pppppppcVar51 = pppppppcVar49;
            uVar61 = uStack_58;
FUN_0c333d1e:
            uStack_58 = uVar61;
            FUN_0c130d20((int)uVar60,(int)(uVar60 >> 0x20));
            (*(code *)pppppppcVar40[4])(param_6);
            pppppppcVar39 = (code *******)(*(code *)pppppppcVar40[7])();
            unaff_r8 = (code *******)(*(code *)pppppppcVar40[7])();
            param_6 = (code *******)(*(code *)pppppppcVar40[7])();
            *pppppppcVar51 = (code ******)unaff_r8;
            pppppppcVar51[1] = (code ******)param_6;
            FUN_0c130d20(6,0x2cb630b4,0x2cb62860,pppppppcVar39);
            pppppppcVar20 = (code *******)pppppppcVar40[9];
            pppppppcVar36 = pppppppcVar51;
            uVar61 = uStack_58;
code_r0x0c333d4c:
            uStack_58 = uVar61;
            iVar6 = (*(code *)pppppppcVar20)();
            if (iVar6 == 0) {
              uVar60 = 0x2cb6294000000001;
              pppppppcVar52 = pppppppcVar36;
              uVar61 = uStack_58;
FUN_0c333d58:
              uStack_58 = uVar61;
              FUN_0c130d20((int)uVar60,(int)(uVar60 >> 0x20));
              pppppppcVar42 = (code *******)(*(code *)pppppppcVar40[9])();
              param_1 = (code *******)(*(code *)pppppppcVar40[9])();
              pppppppcVar53 = pppppppcVar52;
              uVar61 = uStack_58;
FUN_0c333d66:
              pppppppcVar20 = pppppppcVar42;
              pppppppcVar27[1] = (code ******)pppppppcVar20;
              pppppppcVar11 = (code *******)0x6;
              pppppppcVar41 = param_1;
              pppppppcVar54 = pppppppcVar53;
FUN_0c333d70:
              *pppppppcVar54 = (code ******)pppppppcVar41;
              uStack_58 = uVar61;
              FUN_0c130d20(pppppppcVar11,0x2cb630ec,0x2cb62860,pppppppcVar20);
              pppppppcVar42 = (code *******)(*(code *)pppppppcVar40[1])();
              uVar61 = uStack_58;
              if (pppppppcVar42 == (code *******)0x5a) {
code_r0x0c333d86:
                uStack_58 = uVar61;
                FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
                (*(code *)pppppppcVar40[4])(pppppppcVar42);
                pppppppcVar31[3] = pppppppcVar27[1];
                pppppppcVar31[4] = (code ******)pppppppcVar41;
                *(ushort *)(pppppppcVar31 + 1) = (ushort)pppppppcVar39;
                *(ushort *)((int)pppppppcVar31 + 6) = (ushort)unaff_r8;
                *(ushort *)(pppppppcVar31 + 2) = (ushort)param_6;
                return (code *******)0x1;
              }
            }
            FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc);
            return (code *******)0x0;
          }
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63018);
        }
        else {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62ff8);
        }
      }
      else {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62fe8);
      }
    }
    else {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,_FUN_0c333dd0);
    }
  }
  else {
code_r0x0c333c28:
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62fc4);
  }
FUN_0c333bdc:
  return (code *******)0x0;
  while( true ) {
    pcVar22 = (code *)((int)pppppppcVar39 + (int)in_r12) + uVar30;
    uVar30 = uVar30 + 1;
    pcVar38 = pcVar38 + 1;
    *pcVar38 = *pcVar22;
    if (uVar23 == uVar30) break;
code_r0x0c33237e:
    if (!CARRY4((uint)param_1,uVar30)) {
      pcVar22 = (code *)((int)in_r12 + uVar30);
      uVar30 = uVar30 + 1;
      pcVar38 = pcVar38 + 1;
      *pcVar38 = *pcVar22;
      if (uVar23 == uVar30) {
        puVar29[-6] = (code *)((int)pppppppcStack_80 + (int)pppppppcVar14);
        goto code_r0x0c3321e6;
      }
      goto code_r0x0c33237e;
    }
  }
  puVar29[-6] = (code *)((int)pppppppcStack_80 + (int)pppppppcVar14);
code_r0x0c3321e6:
  iVar6 = puVar29[5];
  pppppppcVar11 = unaff_r8;
  if (iVar6 == 0x112) goto code_r0x0c3321ee;
code_r0x0c332188:
  uStack_58 = uVar61;
  if (pppppppcVar42 <= (code *******)puVar29[-6]) {
    if (iVar6 == 0) {
      if (puVar29[-3] == 0) {
        cVar17 = (code)0x4;
        goto code_r0x0c3323b4;
      }
      if (pppppppcStack_7c != (code *******)0x0) {
        pcVar38 = (code *)puVar29[7];
        if (pcVar38 != (code *)0x0) {
          pppppppcVar27 = (code *******)0x0;
          if ((code *)0x13 < pcVar38) goto code_r0x0c33227e;
          pppppppcStack_80 = (code *******)0x1;
          pppppppcVar27 = param_6;
          if (param_6 != (code *******)0x0) goto code_r0x0c332248;
          goto code_r0x0c3322ec;
        }
        iVar6 = FUN_0c3309e4(pppppppcVar31,pppppppcVar11,param_6);
        if (iVar6 == 0) goto code_r0x0c33231c;
        if (iVar6 != 2) goto code_r0x0c33222e;
        goto code_r0x0c3321c2;
      }
    }
    else if (pppppppcStack_7c != (code *******)0x0) goto code_r0x0c33222e;
    cVar17 = (code)0x2;
    goto code_r0x0c3323b4;
  }
  pcVar38 = (code *)puVar29[7];
  if (pcVar38 == (code *)0x0) {
    if (param_6 < (code *******)0x14) {
      iVar6 = FUN_0c3309e4(pppppppcVar31,pppppppcVar11,param_6);
      if (iVar6 == 0) {
code_r0x0c33231c:
        func_0x0c4c8db0(puVar29 + 8,pppppppcVar11,param_6);
        puVar29[7] = param_6;
        *pppppppcVar41 = (code ******)((int)param_6 + (int)*pppppppcVar41);
        goto code_r0x0c3323b2;
      }
code_r0x0c3321c2:
      puVar29[-5] = pppppppcVar11;
      iVar6 = FUN_0c330f88(pppppppcVar31,pppppppcVar42,pppppppcVar11);
    }
    else {
      puVar29[-5] = pppppppcVar11;
      iVar6 = FUN_0c330f88(pppppppcVar31,pppppppcVar42,
                           (code *)((int)(param_6 + -5) + (int)pppppppcVar11));
    }
    if (iVar6 != 0) {
      return (code *******)0x1;
    }
    unaff_r8 = (code *******)puVar29[-5];
    *pppppppcVar41 = (code ******)((int)*pppppppcVar41 + ((int)unaff_r8 - (int)pppppppcVar11));
    param_6 = (code *******)((int)param_6 - ((int)unaff_r8 - (int)pppppppcVar11));
    uVar61 = uStack_58;
    goto code_r0x0c3321e6;
  }
  if ((code *)0x13 < pcVar38) {
    pppppppcVar27 = (code *******)0x0;
code_r0x0c332338:
    pppppppcStack_80 = (code *******)(puVar29 + 8);
code_r0x0c33229a:
    puVar29[-5] = pppppppcStack_80;
    uStack_58 = uVar61;
    iVar6 = FUN_0c330f88(pppppppcVar31,pppppppcVar42,pppppppcStack_80);
    if (iVar6 != 0) {
      return (code *******)0x1;
    }
    pcVar22 = (code *)(puVar29[-5] - (int)pppppppcStack_80);
    if ((pcVar38 < pcVar22) || (pppppppcVar27 < pcVar38 + -(int)pcVar22)) {
      return (code *******)0xb;
    }
    param_6 = (code *******)
              ((code *)((int)param_6 + (int)pcVar38) + -(int)(pcVar22 + (int)pppppppcVar27));
    iVar6 = (int)(pcVar22 + (int)pppppppcVar27) - (int)pcVar38;
    unaff_r8 = (code *******)((int)pppppppcVar11 + iVar6);
    *pppppppcVar41 = (code ******)((int)*pppppppcVar41 + iVar6);
    puVar29[7] = 0;
    uVar61 = uStack_58;
    goto code_r0x0c3321e6;
  }
  pppppppcStack_80 = (code *******)0x0;
  pppppppcVar27 = param_6;
  if (param_6 == (code *******)0x0) {
code_r0x0c3322ec:
    pppppppcStack_84 = (code *******)(puVar29 + 8);
    iVar6 = FUN_0c3309e4(pppppppcVar31,pppppppcStack_84,pcVar38);
    if (iVar6 != 0) {
      bVar59 = pppppppcStack_80 != (code *******)0x0;
      pppppppcStack_80 = pppppppcStack_84;
      uVar61 = uStack_58;
      if (bVar59) {
code_r0x0c332296:
        if (iVar6 != 2) {
code_r0x0c33222e:
          *(code *)pppppppcStack_4c = (code)0x2;
          return (code *******)0x1;
        }
      }
      goto code_r0x0c33229a;
    }
  }
  else {
code_r0x0c332248:
    pppppppcVar27 = (code *******)0x0;
    pcVar22 = (code *)((int)pppppppcVar11 + -1);
    pcVar21 = pcVar38 + 0x4f + (int)pppppppcVar31;
    do {
      pcVar22 = pcVar22 + 1;
      pppppppcVar27 = (code *******)((int)pppppppcVar27 + 1);
      pcVar21 = pcVar21 + 1;
      *pcVar21 = *pcVar22;
      if (pppppppcVar27 == (code *******)(0x14 - (int)pcVar38)) break;
    } while (param_6 != pppppppcVar27);
    pcVar38 = pcVar38 + (int)pppppppcVar27;
    puVar29[7] = pcVar38;
    if (pcVar38 != (code *)0x14) goto code_r0x0c3322ec;
    if (pppppppcStack_80 == (code *******)0x0) goto code_r0x0c332338;
code_r0x0c33227e:
    pppppppcStack_80 = (code *******)(puVar29 + 8);
    iVar6 = FUN_0c3309e4(pppppppcVar31,pppppppcStack_80,pcVar38);
    uVar61 = uStack_58;
    if (iVar6 != 0) goto code_r0x0c332296;
  }
  *pppppppcVar41 = (code ******)((int)pppppppcVar27 + (int)*pppppppcVar41);
code_r0x0c3323b2:
  cVar17 = (code)0x3;
code_r0x0c3323b4:
  *(code *)pppppppcStack_4c = cVar17;
  return (code *******)0x0;
}


