// FUN_0c268820 @ 0xc268820  (thumb)

undefined4 FUN_0c268820(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int *piStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  
  iVar5 = *param_1;
  if (param_2 == 0) {
    if (param_1[4] == -0x7e) {
      iVar12 = 0;
      while( true ) {
        piVar14 = (int *)param_1[8];
        uVar13 = param_1[9];
        iStack_50 = param_1[4];
        iStack_4c = param_1[5];
        iStack_48 = param_1[6];
        iStack_44 = param_1[7];
        uStack_40 = *(undefined8 *)(param_1 + 8);
        piStack_38 = (int *)param_1[10];
        puStack_34 = (undefined1 *)param_1[0xb];
        iVar10 = param_1[6] + 1;
        iStack_58 = iVar10;
        if ((0xfffffff4 < uVar13) && (iVar6 = *piVar14, *piVar14 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar5,piVar14,uVar13);
        }
        param_1[8] = 0;
        param_1[9] = 3;
        uVar18 = FUN_0c2619d0(param_1,1,iVar10,&iStack_50,&iStack_58);
        if ((int)uVar18 != 0) {
          return 0xffffffff;
        }
        piVar14 = (int *)uStack_40;
        uVar13 = uStack_40._4_4_;
        if (((((int *)uStack_40)[1] & 0x7fffffffU) == 0) && (iVar12 != 0)) {
          if (0xfffffff4 < uStack_40._4_4_) {
            iVar6 = *(int *)uStack_40;
            iVar10 = *param_1;
            *(int *)uStack_40 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(iVar10 + 0x10),iVar10,(int *)uStack_40,uStack_40._4_4_);
            }
          }
          iVar10 = param_1[10];
        }
        else {
          iVar10 = FUN_0c22d4b0(param_1,(int)((ulonglong)uVar18 >> 0x20),(int *)uStack_40,
                                uStack_40._4_4_,1);
          iVar6 = *param_1;
          if ((0xfffffff4 < uVar13) && (iVar7 = *piVar14, *piVar14 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(iVar6 + 0x10),iVar6,piVar14,uVar13);
          }
          if (iVar10 != 0) {
            return 0xffffffff;
          }
          iVar10 = param_1[10];
          if (iVar12 == 0) {
            if (iVar10 == 0x60) goto code_r0x0c25fc14;
            iVar10 = param_1[0x10];
            iVar6 = iVar10 + 0x100;
            if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
              FUN_0c276e3c(iVar6,0xc0);
              iStack_54 = param_1[1];
              FUN_0c276d7c(iVar6,&iStack_54,4);
              *(int *)(iVar10 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
            FUN_0c276e3c(iVar6,0x42);
            iStack_54 = 0x5e;
            FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_54);
            iVar10 = param_1[10];
          }
          iVar12 = iVar12 + 1;
        }
        if (iVar10 == 0x60) break;
        iVar10 = FUN_0c25fc14(param_1);
        if (iVar10 != 0) {
          return 0xffffffff;
        }
        iVar10 = FUN_0c268408(param_1,1);
        if (iVar10 != 0) {
          return 0xffffffff;
        }
        iVar12 = iVar12 + 1;
        if (param_1[4] != 0x7d) goto LAB_0c268bc8;
        FUN_0c215d6c(param_1,param_1 + 4);
        param_1[0xc] = 0;
        param_1[1] = param_1[5];
        iVar10 = FUN_0c25f9f8(param_1,param_1[0xe]);
        if (iVar10 != 0) {
          return 0xffffffff;
        }
        if (param_1[4] != -0x7e) goto LAB_0c268968;
      }
      FUN_0c210694(param_1,0x24);
      iStack_54 = CONCAT22(iStack_54._2_2_,(short)iVar12 + -1);
      FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_54);
code_r0x0c25fc14:
      if (*(int **)(*(int *)(*param_1 + 0x10) + 0x78) <= &iStack_30) {
        FUN_0c215d6c(param_1,param_1 + 4);
        pbVar8 = (byte *)param_1[0xe];
        iVar5 = param_1[2];
        param_1[0xd] = (int)pbVar8;
        param_1[0xc] = 0;
        param_1[1] = param_1[5];
        pbVar9 = pbVar8;
LAB_0c25fc44:
        param_1[5] = iVar5;
        param_1[6] = (int)pbVar8;
        uVar13 = (uint)*pbVar8;
        switch(uVar13) {
        case 0:
          goto code_r0x0c25feb0;
        default:
          if (uVar13 < 0x80) goto LAB_0c25ff48;
          uVar13 = FUN_0c277048(pbVar8,6,&stack0xffffffd4);
          if (uVar13 - 0x2028 < 2) {
            iVar5 = param_1[2];
            pbVar8 = pbVar9;
            goto LAB_0c25fdbe;
          }
          iVar5 = FUN_0c27263c();
          pbVar8 = pbVar9;
          if (iVar5 == 0) {
            if (uVar13 < 0x80) {
              uVar4 = *(uint *)(((int)uVar13 >> 5) * 4 + 0x2cd8af00) >> (uVar13 & 0x1f) & 1;
            }
            else {
              uVar4 = FUN_0c275f6c(uVar13);
            }
            if (uVar4 == 0) {
              FUN_0c25ede8(param_1,0x2cbe31d8);
              goto LAB_0c2600ee;
            }
            iVar5 = 0;
            goto LAB_0c25fde2;
          }
LAB_0c25fe66:
          iVar5 = param_1[2];
          pbVar9 = pbVar8;
          goto LAB_0c25fc44;
        case 9:
        case 0xb:
        case 0xc:
        case 0x20:
          pbVar8 = pbVar8 + 1;
          pbVar9 = pbVar8;
          goto LAB_0c25fc44;
        case 10:
          goto code_r0x0c25fdba;
        case 0xd:
          if (pbVar8[1] == 10) {
            pbVar8 = pbVar8 + 1;
          }
code_r0x0c25fdba:
          pbVar8 = pbVar8 + 1;
LAB_0c25fdbe:
          iVar5 = iVar5 + 1;
          param_1[2] = iVar5;
          param_1[0xc] = 1;
          pbVar9 = pbVar8;
          goto LAB_0c25fc44;
        case 0x21:
          if (pbVar8[1] != 0x3d) {
            uVar13 = 0x21;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3d) {
            iVar5 = -0x60;
            pbVar9 = pbVar8 + 3;
          }
          else {
            iVar5 = -0x61;
            pbVar9 = pbVar8 + 2;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        case 0x22:
        case 0x27:
          puStack_34 = &stack0xffffffd4;
          piStack_38 = param_1 + 4;
          iVar5 = FUN_0c25ef30(param_1,uVar13,1,pbVar8 + 1);
          if (iVar5 != 0) goto LAB_0c2600ee;
          goto LAB_0c25fda6;
        case 0x23:
          uVar13 = (uint)pbVar8[1];
          if (uVar13 == 0x5c) {
            if (pbVar8[2] == 0x75) {
              uVar13 = FUN_0c2726d8(&stack0xffffffdc,1);
              goto LAB_0c25ff82;
            }
            uVar4 = 0x1c;
            iVar5 = 2;
LAB_0c2601d4:
            uVar4 = *(uint *)(iVar5 * 4 + 0x2cd8af00) >> uVar4 & 1;
          }
          else {
            if (uVar13 < 0x80) {
LAB_0c2601ce:
              iVar5 = (int)uVar13 >> 5;
              uVar4 = uVar13 & 0x1f;
              goto LAB_0c2601d4;
            }
            uVar13 = FUN_0c277048(pbVar8 + 1,6,&stack0xffffffdc);
LAB_0c25ff82:
            if (uVar13 < 0x80) goto LAB_0c2601ce;
            uVar4 = FUN_0c275f6c(uVar13);
          }
          if (uVar4 != 0) {
            piStack_38 = (int *)0x1;
            iVar5 = FUN_0c236acc(param_1,&stack0xffffffd4,&stack0xffffffd8,uVar13);
            if (iVar5 == 0) goto LAB_0c2600ee;
            param_1[8] = iVar5;
            param_1[4] = -0x57;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          FUN_0c25ede8(param_1,0x2cbe31f0);
          goto LAB_0c2600ee;
        case 0x24:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5f:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
          pbVar8 = pbVar8 + 1;
          iVar5 = 0;
LAB_0c25fde2:
          piStack_38 = (int *)0x0;
          uVar13 = FUN_0c236acc(param_1,&stack0xffffffd4,&stack0xffffffd8,uVar13);
          if (uVar13 == 0) goto LAB_0c2600ee;
          param_1[8] = uVar13;
          param_1[9] = iVar5;
          param_1[10] = 0;
          pbVar9 = pbVar8;
          if (uVar13 < 0x27) {
LAB_0c260180:
            if (iVar5 == 0) {
              param_1[4] = uVar13 - 0x56;
            }
            else {
              param_1[10] = 1;
              param_1[4] = -0x7d;
            }
          }
          else {
            if (uVar13 < 0x30) {
              iVar12 = param_1[0x10];
              if ((int)((uint)*(byte *)(iVar12 + 0x6e) << 0x1f) < 0) goto LAB_0c260180;
              if (uVar13 == 0x2f) {
                if ((int)((uint)*(byte *)(iVar12 + 0x6c) << 0x1f) < 0) goto LAB_0c260180;
                if (((*(char *)(iVar12 + 0x6d) == '\x03') && (*(int *)(iVar12 + 100) == 0)) &&
                   (*(int *)(iVar12 + 4) != 0)) {
                  iVar12 = (uint)*(byte *)(*(int *)(iVar12 + 4) + 0x6c) << 0x1f;
                  goto joined_r0x0c26017c;
                }
              }
            }
            else if (uVar13 == 0x30) {
              if ((param_1[0x11] != 0) ||
                 (iVar12 = param_1[0x10], (int)((uint)*(byte *)(iVar12 + 0x6c) << 0x1e) < 0))
              goto LAB_0c260180;
              if ((*(char *)(iVar12 + 0x6d) == '\x03') &&
                 ((*(int *)(iVar12 + 100) == 0 && (*(int *)(iVar12 + 4) != 0)))) {
                iVar12 = (uint)*(byte *)(*(int *)(iVar12 + 4) + 0x6c) << 0x1e;
joined_r0x0c26017c:
                if (iVar12 < 0) goto LAB_0c260180;
              }
            }
            param_1[4] = -0x7d;
          }
          goto LAB_0c25fda6;
        case 0x25:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -0x79;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          uVar13 = 0x25;
          goto LAB_0c25ff48;
        case 0x26:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -0x73;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          if (pbVar8[1] != 0x26) {
            uVar13 = 0x26;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3d) {
            iVar5 = -0x6f;
            pbVar9 = pbVar8 + 3;
          }
          else {
            iVar5 = -0x5f;
            pbVar9 = pbVar8 + 2;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        case 0x2a:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -0x7b;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          if (pbVar8[1] != 0x2a) {
            uVar13 = 0x2a;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3d) {
            iVar5 = -0x70;
            pbVar9 = pbVar8 + 3;
          }
          else {
            iVar5 = -0x5d;
            pbVar9 = pbVar8 + 2;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        case 0x2b:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -0x78;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          if (pbVar8[1] == 0x2b) {
            param_1[4] = -0x6b;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          uVar13 = 0x2b;
          goto LAB_0c25ff48;
        case 0x2d:
          if (pbVar8[1] != 0x3d) {
            if (pbVar8[1] == 0x2d) {
              if (((param_1[0x12] != 0) && (pbVar8[2] == 0x3e)) &&
                 (uVar13 = 0x2d, param_1[1] != iVar5)) goto LAB_0c25feec;
              param_1[4] = -0x6c;
              pbVar9 = pbVar8 + 2;
              goto LAB_0c25fda6;
            }
            uVar13 = 0x2d;
            goto LAB_0c25ff48;
          }
          param_1[4] = -0x77;
          pbVar9 = pbVar8 + 2;
          goto LAB_0c25fda6;
        case 0x2e:
          if (pbVar8[1] == 0x2e) {
            uVar13 = 0x2e;
            if (pbVar8[2] != 0x2e) goto LAB_0c25ff48;
            param_1[4] = -0x5b;
            pbVar9 = pbVar8 + 3;
            goto LAB_0c25fda6;
          }
          if (9 < pbVar8[1] - 0x30) {
            uVar13 = 0x2e;
            goto LAB_0c25ff48;
          }
          break;
        case 0x2f:
          bVar3 = pbVar8[1];
          if (bVar3 == 0x2a) goto LAB_0c26022a;
          if (bVar3 == 0x2f) {
            pbVar9 = pbVar8 + 2;
            uVar13 = (uint)pbVar8[2];
            pbVar8 = pbVar9;
            goto LAB_0c25feec;
          }
          if (bVar3 == 0x3d) {
            iVar5 = -0x7a;
            pbVar9 = pbVar8 + 2;
          }
          else {
            iVar5 = 0x2f;
            pbVar9 = pbVar8 + 1;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        case 0x30:
          if ((pbVar8[1] - 0x30 < 10) && ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0))
          {
            FUN_0c25ede8(param_1,0x2cbe3218);
            goto LAB_0c2600ee;
          }
          break;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          break;
        case 0x3c:
          bVar3 = pbVar8[1];
          if (bVar3 == 0x3d) {
            param_1[4] = -0x66;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          if (bVar3 == 0x3c) {
            if (pbVar8[2] == 0x3d) {
              iVar5 = -0x76;
              pbVar9 = pbVar8 + 3;
            }
            else {
              iVar5 = -0x6a;
              pbVar9 = pbVar8 + 2;
            }
            param_1[4] = iVar5;
            goto LAB_0c25fda6;
          }
          if ((((param_1[0x12] == 0) || (bVar3 != 0x21)) || (pbVar8[2] != 0x2d)) ||
             (pbVar8[3] != 0x2d)) {
            uVar13 = 0x3c;
            goto LAB_0c25ff48;
          }
LAB_0c25feec:
          if (uVar13 != 0) goto LAB_0c25ff00;
LAB_0c25feee:
          if (pbVar8 < (byte *)param_1[0xf]) {
            do {
              pbVar8 = pbVar8 + 1;
              do {
                uVar13 = (uint)*pbVar8;
                pbVar9 = pbVar8;
                if (uVar13 == 0) goto LAB_0c25feee;
LAB_0c25ff00:
                if ((uVar13 == 0xd) || (uVar13 == 10)) goto LAB_0c260140;
                if (-1 < (int)(uVar13 << 0x18)) break;
                iVar5 = FUN_0c277048(pbVar8,6,&stack0xffffffd4);
                pbVar8 = pbVar9;
                if (iVar5 - 0x2028U < 2) goto LAB_0c25fe66;
              } while (iVar5 != -1);
            } while( true );
          }
LAB_0c260140:
          iVar5 = param_1[2];
          goto LAB_0c25fc44;
        case 0x3d:
          if (pbVar8[1] != 0x3d) {
            if (pbVar8[1] == 0x3e) {
              param_1[4] = -0x5c;
              pbVar9 = pbVar8 + 2;
              goto LAB_0c25fda6;
            }
            uVar13 = 0x3d;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3d) {
            iVar5 = -0x62;
            pbVar9 = pbVar8 + 3;
          }
          else {
            iVar5 = -99;
            pbVar9 = pbVar8 + 2;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        case 0x3e:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -100;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          if (pbVar8[1] != 0x3e) {
            uVar13 = 0x3e;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3e) {
            if (pbVar8[3] == 0x3d) {
              iVar5 = -0x74;
              pbVar9 = pbVar8 + 4;
            }
            else {
              iVar5 = -0x68;
              pbVar9 = pbVar8 + 3;
            }
            param_1[4] = iVar5;
          }
          else {
            if (pbVar8[2] == 0x3d) {
              iVar5 = -0x75;
              pbVar9 = pbVar8 + 3;
            }
            else {
              iVar5 = -0x69;
              pbVar9 = pbVar8 + 2;
            }
            param_1[4] = iVar5;
          }
          goto LAB_0c25fda6;
        case 0x3f:
          if (pbVar8[1] != 0x3f) {
            if ((pbVar8[1] == 0x2e) && (9 < pbVar8[2] - 0x30)) {
              param_1[4] = -0x59;
              pbVar9 = pbVar8 + 2;
              goto LAB_0c25fda6;
            }
            uVar13 = 0x3f;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3d) {
            iVar5 = -0x6d;
            pbVar9 = pbVar8 + 3;
          }
          else {
            iVar5 = -0x5a;
            pbVar9 = pbVar8 + 2;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        case 0x5c:
          if (pbVar8[1] == 0x75) {
            pbVar8 = pbVar8 + 1;
            uVar13 = FUN_0c2726d8(&stack0xffffffdc,1);
            if (-1 < (int)uVar13) {
              if (uVar13 < 0x80) {
                uVar4 = *(uint *)(((int)uVar13 >> 5) * 4 + 0x2cd8af00) >> (uVar13 & 0x1f) & 1;
              }
              else {
                uVar4 = FUN_0c275f6c();
              }
              if (uVar4 != 0) {
                iVar5 = 1;
                goto LAB_0c25fde2;
              }
            }
            uVar13 = 0x5c;
            pbVar8 = pbVar9;
          }
          else {
            uVar13 = 0x5c;
          }
          goto LAB_0c25ff48;
        case 0x5e:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -0x72;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          uVar13 = 0x5e;
          goto LAB_0c25ff48;
        case 0x60:
          iVar5 = FUN_0c25f9f8(param_1,pbVar8 + 1);
          if (iVar5 != 0) goto LAB_0c2600ee;
          pbVar9 = (byte *)param_1[0xe];
          goto LAB_0c25fda6;
        case 0x7c:
          if (pbVar8[1] == 0x3d) {
            param_1[4] = -0x71;
            pbVar9 = pbVar8 + 2;
            goto LAB_0c25fda6;
          }
          if (pbVar8[1] != 0x7c) {
            uVar13 = 0x7c;
            goto LAB_0c25ff48;
          }
          if (pbVar8[2] == 0x3d) {
            iVar5 = -0x6e;
            pbVar9 = pbVar8 + 3;
          }
          else {
            iVar5 = -0x5e;
            pbVar9 = pbVar8 + 2;
          }
          param_1[4] = iVar5;
          goto LAB_0c25fda6;
        }
        piStack_38 = (int *)0x34;
        uVar18 = FUN_0c22c5d4(*param_1,pbVar8,&stack0xffffffd4,0);
        iVar5 = (int)((ulonglong)uVar18 >> 0x20);
        if (iVar5 == 6) goto LAB_0c2600ee;
        iVar12 = iVar5;
        if (iVar5 != -0xc) {
          uVar17 = FUN_0c277048(pbVar9,6,&stack0xffffffdc);
          iVar12 = (int)((ulonglong)uVar17 >> 0x20);
          uVar13 = (uint)uVar17;
          if (uVar13 < 0x80) {
            if (-1 < (int)((*(uint *)(((int)uVar13 >> 5) * 4 + 0x2cd8aef0) >> (uVar13 & 0x1f)) <<
                          0x1f)) {
LAB_0c25fd9a:
              *(undefined8 *)(param_1 + 8) = uVar18;
              param_1[4] = -0x80;
              goto LAB_0c25fda6;
            }
          }
          else {
            uVar17 = FUN_0c275f88();
            iVar12 = (int)((ulonglong)uVar17 >> 0x20);
            if (((int)uVar17 == 0) && (1 < uVar13 - 0x200c)) goto LAB_0c25fd9a;
          }
        }
        FUN_0c214a60(*param_1,iVar12,(int)uVar18,iVar5);
        FUN_0c25ede8(param_1,0x2cbe3248);
        goto LAB_0c2600ee;
      }
      uVar2 = 0x2cbbcd90;
      goto code_r0x0c25ede8;
    }
  }
  else {
    **(int **)(iVar5 + 0x24) = **(int **)(iVar5 + 0x24) + 1;
    uVar19 = FUN_0c2473f0(iVar5);
    iVar12 = (int)(uVar19 >> 0x20);
    piVar14 = (int *)uVar19;
    if (iVar12 == 6) {
      return 0xffffffff;
    }
    iVar10 = FUN_0c22d4b0(param_1,0,piVar14,iVar12,0);
    if ((0xfffffff4ffffffff < uVar19) && (iVar6 = *piVar14, *piVar14 = iVar6 + -1, iVar6 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar5,piVar14,iVar12);
    }
    if (iVar10 != 0) {
      return 0xffffffff;
    }
    **(int **)(iVar5 + 0x24) = **(int **)(iVar5 + 0x24) + 1;
    uVar19 = FUN_0c2473f0(iVar5);
    iVar10 = (int)(uVar19 >> 0x20);
    piVar1 = (int *)uVar19;
    if (iVar10 == 6) {
      return 0xffffffff;
    }
    iVar6 = FUN_0c224d80(iVar5,iVar10,piVar14,iVar12,0x72);
    if ((0xfffffff4ffffffff < uVar19) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar5,piVar1,iVar10);
    }
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    if (param_1[4] == -0x7e) {
      uVar13 = 0;
      iVar6 = 0;
      do {
        piVar15 = (int *)param_1[8];
        uVar4 = param_1[9];
        iStack_50 = param_1[4];
        iStack_4c = param_1[5];
        iStack_48 = param_1[6];
        iStack_44 = param_1[7];
        iVar7 = param_1[9];
        piStack_38 = (int *)param_1[10];
        puStack_34 = (undefined1 *)param_1[0xb];
        iVar11 = param_1[6];
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_40._0_4_ = (int *)param_1[8];
        if (0xfffffff4 < uVar4) {
          *piVar15 = *piVar15 + 1;
        }
        iStack_58 = iVar11 + 1;
        iVar7 = FUN_0c225a80(iVar5,iVar7,piVar1,iVar10,uVar13,iVar6,piVar15,uVar4,0x4004);
        if (iVar7 < 0) {
          return 0xffffffff;
        }
        uVar18 = FUN_0c2619d0(param_1,0,iVar11 + 1,&iStack_50,&iStack_58);
        if ((int)uVar18 == 0) {
        }
        else {
          uStack_40._0_4_ = (int *)0x0;
          uStack_40._4_4_ = 3;
          uStack_40 = 0x300000000;
        }
        uVar18 = FUN_0c225a80(iVar5,(int)((ulonglong)uVar18 >> 0x20),piVar14,iVar12,uVar13,iVar6,
                              (int *)uStack_40,uStack_40._4_4_,0x4004);
        if ((int)uVar18 < 0) {
          return 0xffffffff;
        }
        if (param_1[10] == 0x60) {
          FUN_0c237c54(iVar5,(int)((ulonglong)uVar18 >> 0x20),piVar1,iVar10);
          FUN_0c237c54(iVar5,extraout_r1,piVar14,iVar12);
          *param_3 = uVar13 + 1;
          goto code_r0x0c25fc14;
        }
        iVar7 = FUN_0c25fc14(param_1);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar7 = FUN_0c268408(param_1,1);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        if (param_1[4] != 0x7d) goto LAB_0c268bc8;
        FUN_0c215d6c(param_1,param_1 + 4);
        param_1[0xc] = 0;
        param_1[1] = param_1[5];
        iVar7 = FUN_0c25f9f8(param_1,param_1[0xe]);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        bVar16 = 0xfffffffe < uVar13;
        uVar13 = uVar13 + 1;
        iVar6 = iVar6 + (uint)bVar16;
      } while (param_1[4] == -0x7e);
    }
  }
LAB_0c268968:
  uVar2 = 0x2cbe32c4;
  goto code_r0x0c25ede8;
code_r0x0c25feb0:
  if (pbVar8 < (byte *)param_1[0xf]) {
    uVar13 = 0;
LAB_0c25ff48:
    param_1[4] = uVar13;
    pbVar9 = pbVar8 + 1;
  }
  else {
    param_1[4] = -0x56;
    pbVar9 = pbVar8;
  }
LAB_0c25fda6:
  param_1[0xe] = (int)pbVar9;
  return 0;
LAB_0c26022a:
  pbVar8 = pbVar8 + 2;
LAB_0c260230:
  bVar3 = *pbVar8;
  if (bVar3 != 0) goto LAB_0c260244;
  while (pbVar8 < (byte *)param_1[0xf]) {
    while( true ) {
      pbVar8 = pbVar8 + 1;
      bVar3 = *pbVar8;
      if (bVar3 == 0) break;
LAB_0c260244:
      if (bVar3 == 0x2a) {
        if (pbVar8[1] == 0x2f) {
          pbVar8 = pbVar8 + 2;
          iVar5 = param_1[2];
          pbVar9 = pbVar8;
          goto LAB_0c25fc44;
        }
      }
      else {
        if (bVar3 == 10) {
          pbVar8 = pbVar8 + 1;
          param_1[2] = param_1[2] + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if (bVar3 == 0xd) {
          pbVar8 = pbVar8 + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if ((int)((uint)bVar3 << 0x18) < 0) {
          iVar5 = FUN_0c277048(pbVar8,6,&stack0xffffffd4);
          if (iVar5 - 0x2028U < 2) {
            param_1[0xc] = 1;
            goto LAB_0c260230;
          }
          if (iVar5 != -1) goto LAB_0c260230;
        }
      }
    }
  }
  FUN_0c25ede8(param_1,0x2cbe31bc);
LAB_0c2600ee:
  param_1[4] = -0x58;
  return 0xffffffff;
LAB_0c268bc8:
  uVar2 = 0x2cbe3d8c;
code_r0x0c25ede8:
  piStack_38 = (int *)0x0;
  iVar5 = *param_1;
  FUN_0c23cb50(iVar5,3,uVar2);
  iStack_30 = param_1[0x10];
  if (iStack_30 != 0) {
    iStack_30 = *(int *)(iStack_30 + 0x68);
    if (iStack_30 != 0) {
      iStack_30 = 1;
    }
    iStack_30 = iStack_30 << 1;
  }
  puStack_34 = (undefined1 *)param_1[2];
  piStack_38 = (int *)param_1[3];
  FUN_0c225c98(iVar5,iStack_30,*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x84));
  return 0xffffffff;
}


