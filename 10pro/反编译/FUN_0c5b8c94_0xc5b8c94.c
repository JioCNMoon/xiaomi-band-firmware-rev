// FUN_0c5b8c94 @ 0xc5b8c94  (thumb)

/* WARNING: Instruction at (ram,0x0c678db6) overlaps instruction at (ram,0x0c678db4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5b8c94(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_r5;
  undefined4 *puVar12;
  int iVar13;
  undefined4 unaff_r6;
  byte *pbVar14;
  byte *pbVar15;
  int *unaff_r7;
  byte *unaff_r8;
  byte *pbVar16;
  int iVar17;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  uint in_r12;
  byte **ppbVar18;
  byte **ppbVar19;
  byte **ppbVar20;
  byte **ppbVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  byte *in_lr;
  bool bVar24;
  undefined4 in_cr2;
  undefined4 in_cr11;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  int in_stack_00000000;
  byte *in_stack_00000004;
  byte *in_stack_00000008;
  byte *in_stack_0000000c;
  byte *in_stack_00000018;
  undefined1 uStack0000001c;
  undefined3 uStack0000001d;
  undefined3 uStack00000020;
  undefined1 uStack00000023;
  undefined1 uStack00000024;
  undefined2 uStack00000025;
  undefined2 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined2 in_stack_00000130;
  undefined4 in_stack_00000134;
  undefined4 in_stack_00000138;
  byte *pbStack_20;
  byte *pbStack_1c;
  uint uVar28;
  
  lVar26 = CONCAT44(unaff_r5,unaff_r6);
  ppbVar23 = &pbStack_20;
  ppbVar22 = &pbStack_20;
  ppbVar18 = &pbStack_20;
  ppbVar21 = &pbStack_20;
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd3fed8);
  if (param_1 == (byte *)0x0) {
    pbStack_20 = (byte *)0x2ccb8f54;
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fed8);
    return;
  }
  FUN_0c5b8ba8(param_1);
  pbVar2 = (byte *)FUN_0c31afe0(0x2cb87a38,0);
  pbStack_20 = pbVar2;
  FUN_0c130d20(4,_FUN_0c5b8fa8,0x2cbe9948,0x2cd3fed8);
  if (-1 < (int)pbVar2 << 0x16) {
    pbVar14 = (byte *)(uint)param_1[0x4f];
    pbStack_20 = pbVar14;
    FUN_0c130d20(4,0x2cbee270,0x2cbe9948,0x2cd3fed8);
    if (pbVar14 != (byte *)0x0) {
      FUN_0c5b6a68(pbVar2,pbVar14);
      goto LAB_0c5b8cec;
    }
    goto LAB_0c5b8d38;
  }
  uVar25 = FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fec8);
  pbVar5 = (byte *)(uVar25 >> 0x20);
  pbVar14 = (byte *)uVar25;
  switch(param_1[0x4f]) {
  case 0:
    pbVar15 = (byte *)0x0;
    pbVar16 = (byte *)0x1;
    break;
  case 1:
    pbStack_20 = (byte *)0x1;
    goto code_r0x0c5b8d5a;
  case 2:
    pbStack_20 = (byte *)0x2;
code_r0x0c5b8d5a:
    FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
    goto code_r0x0c5b8d50;
  case 3:
    pbVar15 = (byte *)0x1;
    pbVar16 = (byte *)0x0;
    break;
  case 4:
    goto LAB_0c5b8d42;
  default:
    pbVar15 = (byte *)0x0;
    pbVar16 = pbVar15;
  }
  pbVar9 = (byte *)(uint)param_1[0x98];
  pbVar7 = &UNK_0c5b8d84;
  switch(pbVar9) {
  case (byte *)0x0:
    ppbVar18 = &pbStack_20;
    lVar26 = CONCAT44(unaff_r5,unaff_r6);
    break;
  case (byte *)0x1:
    goto FUN_0c678d6a;
  case (byte *)0x2:
FUN_0c678d58:
    pbVar7 = (byte *)async_complete_screen_state_change(1,2);
    uVar25 = 0x200e0bac200e0bac;
    pbVar9 = (byte *)0x200;
FUN_0c678d6a:
    pbVar16 = unaff_r11;
    unaff_r7 = (int *)(uVar25 >> 0x20);
    iVar3 = *(int *)uVar25;
    *(short *)pbVar7 = (short)pbVar9;
    FUN_0c6751c4(iVar3 + 0xa8,0x14);
    FUN_0c130d20(6,0x2cc1ba90,0x2cd52aa8,*unaff_r10);
    param_1[8] = 0;
    param_1[9] = 4;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *(undefined4 *)param_1 = in_stack_00000034;
    *(undefined2 *)(param_1 + 6) = in_stack_00000030;
    *(ushort *)(param_1 + 4) = (ushort)in_stack_00000038._2_1_;
    lVar26 = FUN_0c131768();
    ppbVar19 = &pbStack_20;
    in_stack_00000008 = pbVar16;
    unaff_r8 = pbVar16;
    in_lr = unaff_r10;
    if (*unaff_r10 != 0) break;
    goto code_r0x0c67917c;
  case (byte *)0x3:
    ppbVar18 = (byte **)&stack0x00000060;
    lVar26 = CONCAT44(unaff_r5,unaff_r6);
    break;
  case (byte *)0x4:
FUN_0c678d42:
    unaff_r11 = (byte *)FUN_0c65d384(5,10000,&stack0x00000028);
    if (unaff_r11 == (byte *)0x0) goto FUN_0c678d58;
    FUN_0c130d20(6,0x2cc1ba60,0x2cd52aa8,unaff_r11);
    unaff_r7 = (int *)0x200e0bac;
    goto code_r0x0c678f24;
  default:
    pbVar9 = (byte *)(uint)param_1[0xe1];
    pbVar7 = &UNK_0c5b8dc8;
    ppbVar19 = &pbStack_20;
    switch(pbVar9) {
    case (byte *)0x0:
      goto FUN_0c678e06;
    case (byte *)0x1:
      goto FUN_0c678d6a;
    case (byte *)0x2:
      goto FUN_0c678d58;
    case (byte *)0x3:
      ppbVar18 = &pbStack_20;
      goto code_r0x0c678db8;
    case (byte *)0x4:
      goto FUN_0c678d42;
    default:
      pbVar9 = (byte *)(uint)param_1[0x12a];
      pbVar7 = &UNK_0c5b8dec;
      ppbVar19 = &pbStack_20;
      ppbVar20 = &pbStack_20;
      switch(pbVar9) {
      case (byte *)0x0:
        goto FUN_0c678e30;
      case (byte *)0x1:
        goto FUN_0c678d6a;
      case (byte *)0x2:
        goto FUN_0c678d58;
      case (byte *)0x3:
        goto FUN_0c678e0c;
      case (byte *)0x4:
        goto FUN_0c678d42;
      default:
        pbVar9 = (byte *)(uint)param_1[0x173];
        pbVar7 = &UNK_0c5b8e1c;
        in_stack_00000004 = pbVar15;
        ppbVar20 = &pbStack_20;
        ppbVar19 = &pbStack_20;
        switch(pbVar9) {
        case (byte *)0x0:
          goto FUN_0c678e5c;
        case (byte *)0x1:
          goto FUN_0c678d6a;
        case (byte *)0x2:
          goto FUN_0c678d58;
        case (byte *)0x3:
          goto FUN_0c678e36;
        case (byte *)0x4:
          goto FUN_0c678d42;
        default:
          bVar8 = param_1[0x1bc];
          pbVar9 = (byte *)(uint)bVar8;
          bVar24 = pbVar9 == (byte *)0x4;
          pbVar7 = &UNK_0c5b8e48;
          ppbVar19 = &pbStack_20;
          switch(pbVar9) {
          case (byte *)0x0:
            goto FUN_0c678e88;
          case (byte *)0x1:
            goto FUN_0c678d6a;
          case (byte *)0x2:
            goto FUN_0c678d58;
          case (byte *)0x3:
            pbVar16 = (byte *)(ZEXT48(unaff_r10) * (uVar25 & 0xffffffff) >> 0x20);
            ppbVar19 = &pbStack_20;
            goto code_r0x0c678e66;
          case (byte *)0x4:
            goto FUN_0c678d42;
          default:
            bVar8 = param_1[0x205];
            pbVar9 = (byte *)(uint)bVar8;
            pbVar7 = &UNK_0c5b8e74;
            switch(pbVar9) {
            case (byte *)0x0:
                    /* WARNING: Read-only address (ram,0x0c5b8e7e) is written */
              _UNK_0c5b8e7e = SUB42(pbVar2,0);
              pbVar7 = in_lr;
              goto code_r0x0c678eb6;
            case (byte *)0x1:
              goto FUN_0c678d6a;
            case (byte *)0x2:
              goto FUN_0c678d58;
            case (byte *)0x3:
              param_1 = pbVar14;
              ppbVar19 = &pbStack_20;
              goto FUN_0c678e88;
            case (byte *)0x4:
              goto FUN_0c678d42;
            default:
              bVar8 = param_1[0x24e];
              pbVar9 = (byte *)(uint)bVar8;
              pbVar7 = &UNK_0c5b8ea0;
              ppbVar19 = &pbStack_20;
              switch(pbVar9) {
              case (byte *)0x0:
FUN_0c678ee6:
                software_hlt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case (byte *)0x1:
                goto FUN_0c678d6a;
              case (byte *)0x2:
                goto FUN_0c678d58;
              case (byte *)0x3:
                goto FUN_0c678eba;
              case (byte *)0x4:
                goto FUN_0c678d42;
              }
            }
          }
        }
      }
      pbVar9 = (byte *)(uint)param_1[0x297];
      pbVar7 = &UNK_0c5b8ecc;
      in_stack_0000000c = pbVar9;
      in_lr = unaff_r10;
      ppbVar22 = &pbStack_20;
      switch(pbVar9) {
      case (byte *)0x0:
FUN_0c678f0c:
        ppbVar18 = ppbVar22;
        FUN_0c130d20(pbVar14,0x2cc1baf4,0x2cd52a98,in_stack_0000000c);
        unaff_r9[1] = 1;
code_r0x0c678f1a:
        FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
        unaff_r10 = in_lr;
        ppbVar21 = ppbVar18;
        goto code_r0x0c678f24;
      case (byte *)0x1:
        goto FUN_0c678d6a;
      case (byte *)0x2:
        goto FUN_0c678d58;
      case (byte *)0x3:
        goto FUN_0c678ee6;
      case (byte *)0x4:
        goto FUN_0c678d42;
      }
    }
    pbVar9 = (byte *)(uint)param_1[0x2e0];
    pbVar7 = &UNK_0c5b8ef8;
    ppbVar22 = &pbStack_20;
    switch(pbVar9) {
    case (byte *)0x0:
      goto FUN_0c678f38;
    case (byte *)0x1:
      goto FUN_0c678d6a;
    case (byte *)0x2:
      goto FUN_0c678d58;
    case (byte *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x4:
      goto FUN_0c678d42;
    default:
      pbVar9 = (byte *)(uint)param_1[0x329];
      bVar24 = pbVar9 == (byte *)0x4;
      pbVar7 = &UNK_0c5b8f24;
      ppbVar22 = &pbStack_20;
      ppbVar19 = &pbStack_20;
      switch(pbVar9) {
      case (byte *)0x0:
FUN_0c678f64:
        pbVar7 = (byte *)0x2cd52a84;
        uVar25 = CONCAT44(0x2cc1bbe8,pbVar14);
        *ppbVar19 = pbVar2;
FUN_0c678f6a:
        FUN_0c130d20((int)uVar25,(int)(uVar25 >> 0x20),pbVar7,pbVar9);
        ppbVar19[1] = (byte *)(uint)param_1[7];
        *ppbVar19 = (byte *)(uint)param_1[6];
        FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
        *ppbVar19 = (byte *)*(undefined4 *)(param_1 + 8);
        FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
        pbVar2 = (byte *)(uint)param_1[0xc];
        ppbVar23 = ppbVar19;
code_r0x0c678f94:
        *ppbVar23 = pbVar2;
        FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
        *ppbVar23 = (byte *)*(undefined4 *)(param_1 + 0x14);
        FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
        if (param_1[0xc] != 0) {
          unaff_r11 = (byte *)0x0;
          pbVar16 = (byte *)0x0;
          pbVar9 = (byte *)0x2cd52aa8;
          pbVar15 = (byte *)0x2cd52a84;
          do {
            pbVar7 = *(byte **)(param_1 + 0x10);
            unaff_r9 = pbVar9;
FUN_0c678fc8:
            *ppbVar23 = (byte *)(uint)pbVar7[(int)unaff_r11];
            FUN_0c130d20(6,0x2cc1bcd4,pbVar15,pbVar9);
            *ppbVar23 = (byte *)(uint)unaff_r11[*(int *)(param_1 + 0x10) + 1];
            FUN_0c130d20(6,0x2cc1bd18,pbVar15,unaff_r9);
            ppbVar22 = ppbVar23;
FUN_0c678fec:
            pbVar14 = (byte *)0x6;
            pbVar7 = unaff_r11 + *(int *)(param_1 + 0x10);
FUN_0c678ff2:
            *ppbVar22 = (byte *)(uint)pbVar7[2];
            FUN_0c130d20(pbVar14,0x2cc1bd58,pbVar15,unaff_r9);
            *ppbVar22 = (byte *)(uint)unaff_r11[*(int *)(param_1 + 0x10) + 3];
            FUN_0c130d20(6,0x2cc1bd98,pbVar15,unaff_r9);
            pbVar2 = *(byte **)(param_1 + 0x10);
            pbVar14 = (byte *)0x6;
            ppbVar19 = ppbVar22;
FUN_0c679018:
            pbVar2 = pbVar2 + (int)unaff_r11;
            in_r12 = (uint)pbVar2[9];
FUN_0c67901e:
            pbVar9 = unaff_r9;
            pbVar7 = pbVar15;
            *(uint *)((int)ppbVar19 + 0x14) = in_r12;
            *(uint *)((int)ppbVar19 + 0x10) = (uint)pbVar2[8];
            uVar25 = CONCAT44(0x2cc1bdd8,pbVar14);
            *(uint *)((int)ppbVar19 + 0xc) = (uint)pbVar2[7];
            *(uint *)((int)ppbVar19 + 8) = (uint)pbVar2[6];
            in_r12 = (uint)pbVar2[5];
            pbVar15 = pbVar7;
            unaff_r9 = pbVar9;
FUN_0c679044:
            ppbVar19[1] = (byte *)in_r12;
            *ppbVar19 = (byte *)(uint)pbVar2[4];
            FUN_0c130d20((int)uVar25,(int)(uVar25 >> 0x20),pbVar7,pbVar9);
            *ppbVar19 = (byte *)(uint)unaff_r11[*(int *)(param_1 + 0x10) + 10];
            FUN_0c130d20(6,0x2cc1be20,pbVar15,unaff_r9);
            FUN_0c130d20(6,0x2cc1be68,pbVar15,unaff_r9);
            pbVar2 = (byte *)0xb;
            do {
              pbVar14 = pbVar2 + (int)unaff_r11;
              pbVar2 = pbVar2 + 0x10;
              FUN_0c674cf8(pbVar14 + *(int *)(param_1 + 0x10),0x10);
              bVar24 = pbVar2 == (byte *)0x4b;
code_r0x0c679084:
              ppbVar23 = ppbVar19;
            } while (!bVar24);
FUN_0c679086:
            pbVar9 = unaff_r9;
            pbVar16 = pbVar16 + 1;
            unaff_r11 = unaff_r11 + 0x4b;
          } while ((int)pbVar16 < (int)(uint)param_1[0xc]);
        }
        iVar3 = FUN_0c6751c4(*unaff_r7 + 0xa8,0x19,param_1);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
        }
        iVar3 = *(int *)(unaff_r10 + 4);
        if (*unaff_r10 != 0) {
          iVar13 = 0;
          do {
            while( true ) {
              iVar10 = iVar3 + iVar13 * 8;
              uVar6 = (uint)*(byte *)(iVar10 + 1);
              iVar11 = 0;
              iVar17 = iVar13 * 8;
              if (uVar6 != 0) {
                do {
                  while (*(int *)(*(int *)(iVar10 + 4) + iVar11 * 4) == 0) {
                    iVar11 = iVar11 + 1;
                    if ((int)uVar6 <= iVar11) {
                      if (*(int *)(iVar10 + 4) != 0) goto code_r0x0c6790f4;
                      goto code_r0x0c6791d2;
                    }
                  }
                  aod_alarm_cb();
                  *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar17 + 4) + iVar11 * 4) = 0;
                  iVar3 = *(int *)(unaff_r10 + 4);
                  iVar11 = iVar11 + 1;
                  iVar10 = iVar3 + iVar17;
                  uVar6 = (uint)*(byte *)(iVar10 + 1);
                } while (iVar11 < (int)uVar6);
              }
              if (*(int *)(iVar10 + 4) == 0) break;
code_r0x0c6790f4:
              aod_alarm_cb();
              iVar13 = iVar13 + 1;
              *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar17 + 4) = 0;
              iVar3 = *(int *)(unaff_r10 + 4);
              if ((int)(uint)*unaff_r10 <= iVar13) goto code_r0x0c67910e;
            }
code_r0x0c6791d2:
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)(uint)*unaff_r10);
        }
code_r0x0c67910e:
        if (iVar3 != 0) {
          aod_alarm_cb(iVar3);
        }
        aod_alarm_cb(unaff_r10);
        FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
        return;
      case (byte *)0x1:
        goto FUN_0c678d6a;
      case (byte *)0x2:
        goto FUN_0c678d58;
      case (byte *)0x3:
        goto FUN_0c678f3e;
      case (byte *)0x4:
        goto FUN_0c678d42;
      default:
        pbVar9 = (byte *)(uint)param_1[0x372];
        pbVar7 = &UNK_0c5b8f50;
        ppbVar19 = &pbStack_20;
        switch(pbVar9) {
        case (byte *)0x0:
          goto code_r0x0c678f94;
        case (byte *)0x1:
          goto FUN_0c678d6a;
        case (byte *)0x2:
          goto FUN_0c678d58;
        case (byte *)0x3:
          goto FUN_0c678f6a;
        case (byte *)0x4:
          goto FUN_0c678d42;
        default:
          pbVar9 = (byte *)(uint)param_1[0x3bb];
          pbVar7 = &UNK_0c5b8f7c;
          ppbVar23 = &pbStack_20;
          ppbVar22 = &pbStack_20;
          switch(pbVar9) {
          case (byte *)0x0:
            goto FUN_0c678fec;
          case (byte *)0x1:
            goto FUN_0c678d6a;
          case (byte *)0x2:
            goto FUN_0c678d58;
          case (byte *)0x3:
            goto FUN_0c678fc8;
          case (byte *)0x4:
            goto FUN_0c678d42;
          default:
            pbVar9 = (byte *)(uint)param_1[0x404];
            pbVar7 = &UNK_0c5b8fd8;
            ppbVar22 = &pbStack_20;
            ppbVar19 = &pbStack_20;
            switch(pbVar9) {
            case (byte *)0x0:
              goto FUN_0c679018;
            case (byte *)0x1:
              goto FUN_0c678d6a;
            case (byte *)0x2:
              goto FUN_0c678d58;
            case (byte *)0x3:
              goto FUN_0c678ff2;
            case (byte *)0x4:
              goto FUN_0c678d42;
            default:
              pbVar9 = (byte *)(uint)param_1[0x44d];
              bVar24 = pbVar9 == (byte *)0x4;
              pbVar7 = &UNK_0c5b9004;
              ppbVar19 = &pbStack_20;
              switch(pbVar9) {
              case (byte *)0x0:
                coprocessor_function2(0xd,3,2,in_cr2,in_cr11,in_cr11);
                ppbVar19 = &pbStack_20;
                goto code_r0x0c679084;
              case (byte *)0x1:
                goto FUN_0c678d6a;
              case (byte *)0x2:
                goto FUN_0c678d58;
              case (byte *)0x3:
                goto FUN_0c67901e;
              case (byte *)0x4:
                goto FUN_0c678d42;
              default:
                pbVar9 = (byte *)(uint)param_1[0x496];
                pbVar7 = &UNK_0c5b9030;
                ppbVar19 = &pbStack_20;
                ppbVar23 = &pbStack_20;
                switch(pbVar9) {
                case (byte *)0x0:
                  goto FUN_0c679044;
                case (byte *)0x1:
                  goto FUN_0c678d6a;
                case (byte *)0x2:
                  goto FUN_0c678d58;
                case (byte *)0x3:
                  goto FUN_0c679086;
                case (byte *)0x4:
                  goto FUN_0c678d42;
                default:
                  pbStack_20 = pbVar16;
                  pbStack_1c = pbVar15;
                  FUN_0c130d20(4,0x2cbee2a8,0x2cbe9948,0x2cd3fec8);
                  if (pbVar15 + (int)pbVar16 == (byte *)0x10) {
                    if (pbVar16 == (byte *)0x10) {
                      pbStack_20 = (byte *)0x0;
                      FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
LAB_0c5b8d38:
                      FUN_0c5b6900(pbVar2,param_1);
                    }
                    else {
                      pbStack_20 = (byte *)0x3;
                      FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
                      FUN_0c5b6748(param_1);
                    }
                  }
                  else {
LAB_0c5b8d42:
                    pbStack_20 = (byte *)0x4;
                    FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
code_r0x0c5b8d50:
                    FUN_0c5b6a68(pbVar2);
                  }
LAB_0c5b8cec:
                  aod_alarm_cb(param_1);
                  FUN_0c67cc48();
                  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fed8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0c678db8:
  do {
    *ppbVar18 = in_stack_00000008;
    FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,pbVar16);
    in_stack_00000000 = (int)(unaff_r8 + (int)in_stack_00000008) * 0xf;
    iVar3 = *(int *)(in_lr + 4) + (int)pbVar16 * 8;
    in_stack_0000000c = (byte *)(uint)*(byte *)(*(int *)(in_lr + 4) + (int)pbVar16 * 8);
    unaff_r11 = *(byte **)(param_1 + 0x10);
    in_stack_00000004 = (byte *)(uint)*(byte *)(iVar3 + 1);
    unaff_r9 = unaff_r11 + in_stack_00000000;
    unaff_r10 = *(byte **)(iVar3 + 4);
    FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
    ppbVar19 = ppbVar18;
    if (unaff_r9 == (byte *)0x0) {
      FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
      goto code_r0x0c678f1a;
    }
FUN_0c678e06:
    pbVar2 = (byte *)0x0;
    pbVar7 = (byte *)0x100;
FUN_0c678e0c:
    func_0x0c4c8980(&stack0x00000128,0,pbVar7);
    uStack00000020 = SUB43(pbVar2,0);
    uStack00000023 = SUB41(pbVar2,0);
    uStack00000024 = (undefined1)((uint)pbVar2 >> 8);
    uStack00000025 = (undefined2)((uint)pbVar2 >> 0x10);
    unaff_r11[in_stack_00000000] = (byte)in_stack_0000000c;
    pbVar7 = in_stack_0000000c;
    ppbVar20 = ppbVar19;
    in_stack_00000018 = pbVar2;
    _uStack0000001c = pbVar2;
    if (in_stack_00000004 == (byte *)0x0) {
code_r0x0c678f08:
      pbVar14 = (byte *)0x6;
      ppbVar22 = ppbVar19;
      goto FUN_0c678f0c;
    }
FUN_0c678e30:
    unaff_r11 = (byte *)((int)pbVar7 << 2);
FUN_0c678e36:
    pbVar14 = (byte *)((uint)unaff_r11 & 0xff);
    ppbVar18 = ppbVar20;
    while( true ) {
      iVar3 = FUN_0c65d384(5,1000,&stack0x00000128);
      if (iVar3 != 0) goto code_r0x0c678f1a;
      iVar3 = FUN_0c65f38c();
      unaff_r11 = pbVar14;
      if (iVar3 == 1) {
        uStack0000001c = (undefined1)((uint)in_stack_00000134 >> 0x18);
        uStack00000024 = in_stack_00000138._2_1_;
        uStack00000025 = in_stack_00000130;
        in_stack_00000018 = (byte *)CONCAT31((int3)in_stack_00000134,4);
        pbVar14 = (byte *)newPayCode(&stack0x00000018,pbVar14,*(undefined4 *)unaff_r10,1);
      }
      else {
        pbVar7 = (byte *)0x10;
        ppbVar19 = ppbVar18;
FUN_0c678e5c:
        pbVar14 = (byte *)FUN_0c65d5b8(pbVar14,*(undefined4 *)unaff_r10,pbVar7);
        ppbVar18 = ppbVar19;
      }
      bVar24 = pbVar14 == (byte *)0x0;
      ppbVar19 = ppbVar18;
code_r0x0c678e66:
      if (bVar24) break;
      pbVar2 = pbVar2 + 1;
      unaff_r10 = unaff_r10 + 4;
      pbVar14 = unaff_r11;
      ppbVar18 = ppbVar19;
      if (pbVar2 == in_stack_00000004) goto code_r0x0c678f08;
    }
    bVar8 = 1;
    unaff_r9[1] = (byte)pbVar14;
    unaff_r9[2] = (byte)pbVar2;
    unaff_r9[3] = 1;
    puVar12 = *(undefined4 **)unaff_r10;
    *(undefined4 *)(unaff_r9 + 4) = *puVar12;
    pbVar2 = (byte *)(uint)*(ushort *)(puVar12 + 1);
    pbVar5 = in_stack_0000000c;
    pbVar15 = pbVar14;
FUN_0c678e88:
    unaff_r10 = in_lr;
    unaff_r9[10] = bVar8;
    *(short *)(unaff_r9 + 8) = (short)pbVar2;
    iVar3 = FUN_0c676ae4(unaff_r9 + 4,pbVar5,unaff_r9 + 0xb);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
      unaff_r9[10] = (byte)pbVar15;
    }
    ppbVar22 = ppbVar19;
    pbVar7 = unaff_r10;
    if (*(char *)((int)pbVar16 * 0x4b + *(int *)(param_1 + 0x10) + 10) != '\0') {
code_r0x0c678eb6:
      bVar8 = param_1[0xc];
      ppbVar19 = ppbVar22;
      in_lr = pbVar7;
FUN_0c678eba:
      unaff_r10 = in_lr;
      bVar1 = *pbVar7;
      param_1[0xc] = bVar8 + 1;
      pbVar16 = pbVar16 + 1;
      in_stack_00000008 = in_stack_00000008 + 1;
      if ((int)(uint)bVar1 <= (int)pbVar16) break;
      ppbVar18 = ppbVar19;
      unaff_r8 = (byte *)((int)in_stack_00000008 * 4);
      in_lr = unaff_r10;
      goto code_r0x0c678db8;
    }
    func_0x0c4c8980(*(int *)(param_1 + 0x10) + in_stack_00000000,0,0x4b);
    pbVar16 = pbVar16 + 1;
    ppbVar18 = ppbVar19;
    in_lr = unaff_r10;
  } while ((int)pbVar16 < (int)(uint)*unaff_r10);
code_r0x0c67917c:
  uVar28 = (uint)((ulonglong)lVar26 >> 0x20);
  lVar27 = FUN_0c131768();
  uVar6 = (uint)((ulonglong)lVar27 >> 0x20);
  bVar24 = (uint)lVar26 <= (uint)lVar27;
  if (uVar6 <= uVar28 && (uint)bVar24 <= uVar6 - uVar28) {
    FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar6 - uVar28) - (uint)!bVar24);
  }
  uVar4 = FUN_0c67e7f8((int)(lVar27 - lVar26),(int)((ulonglong)(lVar27 - lVar26) >> 0x20),1000000,0)
  ;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
  ppbVar21 = ppbVar19;
code_r0x0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  uVar25 = 7;
  ppbVar22 = ppbVar21;
FUN_0c678f38:
  pbVar14 = (byte *)FUN_0c65e2f8((int)uVar25,(int)(uVar25 >> 0x20));
  bVar24 = pbVar14 == (byte *)0x0;
FUN_0c678f3e:
  if (!bVar24) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,pbVar14);
  }
  bVar8 = param_1[3];
  bVar1 = param_1[1];
  ppbVar22[2] = (byte *)(uint)param_1[2];
  ppbVar22[3] = (byte *)(uint)bVar8;
  *ppbVar22 = (byte *)(uint)*param_1;
  ppbVar22[1] = (byte *)(uint)bVar1;
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  pbVar2 = (byte *)(uint)*(ushort *)(param_1 + 4);
  pbVar14 = (byte *)0x6;
  pbVar9 = (byte *)0x2cd52aa8;
  ppbVar19 = ppbVar22;
  goto FUN_0c678f64;
}


