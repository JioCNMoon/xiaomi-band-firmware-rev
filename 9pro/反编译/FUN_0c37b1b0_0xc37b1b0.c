//  @ 0xc37b1b0  (thumb)

byte * FUN_0c37b1b0(int param_1,byte *param_2,byte *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *extraout_r1;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  byte *unaff_r9;
  byte *pbVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  byte *unaff_s16;
  undefined1 auStack_80 [12];
  undefined2 uStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined1 *puStack_50;
  undefined2 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pbVar7 = param_3;
LAB_0c37b1c2:
  do {
    pbVar10 = param_2;
    if (pbVar10 != param_3) {
      bVar11 = *pbVar10;
      if (bVar11 == 0x5c) {
        if (param_3 == pbVar10 + 1) goto LAB_0c37b1d8;
        if (pbVar10[1] == 0x62) {
          uVar6 = 0;
        }
        else {
          if (pbVar10[1] != 0x42) goto LAB_0c37b1d8;
          uVar6 = 1;
        }
        FUN_0c374ffc(param_1,uVar6);
        unaff_r9 = pbVar10 + 2;
      }
      else {
        if (bVar11 < 0x5d) {
          if (bVar11 != 0x24) {
            if ((((bVar11 != 0x28) || (param_3 == pbVar10 + 1)) || (pbVar10[1] != 0x3f)) ||
               (param_3 == pbVar10 + 2)) goto LAB_0c37b1d8;
            if (pbVar10[2] == 0x21) {
              func_0x0c4692b4(auStack_80);
              pbStack_70 = (byte *)0x0;
              uStack_6c = 0;
              uStack_68 = 0;
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0;
              uStack_74 = *(undefined2 *)(param_1 + 0xc);
              unaff_r9 = (byte *)func_0x0c426fac(auStack_80,pbVar10 + 3,param_3);
              pbVar12 = pbStack_70;
              pbVar7 = (byte *)0x1;
              FUN_0c375038(param_1,auStack_80,1,*(undefined4 *)(param_1 + 0x10));
              pbVar9 = pbVar12 + *(int *)(param_1 + 0x10);
              *(byte **)(param_1 + 0x10) = pbVar9;
              if ((param_3 == unaff_r9) ||
                 (pbVar9 = (byte *)(uint)*unaff_r9, puVar8 = auStack_80, pbVar9 != (byte *)0x29))
              goto LAB_0c37b40a;
            }
            else {
              if (pbVar10[2] != 0x3d) goto LAB_0c37b1d8;
              pbVar12 = (byte *)0x0;
              func_0x0c4692b4(auStack_58);
              uStack_4c = *(undefined2 *)(param_1 + 0xc);
              iStack_48 = 0;
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              unaff_r9 = (byte *)func_0x0c426fac(auStack_58,pbVar10 + 3,param_3);
              iVar15 = iStack_48;
              pbVar7 = (byte *)0x0;
              FUN_0c375038(param_1,auStack_58,0,*(undefined4 *)(param_1 + 0x10));
              pbVar9 = (byte *)(*(int *)(param_1 + 0x10) + iVar15);
              *(byte **)(param_1 + 0x10) = pbVar9;
              if ((param_3 == unaff_r9) ||
                 (pbVar9 = (byte *)(uint)*unaff_r9, pbVar9 != (byte *)0x29)) goto LAB_0c37b40a;
              puVar8 = auStack_58;
            }
            unaff_r9 = unaff_r9 + 1;
            func_0x0c47290c(puVar8);
            goto LAB_0c37b252;
          }
          FUN_0c3749bc(param_1);
        }
        else {
          if (bVar11 != 0x5e) goto LAB_0c37b1d8;
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
            bVar11 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
          }
          else {
            bVar11 = 0;
          }
          puVar2 = (undefined4 *)func_0x0c4916d8(0xc);
          puVar2[1] = uVar6;
          *puVar2 = 0x2c7426cc;
          iVar15 = *(int *)(param_1 + 0x24);
          *(byte *)(puVar2 + 2) = bVar11;
          *(undefined4 **)(iVar15 + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        }
        unaff_r9 = pbVar10 + 1;
      }
LAB_0c37b252:
      param_2 = unaff_r9;
      if (pbVar10 != unaff_r9) goto LAB_0c37b1c2;
    }
LAB_0c37b1d8:
    unaff_s16 = *(byte **)(param_1 + 0x24);
    pbVar12 = *(byte **)(param_1 + 0x10);
    pbVar3 = param_3;
    if (pbVar10 == param_3) goto LAB_0c37b472;
    uVar4 = (uint)*pbVar10;
    pbVar9 = unaff_s16;
    if (uVar4 == 0x3f) goto LAB_0c37b40a;
    if (uVar4 < 0x40) {
      if (uVar4 < 0x2c) {
        if (0x29 < uVar4) goto LAB_0c37b40a;
        if (uVar4 == 0x28) {
          if (pbVar10 + 1 == param_3) goto LAB_0c37b40a;
          if (((param_3 == pbVar10 + 2) || (pbVar10[1] != 0x3f)) || (pbVar10[2] != 0x3a)) {
            FUN_0c3749f4(param_1);
            pbVar9 = (byte *)(*(int *)(param_1 + 0x18) + 1);
            *(byte **)(param_1 + 0x18) = pbVar9;
            unaff_r9 = *(byte **)(param_1 + 0x10);
            pbVar7 = param_3;
            pbVar3 = (byte *)func_0x0c37b688(param_1,pbVar10 + 1);
            if ((pbVar3 == param_3) ||
               (pbVar9 = (byte *)(uint)*pbVar3, (byte *)(uint)*pbVar3 != (byte *)0x29))
            goto LAB_0c37b40a;
            FUN_0c374a28(param_1,unaff_r9);
          }
          else {
            pbVar9 = (byte *)(*(int *)(param_1 + 0x18) + 1);
            *(byte **)(param_1 + 0x18) = pbVar9;
            pbVar7 = param_3;
            pbVar3 = (byte *)func_0x0c37b688(param_1,pbVar10 + 3);
            if ((pbVar3 == param_3) ||
               (pbVar9 = (byte *)(uint)*pbVar3, (byte *)(uint)*pbVar3 != (byte *)0x29))
            goto LAB_0c37b40a;
          }
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
          pbVar3 = pbVar3 + 1;
          goto LAB_0c37b472;
        }
        if (uVar4 < 0x24) goto LAB_0c37b20c;
LAB_0c37b352:
        pbVar3 = pbVar10;
        if ((int)((0x80004e1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0) goto LAB_0c37b472;
LAB_0c37b20c:
        func_0x0c37d7bc(param_1);
      }
      else {
        if (uVar4 != 0x2e) goto LAB_0c37b352;
        lvx_list_set_parent(param_1);
      }
      pbVar3 = pbVar10 + 1;
    }
    else {
      if (uVar4 == 0x5c) {
        unaff_r9 = pbVar10 + 1;
        if (unaff_r9 != param_3) {
          pbVar5 = (byte *)(uint)pbVar10[1];
          if (pbVar5 == (byte *)0x30) {
            func_0x0c37d7bc(param_1,0);
            pbVar3 = pbVar10 + 2;
            goto LAB_0c37b3aa;
          }
          if ((byte *)0x8 < pbVar5 + -0x31) goto LAB_0c37b3ae;
          iVar15 = 10;
          pbVar3 = pbVar10 + 2;
          goto LAB_0c37b3ec;
        }
LAB_0c37b40a:
        do {
          iVar15 = 0xc37b40f;
          func_0x0c064b80();
          pbVar5 = extraout_r1;
          pbVar3 = pbVar9;
          while( true ) {
            pbVar5 = pbVar7 + iVar15 * (int)pbVar5;
LAB_0c37b3ec:
            pbVar5 = pbVar5 + -0x30;
            pbVar9 = pbVar3;
            if (pbVar3 == param_3) break;
            pbVar9 = pbVar3 + 1;
            pbVar7 = (byte *)(uint)*pbVar3;
            if ((byte *)0x9 < pbVar7 + -0x30) break;
            pbVar3 = pbVar9;
            if ((byte *)0x19999998 < pbVar5) goto LAB_0c37b40a;
          }
          if (pbVar12 < pbVar5) goto LAB_0c37b40a;
          func_0x0c37d738(param_1);
LAB_0c37b3aa:
          if (unaff_r9 != pbVar3) goto LAB_0c37b472;
LAB_0c37b3ae:
          bVar11 = *unaff_r9;
          if (bVar11 == 100) {
            uVar6 = 0;
LAB_0c37b45c:
            iVar15 = func_0x0c37fb54(param_1,uVar6);
            uVar4 = *(uint *)(iVar15 + 0x50) | 0x40;
LAB_0c37b468:
            *(uint *)(iVar15 + 0x50) = uVar4;
LAB_0c37b46a:
            pbVar3 = unaff_r9 + 1;
            if (unaff_r9 != unaff_r9 + 1) goto LAB_0c37b472;
LAB_0c37b3c6:
            pbVar3 = (byte *)func_0x0c37e7c2(param_1,unaff_r9,param_3,0);
            if (unaff_r9 == pbVar3) {
              pbVar3 = pbVar10;
            }
            goto LAB_0c37b472;
          }
          if (100 < bVar11) {
            if (bVar11 == 0x73) {
              uVar6 = 0;
LAB_0c37b4ac:
              iVar15 = func_0x0c37fb54(param_1,uVar6);
              uVar4 = *(uint *)(iVar15 + 0x50) | 1;
              goto LAB_0c37b468;
            }
            if (bVar11 != 0x77) goto LAB_0c37b3c6;
            iVar15 = func_0x0c37fb54(param_1,0);
            *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) | 0x60;
            if (*(char *)(iVar15 + 0x59) != '\0') goto LAB_0c37b438;
            iVar13 = iVar15 + 0x14;
            puVar8 = *(undefined1 **)(iVar15 + 0x18);
            puVar14 = *(undefined1 **)(iVar15 + 0x1c);
            if (*(char *)(iVar15 + 0x5a) == '\0') {
              if (puVar8 != puVar14) goto LAB_0c37b4d0;
              pbVar7 = puVar8 + -*(int *)(iVar15 + 0x14);
LAB_0c37b4e8:
              pbVar3 = pbVar7 + 1;
              pbVar9 = (byte *)(iVar15 + 0x1c);
              if ((int)pbVar3 < 0) goto LAB_0c37b40a;
              if ((byte *)0x3ffffffe < pbVar7) goto LAB_0c37b5de;
              pbVar7 = (byte *)((int)pbVar7 << 1);
LAB_0c37b550:
              if (pbVar7 < pbVar3) {
                pbVar7 = pbVar3;
              }
            }
            else {
              if (puVar8 < puVar14) {
LAB_0c37b4d0:
                puVar14 = puVar8 + 1;
                if (puVar8 != (undefined1 *)0x0) {
                  *puVar8 = 0x5f;
                }
                goto LAB_0c37b454;
              }
LAB_0c37b532:
              pbVar7 = puVar8 + -*(int *)(iVar15 + 0x14);
              pbVar3 = pbVar7 + 1;
              pbVar9 = (byte *)(iVar15 + 0x1c);
              if ((int)pbVar3 < 0) goto LAB_0c37b40a;
              uVar4 = (int)puVar14 - *(int *)(iVar15 + 0x14);
              if (uVar4 < 0x3fffffff) {
                pbVar7 = (byte *)(uVar4 * 2);
                goto LAB_0c37b550;
              }
LAB_0c37b5de:
              pbVar7 = (byte *)0x7fffffff;
            }
            func_0x0c474b38(auStack_58,pbVar7);
            if (puStack_50 != (undefined1 *)0x0) {
              *puStack_50 = 0x5f;
            }
LAB_0c37b5b8:
            puStack_50 = puStack_50 + 1;
            func_0x0c187582(iVar13,auStack_58);
            func_0x0c474b16(auStack_58);
            goto LAB_0c37b46a;
          }
          if (bVar11 == 0x53) {
            uVar6 = 1;
            goto LAB_0c37b4ac;
          }
          if (bVar11 != 0x57) {
            if (bVar11 != 0x44) goto LAB_0c37b3c6;
            uVar6 = 1;
            goto LAB_0c37b45c;
          }
          iVar15 = func_0x0c37fb54(param_1,1);
          *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) | 0x60;
          if (*(char *)(iVar15 + 0x59) == '\0') {
            puVar8 = *(undefined1 **)(iVar15 + 0x18);
            puVar14 = *(undefined1 **)(iVar15 + 0x1c);
            iVar13 = iVar15 + 0x14;
            if (*(char *)(iVar15 + 0x5a) == '\0') {
              if (puVar14 == puVar8) {
                pbVar7 = puVar14 + -*(int *)(iVar15 + 0x14);
                goto LAB_0c37b4e8;
              }
            }
            else if (puVar14 <= puVar8) goto LAB_0c37b532;
            goto LAB_0c37b4d0;
          }
LAB_0c37b438:
          uVar1 = func_0x0c37d7ac(iVar15 + 8,0x5f);
          puVar8 = *(undefined1 **)(iVar15 + 0x18);
          if (puVar8 < *(undefined1 **)(iVar15 + 0x1c)) {
            puVar14 = puVar8 + 1;
            if (puVar8 != (undefined1 *)0x0) {
              *puVar8 = uVar1;
            }
LAB_0c37b454:
            *(undefined1 **)(iVar15 + 0x18) = puVar14;
            goto LAB_0c37b46a;
          }
          pbVar7 = puVar8 + -*(int *)(iVar15 + 0x14);
          pbVar3 = pbVar7 + 1;
          pbVar9 = (byte *)(iVar15 + 0x1c);
          if (-1 < (int)pbVar3) {
            uVar4 = (int)*(undefined1 **)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14);
            if (uVar4 < 0x3fffffff) {
              pbVar7 = (byte *)(uVar4 * 2);
              if (pbVar7 < pbVar3) {
                pbVar7 = pbVar3;
              }
            }
            else {
              pbVar7 = (byte *)0x7fffffff;
            }
            func_0x0c474b38(auStack_58,pbVar7);
            if (puStack_50 != (undefined1 *)0x0) {
              *puStack_50 = uVar1;
            }
            iVar13 = iVar15 + 0x14;
            goto LAB_0c37b5b8;
          }
        } while( true );
      }
      if (uVar4 == 0x7b) goto LAB_0c37b40a;
      if (uVar4 != 0x5b) {
        if (0x5e < uVar4) {
          pbVar3 = pbVar10;
          if (2 < uVar4 - 0x7b) goto LAB_0c37b20c;
          goto LAB_0c37b472;
        }
        pbVar3 = pbVar10;
        if (0x5a < uVar4) goto LAB_0c37b472;
        goto LAB_0c37b20c;
      }
      pbVar3 = (byte *)FUN_0c37a5e4(param_1,pbVar10,param_3);
    }
LAB_0c37b472:
    if ((pbVar10 == pbVar3) ||
       (pbVar7 = param_3,
       unaff_r9 = (byte *)FUN_0c375950(param_1,pbVar3,param_3,unaff_s16,pbVar12 + 1,
                                       *(int *)(param_1 + 0x10) + 1), param_2 = unaff_r9,
       pbVar10 == unaff_r9)) {
      return pbVar10;
    }
  } while( true );
}


