// FUN_0c0ef21c @ 0xc0ef21c  (thumb)

/* WARNING: Instruction at (ram,0x0c1af70c) overlaps instruction at (ram,0x0c1af70a)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c0ef21c(int param_1,int param_2,uint *param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 uVar15;
  byte *pbVar16;
  uint *puVar17;
  uint *puVar18;
  byte *pbVar19;
  undefined *puVar20;
  byte bVar21;
  byte *unaff_r9;
  int iVar22;
  uint *unaff_r10;
  int unaff_r11;
  uint *in_r12;
  byte bVar23;
  bool bVar24;
  undefined8 uVar25;
  uint uStack_70;
  undefined *puStack_6c;
  byte *pbStack_68;
  byte *pbStack_64;
  byte *pbStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  byte *pbStack_54;
  uint uStack_50;
  byte *pbStack_4c;
  uint *puStack_48;
  undefined1 *puStack_44;
  uint *puStack_40;
  byte *pbStack_3c;
  int iStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  uint uStack_28;
  uint uStack_24;
  byte abStack_20 [8];
  
  uVar10 = param_2 - 0x2801;
  puVar18 = *(uint **)(*(int *)(param_1 + 0x10) + 0x18);
  switch(uVar10) {
  case 0:
    if ((param_3 == (uint *)0x0) || (piVar4 = (int *)*puVar18, piVar4 == (int *)0x0)) {
      while( true ) {
        FUN_0c124180(0x2cb25444,0x26c,0);
code_r0x0c0ef7d8:
        FUN_0c124180(0x2cb25444,0x398,0);
code_r0x0c0ef7e4:
        FUN_0c124180(0x2cb25444,0x3e0,0);
code_r0x0c0ef7f0:
        FUN_0c124180(0x2cb25444,0x3d4,0);
code_r0x0c0ef7fc:
        FUN_0c124180(0x2cb25444,0x3c7,0);
code_r0x0c0ef808:
        FUN_0c124180(0x2cb25444,0x355,0);
code_r0x0c0ef814:
        FUN_0c124180(0x2cb25444,0x345,0);
code_r0x0c0ef820:
        FUN_0c124180(0x2cb25444,0x315,0);
code_r0x0c0ef82c:
        FUN_0c124180(0x2cb25444,0x335,0);
code_r0x0c0ef838:
        FUN_0c124180(0x2cb25444,0x304,0);
code_r0x0c0ef844:
        uVar10 = param_3[1];
        puVar3 = (uint *)FUN_0c0eee04(puVar18,&pbStack_60,uVar10);
        if ((int)puVar3 < 0) {
          return puVar3;
        }
        iVar12 = *(int *)(*puVar18 + 0x58);
        if (iVar12 == 0) {
          return puVar3;
        }
        uVar10 = uVar10 + 1;
        if ((-1 < (int)uVar10) && (uVar10 < *(uint *)(iVar12 + 0x18))) break;
LAB_0c0ef762:
        FUN_0c124180(0x2cb25444,0xb4,0);
LAB_0c0ef76c:
        FUN_0c124180(0x2cb25444,0x3ff,0);
code_r0x0c0ef778:
        FUN_0c124180(0x2cb25444,0x386,0);
code_r0x0c0ef784:
        FUN_0c124180(0x2cb25444,0x376,0);
code_r0x0c0ef790:
        FUN_0c124180(0x2cb25444,0x2eb,0);
code_r0x0c0ef79c:
        FUN_0c124180(0x2cb25444,0x3b8,0);
code_r0x0c0ef7a8:
        FUN_0c124180(0x2cb25444,0x325,0);
LAB_0c0ef7b4:
        FUN_0c124180(0x2cb25444,0x460,0);
code_r0x0c0ef7c0:
        FUN_0c124180(0x2cb25444,0x365,0);
      }
      if (*(int *)(iVar12 + 0x14) + uVar10 * 0x38 == 0) {
        return puVar3;
      }
      bVar23 = 0;
      bVar24 = (bool)isCurrentModePrivileged();
      if (bVar24) {
        uVar15 = getBasePriority();
        bVar23 = (byte)uVar15;
      }
      bVar24 = (bool)isCurrentModePrivileged();
      if (bVar24) {
        setBasePriority(0x80);
      }
      uVar10 = FUN_0c126350();
      bVar24 = (bool)isCurrentModePrivileged();
      if (bVar24) {
        setBasePriority((uint)bVar23);
      }
      if (((uint)puStack_58 & 0xff) == uVar10 / 0x48) {
        puVar18 = (uint *)FUN_0c146944(param_3 + 4,(uint)puStack_58 & 0xff,uVar10 * 0x38e38e39);
        return puVar18;
      }
      return puVar3;
    }
    pcVar11 = (code *)*piVar4;
    break;
  case 1:
    if (param_3 != (uint *)0x0) {
      uVar10 = *puVar18;
      if (uVar10 == 0) goto LAB_0c0ef8b2;
      uVar10 = *(uint *)(uVar10 + 4);
      if (uVar10 != 0) {
        param_3[2] = 0;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        *(byte *)((int)param_3 + 10) = *(byte *)((int)param_3 + 10);
        uVar10 = (**(code **)(*puVar18 + 4))(*puVar18,(char)puVar18[1],param_3);
        return (uint *)(uVar10 & (int)uVar10 >> 0x1f);
      }
      goto LAB_0c0ef8be;
    }
    goto code_r0x0c0ef8ea;
  default:
    pcVar11 = *(code **)(*puVar18 + 0x54);
    if (pcVar11 == (code *)0x0) {
      return (uint *)0xffffffe7;
    }
    puVar18 = (uint *)(*pcVar11)(*puVar18,param_2,param_3);
    return puVar18;
  case 6:
    piVar4 = (int *)*puVar18;
    if (piVar4 != (int *)0x0) {
      pcVar11 = (code *)piVar4[4];
      break;
    }
    goto code_r0x0c0ef8f6;
  case 7:
    uVar8 = *puVar18;
    param_3 = *(uint **)(param_1 + 0x14);
    if (uVar8 != 0) {
      if (*(code **)(uVar8 + 0x14) == (code *)0x0) goto code_r0x0c0ef844;
      puVar18 = (uint *)(**(code **)(uVar8 + 0x14))(uVar8);
      return puVar18;
    }
    goto code_r0x0c0ef8d4;
  case 8:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef838;
    uVar10 = *puVar18;
    if (uVar10 == 0) goto code_r0x0c0ef838;
    if (*(code **)(uVar10 + 0x18) == (code *)0x0) {
      return (uint *)0xffffffe7;
    }
    puVar18 = (uint *)(**(code **)(uVar10 + 0x18))(uVar10,*(byte *)((int)param_3 + 10),param_3);
    return puVar18;
  case 9:
    iVar12 = *(int *)(param_1 + 0x14);
    if (iVar12 == 0) goto code_r0x0c0ef790;
    if (*puVar18 == 0) goto code_r0x0c0ef790;
    if (*(int *)(*puVar18 + 0x18) == 0) {
      return (uint *)0xffffffe7;
    }
    if (param_3 == (uint *)0xffffffff) {
      puVar18 = (uint *)0x0;
    }
    else {
      func_0x0c4c8980(&pbStack_60,0,0x48);
      puVar18 = (uint *)(**(code **)(*puVar18 + 0x18))(*puVar18,param_3,&pbStack_60);
      if ((int)puVar18 < 0) {
        return puVar18;
      }
    }
    *(uint **)(iVar12 + 4) = param_3;
    return puVar18;
  case 10:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef820;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef820;
    pcVar11 = (code *)piVar4[7];
    break;
  case 0xb:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef7a8;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef7a8;
    pcVar11 = (code *)piVar4[8];
    break;
  case 0xc:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef82c;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef82c;
    pcVar11 = (code *)piVar4[9];
    break;
  case 0xd:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef814;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef814;
    pcVar11 = (code *)piVar4[10];
    break;
  case 0xe:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef808;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef808;
    pcVar11 = (code *)piVar4[0xb];
    break;
  case 0xf:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef7c0;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef7c0;
    pcVar11 = (code *)piVar4[0xc];
    break;
  case 0x10:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef784;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef784;
    pcVar11 = (code *)piVar4[0xd];
    break;
  case 0x11:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef778;
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef778;
    pcVar11 = (code *)piVar4[0xe];
    break;
  case 0x12:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef7d8;
    if (*puVar18 == 0) goto code_r0x0c0ef7d8;
    func_0x0c4c8db0(&pbStack_60,param_3,0x48);
    pcVar11 = *(code **)(*puVar18 + 0x3c);
    if (pcVar11 != (code *)0x0) {
      (*pcVar11)(*puVar18,param_3);
    }
    puVar18 = (uint *)FUN_0c0eec98(puVar18,&pbStack_60,*(byte *)((int)param_3 + 10));
    return puVar18;
  case 0x13:
    piVar4 = (int *)*puVar18;
    if (piVar4 != (int *)0x0) {
      pcVar11 = (code *)piVar4[0x14];
      break;
    }
    goto code_r0x0c0ef8de;
  case 0x14:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef79c;
    if (*puVar18 == 0) goto code_r0x0c0ef79c;
    pcVar11 = *(code **)(*puVar18 + 0x4c);
    goto joined_r0x0c0ef570;
  case 0x15:
    piVar4 = (int *)*puVar18;
    if (piVar4 == (int *)0x0) goto code_r0x0c0ef7f0;
    pcVar11 = (code *)piVar4[0x11];
    if (pcVar11 == (code *)0x0) goto code_r0x0c0ef7f0;
    goto code_r0x0c0ef498;
  case 0x16:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef7fc;
    if (*puVar18 == 0) goto code_r0x0c0ef7fc;
    pcVar11 = *(code **)(*puVar18 + 0x48);
joined_r0x0c0ef570:
    if (pcVar11 != (code *)0x0) {
      uVar10 = (*pcVar11)();
      *param_3 = uVar10;
      return (uint *)0x0;
    }
    return (uint *)0xffffffe7;
  case 0x17:
    if (param_3 == (uint *)0x0) goto code_r0x0c0ef7e4;
    if (*puVar18 == 0) goto code_r0x0c0ef7e4;
    pbStack_60 = (byte *)*param_3;
    puStack_5c = (uint *)param_3[1];
    puStack_58 = (uint *)param_3[2];
    pbStack_54 = (byte *)param_3[3];
    uStack_50 = param_3[4];
    pbStack_4c = (byte *)param_3[5];
    puStack_48 = (uint *)param_3[6];
    puVar3 = (uint *)FUN_0c0eec98(puVar18,&pbStack_60,0xffffffff);
    pcVar11 = *(code **)(*puVar18 + 0x40);
    if (pcVar11 != (code *)0x0) {
      if (puVar3 == (uint *)0x0) {
        (*pcVar11)(*puVar18,param_3);
        return (uint *)0x0;
      }
      return puVar3;
    }
    return puVar3;
  case 0x18:
    if (puVar18 != (uint *)0x0) {
      param_3 = (uint *)((int)param_3 + 1);
      if ((int)param_3 < 0) goto LAB_0c0ef762;
      if ((uint *)puVar18[6] <= param_3) goto LAB_0c0ef762;
      if (puVar18[5] + (int)param_3 * 0x38 != 0) {
        bVar23 = 0;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          uVar15 = getBasePriority();
          bVar23 = (byte)uVar15;
        }
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority(0x80);
        }
        FUN_0c1262f8();
        bVar24 = (bool)isCurrentModePrivileged();
        if (!bVar24) {
          return (uint *)0x0;
        }
        setBasePriority((uint)bVar23);
        return (uint *)0x0;
      }
      return (uint *)0xffffffea;
    }
    goto code_r0x0c0ef8ca;
  case 0x19:
    puVar18[2] = (uint)((int)param_3 + 99) / 100;
    puVar18[3] = 0;
    return (uint *)0x0;
  case 0x1a:
    if (param_3 == (uint *)0x0) goto LAB_0c0ef76c;
    puVar2 = (undefined4 *)*puVar18;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c0ef76c;
    if ((code *)*puVar2 == (code *)0x0) {
      return (uint *)0xffffffe7;
    }
    puVar3 = (uint *)(*(code *)*puVar2)(puVar2,&uStack_70);
    if ((int)puVar3 < 0) {
      return puVar3;
    }
    uVar10 = *puVar18;
    if (uVar10 == 0) {
LAB_0c0ef8b2:
      FUN_0c124180(0x2cb25444,0x55e,0);
    }
    else {
      uVar10 = *(uint *)(uVar10 + 4);
      if (uVar10 != 0) {
        puVar20 = (undefined *)0x0;
        pbStack_60 = (byte *)0x0;
        puStack_5c = (uint *)0x0;
        puStack_58 = (uint *)0x0;
        pbStack_54 = (byte *)0x0;
        uStack_50 = 0;
        pbStack_4c = (byte *)0x0;
        puStack_48 = (uint *)0x0;
        puVar18 = (uint *)(**(code **)(*puVar18 + 4))(*puVar18,(char)puVar18[1],&pbStack_60);
        if ((int)puVar18 < 0) {
          return puVar18;
        }
        bVar23 = 0xb3;
        func_0x0c4c8980(param_3 + 8,0,0x80);
        puVar1 = puStack_6c;
        puStack_40 = (uint *)(uStack_70 & 0xff);
        param_3[3] = uStack_50;
        uStack_70 = uStack_70 >> 0x10;
        pbStack_2c = (byte *)((uint)puStack_58 >> 0x18);
        *param_3 = uStack_70;
        param_3[1] = (uint)puStack_6c & 0xffff;
        param_3[4] = (uint)pbStack_4c;
        param_3[6] = (uint)pbStack_2c;
        param_3[5] = (uint)puStack_48;
        param_3[2] = (uint)pbStack_54;
        param_3[7] = (uint)(puStack_40 < (uint *)0x5);
        bVar24 = puStack_40 == (uint *)0x15;
        puVar7 = &UNK_0c0ef3e4;
        pbVar19 = pbStack_54;
        switch(puStack_40) {
        case (uint *)0x0:
          pbVar19 = (byte *)((int)puStack_48 << 0x10);
          break;
        case (uint *)0x1:
        case (uint *)0x2:
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
        case (uint *)0x8:
        case (uint *)0x9:
        case (uint *)0xe:
        case (uint *)0xf:
        case (uint *)0x10:
        case (uint *)0x11:
        case (uint *)0x12:
        case (uint *)0x13:
        case (uint *)0x14:
          puStack_44 = &UNK_0c0ef3e4 + iStack_38;
          pbVar13 = &UNK_0c0ef3e4;
          do {
            puVar18 = unaff_r10;
            if ((int)pbStack_54 <= (int)pbVar19) {
              puVar18 = (uint *)((int)unaff_r10 + 1);
            }
            pbVar13 = (byte *)func_0x0c4c8980(pbVar13,0,puStack_48);
            pbStack_64 = unaff_r9;
            if (0 < (int)puVar18) {
              pbVar16 = pbStack_4c + -1;
              pbStack_3c = pbVar16 + (int)puVar18;
              puStack_6c = puVar20;
              pbStack_68 = pbVar16;
              pbStack_60 = pbVar19;
              puStack_5c = puVar18;
              puStack_58 = unaff_r10;
              do {
                pbVar16 = pbVar16 + 1;
                uVar10 = (uint)(*pbVar16 ^ *pbVar13);
                pbVar13 = (byte *)func_0x0c4c7d80(pbVar13,puStack_40,iStack_38);
                *puStack_44 = 0;
                uStack_24 = (int)(uVar10 << 0x18) >> 0x1f;
                uStack_28 = (int)(uVar10 << 0x1e) >> 0x1f;
                pbVar19 = pbVar13;
                pbVar6 = abStack_20;
                do {
                  uVar14 = (uint)*pbVar6;
                  uVar8 = ((uVar14 & uStack_24) >> 7) * 0x1d ^ (uVar14 & uStack_24) << 1 ^
                          uVar14 & (int)(uVar10 << 0x19) >> 0x1f;
                  uVar8 = (((int)(uVar8 << 0x18) >> 0x1f) * -0x1d ^ uVar8 << 1) & 0xff ^
                          uVar14 & (int)(uVar10 << 0x1a) >> 0x1f;
                  uVar8 = ((uVar8 >> 7) * 0x1d ^ uVar8 << 1) & 0xff ^
                          uVar14 & (int)(uVar10 << 0x1b) >> 0x1f;
                  uVar8 = ((uVar8 >> 7) * 0x1d ^ uVar8 << 1) & 0xff ^
                          uVar14 & (int)(uVar10 << 0x1c) >> 0x1f;
                  uVar8 = ((uVar8 >> 7) * 0x1d ^ uVar8 << 1) & 0xff ^
                          uVar14 & (int)(uVar10 << 0x1d) >> 0x1f;
                  uVar8 = ((uVar8 >> 7) * 0x1d ^ uVar8 << 1) & 0xff ^ uStack_28 & uVar14;
                  pbVar5 = pbVar19 + 1;
                  *pbVar19 = (char)(uVar8 >> 7) * '\x1d' ^ (byte)(uVar8 << 1) ^
                             *pbVar6 & (byte)((int)(uVar10 << 0x1f) >> 0x1f) ^ *pbVar19;
                  pbVar19 = pbVar5;
                  pbVar6 = pbVar6 + 1;
                } while (pbVar5 != pbStack_2c);
                pbStack_34 = pbVar13;
                pbStack_30 = pbVar16;
              } while (pbVar16 != pbStack_3c);
              pbVar6 = pbStack_60;
              pbVar16 = pbStack_68;
              do {
                puVar18 = (uint *)(pbVar16 + (1 - (int)pbStack_4c));
                pbVar16 = pbVar16 + 1;
                if (puStack_58 == puVar18) {
                  pbVar6 = pbVar6 + -(int)pbStack_54;
                }
                pbVar6[(int)puStack_6c] = *pbVar16;
                pbVar6 = pbVar6 + (int)pbStack_64;
                puVar18 = puStack_5c;
                pbVar19 = pbStack_60;
                puVar20 = puStack_6c;
                unaff_r10 = puStack_58;
              } while (pbVar16 != pbStack_3c);
            }
            pbVar6 = pbVar19 + uStack_50;
            pbVar16 = pbVar13;
            if (pbStack_64 == (byte *)0x1) {
              do {
                pbVar5 = pbVar16 + 1;
                bVar23 = *pbVar16;
                pbVar6[(int)puVar20] = bVar23;
                pbVar6 = pbVar6 + 1;
                pbVar16 = pbVar5;
              } while (pbVar5 != pbStack_2c);
            }
            else {
              do {
                pbVar5 = pbVar16 + 1;
                bVar23 = *pbVar16;
                pbVar6[(int)puVar20] = bVar23;
                pbVar6 = pbVar6 + (int)pbStack_64;
                pbVar16 = pbVar5;
              } while (pbVar5 != pbStack_2c);
            }
            pbVar19 = pbVar19 + 1;
            pbStack_4c = pbStack_4c + (int)puVar18;
            unaff_r9 = pbStack_64;
          } while (pbVar19 != pbStack_64);
          return (uint *)(uint)bVar23;
        case (uint *)0x3:
          if (!bVar24) goto code_r0x0c1af724;
          puStack_58 = puStack_48;
          goto code_r0x0c1af724;
        case (uint *)0xa:
          pbVar19 = (byte *)((int)puStack_48 << 0xc);
          bVar24 = pbVar19 == (byte *)0x0;
          goto code_r0x0c1af71a;
        case (uint *)0xb:
          goto FUN_0c1af74c;
        case (uint *)0xc:
        case (uint *)0xd:
          pbVar19 = (byte *)((int)puStack_48 << 0x14);
          goto code_r0x0c1af6f2;
        case (uint *)0x15:
          goto FUN_0c1af736;
        default:
          return (uint *)0x0;
        }
        while( true ) {
          param_3 = (uint *)((int)param_3 + 1);
          puVar7 = puVar7 + (int)in_r12;
          if (unaff_r10 == puStack_40) goto code_r0x0c1afa20;
          uStack_70 = (uint)(byte)*puStack_48;
FUN_0c1af736:
          if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
             ((int)uStack_70 <= (int)in_r12)) break;
FUN_0c1af74c:
          puVar18 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
          if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar18 >> 3) + 1) >>
              ((uint)puVar18 & 7)) << 0x1f < 0) {
code_r0x0c1af696:
            puStack_40 = (uint *)((int)puStack_40 + 1);
            param_3 = (uint *)((int)param_3 + 1);
            puVar7 = puVar7 + (int)in_r12;
joined_r0x0c1af6a0:
            if (unaff_r10 != puStack_40) goto code_r0x0c1af5a4;
code_r0x0c1af6a2:
            param_3 = (uint *)((int)in_r12 + 1);
            if (param_3 == puStack_40) {
              return puStack_48;
            }
code_r0x0c1af59c:
            puVar7 = (undefined *)0x0;
            puStack_40 = (uint *)0x0;
            uStack_70 = (uint)(byte)*puStack_48;
            in_r12 = param_3;
code_r0x0c1af5a4:
            if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
               ((int)uStack_70 <= (int)in_r12)) break;
            puVar18 = (uint *)((int)in_r12 * uStack_70 + (int)puStack_40);
            if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar18 >> 3) + 1) >>
                ((uint)puVar18 & 7)) << 0x1f < 0) goto code_r0x0c1af696;
            puVar18 = puStack_40;
            switch(puVar1) {
            case (undefined *)0x0:
              goto code_r0x0c1af8d4;
            case (undefined *)0x1:
              while( true ) {
                uVar10 = (uint)*pbVar19;
                if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puStack_40)) ||
                   ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
                puVar18 = (uint *)(uVar10 * (int)in_r12 + (int)puStack_40);
                iVar12 = ((int)puVar18 >> 3) + 1;
                bVar23 = pbVar19[iVar12];
                uVar10 = (uint)puVar18 & 7;
                bVar21 = (byte)(unaff_r11 << uVar10);
                bVar24 = (uint)((uint)((int)puStack_40 * -0x55555555) < 0x55555556) ==
                         ((int)(uint)bVar23 >> uVar10 & 1U);
                if (bVar24) {
                  bVar21 = bVar23 & ~bVar21;
                }
                else {
                  bVar23 = bVar23 | bVar21;
                }
                puStack_40 = (uint *)((int)puStack_40 + 1);
                if (bVar24) {
                  pbVar19[iVar12] = bVar21;
                }
                else {
                  pbVar19[iVar12] = bVar23;
                }
                param_3 = (uint *)((int)param_3 + 1);
                puVar7 = puVar7 + (int)in_r12;
                if (unaff_r10 == puStack_40) break;
                uStack_70 = (uint)(byte)*puStack_48;
                if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
                   ((int)uStack_70 <= (int)in_r12)) goto code_r0x0c1afac6;
                puVar18 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
                if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar18 >> 3) + 1) >>
                    ((uint)puVar18 & 7)) << 0x1f < 0) goto code_r0x0c1af696;
              }
              break;
            case (undefined *)0x2:
              while( true ) {
                uVar10 = (uint)*pbVar19;
                if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puStack_40)) ||
                   ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
                puVar18 = (uint *)(uVar10 * (int)in_r12 + (int)puStack_40);
                iVar12 = ((int)puVar18 >> 3) + 1;
                bVar23 = pbVar19[iVar12];
                uVar10 = (uint)puVar18 & 7;
                bVar21 = (byte)(unaff_r11 << uVar10);
                bVar24 = (uint)((uint)((int)param_3 * -0x55555555) < 0x55555556) ==
                         ((int)(uint)bVar23 >> uVar10 & 1U);
                if (bVar24) {
                  bVar21 = bVar23 & ~bVar21;
                }
                else {
                  bVar23 = bVar23 | bVar21;
                }
                puStack_40 = (uint *)((int)puStack_40 + 1);
                if (bVar24) {
                  pbVar19[iVar12] = bVar21;
                }
                else {
                  pbVar19[iVar12] = bVar23;
                }
                param_3 = (uint *)((int)param_3 + 1);
                puVar7 = puVar7 + (int)in_r12;
                if (unaff_r10 == puStack_40) break;
                uStack_70 = (uint)(byte)*puStack_48;
                if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
                   ((int)uStack_70 <= (int)in_r12)) goto code_r0x0c1afac6;
                puVar18 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
                if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar18 >> 3) + 1) >>
                    ((uint)puVar18 & 7)) << 0x1f < 0) goto code_r0x0c1af696;
              }
              break;
            case (undefined *)0x3:
              goto code_r0x0c1af76a;
            case (undefined *)0x4:
              goto code_r0x0c1af6b8;
            case (undefined *)0x5:
              while( true ) {
                uVar10 = (uint)*pbVar19;
                if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puStack_40)) ||
                   ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
                puVar18 = (uint *)(uVar10 * (int)in_r12 + (int)puStack_40);
                iVar12 = ((int)puVar18 >> 3) + 1;
                bVar23 = pbVar19[iVar12];
                uVar10 = (uint)puVar18 & 7;
                bVar21 = (byte)(unaff_r11 << uVar10);
                bVar24 = (~-((uint)puVar7 / 3) & 1) == ((int)(uint)bVar23 >> uVar10 & 1U);
                if (bVar24) {
                  bVar21 = bVar23 & ~bVar21;
                }
                else {
                  bVar23 = bVar23 | bVar21;
                }
                puStack_40 = (uint *)((int)puStack_40 + 1);
                if (bVar24) {
                  pbVar19[iVar12] = bVar21;
                }
                else {
                  pbVar19[iVar12] = bVar23;
                }
                param_3 = (uint *)((int)param_3 + 1);
                puVar7 = puVar7 + (int)in_r12;
                if (unaff_r10 == puStack_40) break;
                uStack_70 = (uint)(byte)*puStack_48;
                if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
                   ((int)uStack_70 <= (int)in_r12)) goto code_r0x0c1afac6;
                puVar18 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
                if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar18 >> 3) + 1) >>
                    ((uint)puVar18 & 7)) << 0x1f < 0) goto code_r0x0c1af696;
              }
              break;
            default:
              goto code_r0x0c1afaae;
            }
code_r0x0c1afa20:
            param_3 = (uint *)((int)in_r12 + 1);
            if (param_3 == puStack_40) {
              return puStack_48;
            }
            goto code_r0x0c1af59c;
          }
code_r0x0c1af6b8:
          uStack_70 = (uint)*pbVar19;
          puVar20 = (undefined *)
                    (uint)(puVar7 + (((uint)puVar7 & 1) -
                                    (((uint)(ZEXT48(puVar7) * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                    (uint)puVar7 / 3)) == (undefined *)0x0);
          if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
             ((int)uStack_70 <= (int)in_r12)) break;
code_r0x0c1af6f2:
          puVar18 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
          pbStack_2c = (byte *)(((int)puVar18 >> 3) + 1);
          bVar23 = pbVar19[(int)pbStack_2c];
          uVar10 = (uint)puVar18 & 7;
          unaff_r9 = (byte *)(unaff_r11 << uVar10);
          bVar24 = puVar20 == (undefined *)((int)(uint)bVar23 >> uVar10 & 1U);
          if (bVar24) {
            unaff_r9 = (byte *)((uint)bVar23 & ~(uint)unaff_r9);
          }
          else {
            bVar23 = bVar23 | (byte)unaff_r9;
          }
code_r0x0c1af71a:
          puStack_40 = (uint *)((int)puStack_40 + 1);
          if (bVar24) {
            pbVar19[(int)pbStack_2c] = (byte)unaff_r9;
          }
code_r0x0c1af724:
          if (!bVar24) {
            pbVar19[(int)pbStack_2c] = bVar23;
          }
        }
code_r0x0c1afac6:
        uStack_70 = 0x2cb348d4;
        puStack_6c = (undefined *)0x2cb38fc4;
        func_0x0c4c88b8(3,0x2cb38d10,0x325,0x2cce5450);
        uVar25 = func_0x0c4c8438();
        pbVar19 = (byte *)((ulonglong)uVar25 >> 0x20);
        puVar18 = (uint *)uVar25;
        iVar12 = 0;
        do {
          uVar10 = 0;
          iVar9 = 0;
          do {
            uVar8 = (uint)(byte)*puVar18;
            if (((0x9c < uVar8 - 0x15) || ((int)uVar8 <= iVar9)) || ((int)uVar8 <= iVar12))
            goto code_r0x0c1afac6;
            uVar8 = uVar8 * iVar12 + iVar9;
            if (-1 < ((int)(uint)*(byte *)((int)puVar18 + ((int)uVar8 >> 3) + 1) >> (uVar8 & 7)) <<
                     0x1f) {
              uVar8 = (uint)*pbVar19;
              if (((0x9c < uVar8 - 0x15) || ((int)uVar8 <= iVar9)) || ((int)uVar8 <= iVar12))
              goto code_r0x0c1afac6;
              uVar8 = uVar8 * iVar12 + iVar9;
              iVar22 = ((int)uVar8 >> 3) + 1;
              bVar23 = pbVar19[iVar22];
              uVar8 = uVar8 & 7;
              bVar21 = (byte)(1 << uVar8);
              if ((~(iVar9 + iVar12 + (uVar10 - uVar10 / 3)) & 1) ==
                  ((int)(uint)bVar23 >> uVar8 & 1U)) {
                pbVar19[iVar22] = bVar23 & ~bVar21;
              }
              else {
                pbVar19[iVar22] = bVar23 | bVar21;
              }
            }
            iVar9 = iVar9 + 1;
            uVar10 = uVar10 + iVar12;
          } while (iVar9 != 0x2cb38fc4);
          iVar12 = iVar12 + 1;
          if (iVar12 == 0x2cb38fc4) {
            return puVar18;
          }
        } while( true );
      }
    }
LAB_0c0ef8be:
    FUN_0c124180(0x2cb25444,0x55f,0);
code_r0x0c0ef8ca:
    FUN_0c124180(0x2cb25444,0xf3,puVar18);
code_r0x0c0ef8d4:
    piVar4 = (int *)FUN_0c124180(0x2cb25444,0x2d9);
code_r0x0c0ef8de:
    FUN_0c124180(0x2cb25444,0x3a9,piVar4);
code_r0x0c0ef8ea:
    piVar4 = (int *)FUN_0c124180(0x2cb25444,0x27c,param_3);
code_r0x0c0ef8f6:
    FUN_0c124180(0x2cb25444,0x2c8,piVar4);
LAB_0c0ef902:
    if (uVar10 < 5) {
      uVar10 = 1;
    }
    else {
LAB_0c0ef346:
      uVar10 = 2;
    }
    param_3[8] = uVar10;
    param_3[0xb] = (uint)puStack_58 & 0xffff;
    return (uint *)0x0;
  case 0x1b:
    if (param_3 == (uint *)0x0) goto LAB_0c0ef7b4;
    puVar2 = (undefined4 *)*puVar18;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c0ef7b4;
    if ((code *)*puVar2 == (code *)0x0) {
      return (uint *)0xffffffe7;
    }
    puVar3 = (uint *)(*(code *)*puVar2)(puVar2,&pbStack_68);
    if ((int)puVar3 < 0) {
      return puVar3;
    }
    uVar10 = *puVar18;
    if (uVar10 == 0) goto LAB_0c0ef8b2;
    uVar10 = *(uint *)(uVar10 + 4);
    if (uVar10 == 0) goto LAB_0c0ef8be;
    pbStack_60 = (byte *)0x0;
    puStack_5c = (uint *)0x0;
    puStack_58 = (uint *)0x0;
    pbStack_54 = (byte *)0x0;
    uStack_50 = 0;
    pbStack_4c = (byte *)0x0;
    puStack_48 = (uint *)0x0;
    puVar18 = (uint *)(**(code **)(*puVar18 + 4))(*puVar18,(char)puVar18[1],&pbStack_60);
    if ((int)puVar18 < 0) {
      return puVar18;
    }
    func_0x0c4c8980(param_3,0,0x44);
    uVar10 = (uint)pbStack_68 & 0xff;
    param_3[4] = (uint)pbStack_60;
    param_3[5] = (uint)puStack_5c;
    if (0x10 < uVar10 - 0x2e) goto LAB_0c0ef902;
    param_3[6] = 2;
    goto LAB_0c0ef346;
  case 0x1c:
    iVar12 = *(int *)(*puVar18 + 0x58);
    if (iVar12 != 0) {
      param_3 = (uint *)((int)param_3 + 1);
      if ((int)param_3 < 0) goto LAB_0c0ef762;
      if (*(uint **)(iVar12 + 0x18) <= param_3) goto LAB_0c0ef762;
      if (*(int *)(iVar12 + 0x14) + (int)param_3 * 0x38 != 0) {
        bVar23 = 0;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          uVar15 = getBasePriority();
          bVar23 = (byte)uVar15;
        }
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority(0x80);
        }
        uVar10 = FUN_0c126350();
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority((uint)bVar23);
          return (uint *)(uVar10 / 0x48);
        }
        return (uint *)(uVar10 / 0x48);
      }
    }
    return (uint *)0xffffffea;
  }
  if (pcVar11 == (code *)0x0) {
    return (uint *)0xffffffe7;
  }
code_r0x0c0ef498:
  puVar18 = (uint *)(*pcVar11)(piVar4,param_3);
  return puVar18;
code_r0x0c1afaae:
  uVar10 = (uint)*pbVar19;
  if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puVar18)) || ((int)uVar10 <= (int)in_r12))
  goto code_r0x0c1afac6;
  puVar3 = (uint *)((int)in_r12 * uVar10 + (int)puVar18);
  iVar12 = ((int)puVar3 >> 3) + 1;
  bVar23 = pbVar19[iVar12];
  uVar10 = (uint)puVar3 & 7;
  bVar21 = (byte)(1 << uVar10);
  if (((int)(uint)bVar23 >> uVar10 & 1U) == (~(uint)param_3 & 1)) {
    pbVar19[iVar12] = bVar23 & ~bVar21;
  }
  else {
    pbVar19[iVar12] = bVar23 | bVar21;
  }
  puStack_40 = (uint *)((int)puVar18 + 1);
  if (puStack_40 == unaff_r10) goto code_r0x0c1af6a2;
  param_3 = (uint *)((int)param_3 + 1);
  puStack_40 = (uint *)((int)puVar18 + 1);
  puVar7 = puVar7 + (int)in_r12;
  uStack_70 = (uint)(byte)*puStack_48;
  if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
     ((int)uStack_70 <= (int)in_r12)) goto code_r0x0c1afac6;
  puVar3 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
  puVar18 = puStack_40;
  if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar3 >> 3) + 1) >> ((uint)puVar3 & 7)) << 0x1f
      < 0) goto code_r0x0c1af696;
  goto code_r0x0c1afaae;
code_r0x0c1af76a:
  while( true ) {
    puVar3 = param_3;
    puVar18 = puStack_40;
    uVar10 = (uint)*pbVar19;
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puVar18)) || ((int)uVar10 <= (int)in_r12))
    goto code_r0x0c1afac6;
    puVar17 = (uint *)(uVar10 * (int)in_r12 + (int)puVar18);
    iVar12 = ((int)puVar17 >> 3) + 1;
    bVar23 = pbVar19[iVar12];
    uVar10 = (uint)puVar17 & 7;
    bVar21 = (byte)(unaff_r11 << uVar10);
    bVar24 = (~(((int)in_r12 >> 1) + (uint)puVar18 / 3) & 1) == ((int)(uint)bVar23 >> uVar10 & 1U);
    if (bVar24) {
      bVar21 = bVar23 & ~bVar21;
    }
    else {
      bVar23 = bVar23 | bVar21;
    }
    puStack_40 = (uint *)((int)puVar18 + 1);
    if (bVar24) {
      pbVar19[iVar12] = bVar21;
    }
    else {
      pbVar19[iVar12] = bVar23;
    }
    puVar7 = puVar7 + (int)in_r12;
    if (unaff_r10 == puStack_40) break;
    uStack_70 = (uint)(byte)*puStack_48;
    if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
       ((int)uStack_70 <= (int)in_r12)) goto code_r0x0c1afac6;
    puVar17 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
    param_3 = (uint *)((int)puVar3 + 1);
    puStack_6c = puVar7;
    if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar17 >> 3) + 1) >> ((uint)puVar17 & 7)) <<
        0x1f < 0) goto joined_r0x0c1af822;
  }
  param_3 = (uint *)((int)in_r12 + 1);
  if (param_3 == puStack_40) {
    return puStack_48;
  }
  goto code_r0x0c1af59c;
code_r0x0c1af8d4:
  puStack_6c = puVar7;
  while( true ) {
    puVar3 = param_3;
    puVar18 = puStack_40;
    uVar10 = (uint)*pbVar19;
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puVar18)) || ((int)uVar10 <= (int)in_r12))
    goto code_r0x0c1afac6;
    puVar17 = (uint *)(uVar10 * (int)in_r12 + (int)puVar18);
    iVar12 = ((int)puVar17 >> 3) + 1;
    bVar23 = pbVar19[iVar12];
    uVar10 = (uint)puVar17 & 7;
    bVar21 = (byte)(unaff_r11 << uVar10);
    bVar24 = ((uint)in_r12 & 1 ^ 1) == ((int)(uint)bVar23 >> uVar10 & 1U);
    if (bVar24) {
      bVar21 = bVar23 & ~bVar21;
    }
    else {
      bVar23 = bVar23 | bVar21;
    }
    puStack_40 = (uint *)((int)puVar18 + 1);
    if (bVar24) {
      pbVar19[iVar12] = bVar21;
    }
    else {
      pbVar19[iVar12] = bVar23;
    }
    puStack_6c = puStack_6c + (int)in_r12;
    if (unaff_r10 == puStack_40) break;
    uStack_70 = (uint)(byte)*puStack_48;
    if (((0x9c < uStack_70 - 0x15) || ((int)uStack_70 <= (int)puStack_40)) ||
       ((int)uStack_70 <= (int)in_r12)) goto code_r0x0c1afac6;
    puVar17 = (uint *)(uStack_70 * (int)in_r12 + (int)puStack_40);
    param_3 = (uint *)((int)puVar3 + 1);
    if (((int)(uint)*(byte *)((int)puStack_48 + ((int)puVar17 >> 3) + 1) >> ((uint)puVar17 & 7)) <<
        0x1f < 0) goto joined_r0x0c1af822;
  }
  goto code_r0x0c1af6a2;
joined_r0x0c1af822:
  puStack_40 = (uint *)((int)puVar18 + 2);
  puVar7 = puStack_6c + (int)in_r12;
  param_3 = (uint *)((int)puVar3 + 2);
  goto joined_r0x0c1af6a0;
}


