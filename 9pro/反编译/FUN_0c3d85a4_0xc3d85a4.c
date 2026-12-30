// FUN_0c3d85a4 @ 0xc3d85a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d85a4(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  byte *pbVar10;
  short sVar11;
  ushort uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  byte *pbStack_4c;
  char acStack_45 [25];
  
  bVar1 = *(byte *)(param_2 + 10);
  uVar13 = (uint)(bVar1 >> 4);
  uVar16 = uVar13 | (bVar1 & 0xf) << 4;
  if (uVar16 == 0) {
    uVar14 = 0x2c753fe6;
    uVar6 = 0x2c752c09;
LAB_0c3d85ca:
    FUN_0c06b0e8(3,uVar6,0x2c69dc67,uVar14);
  }
  else {
    if (param_3 == 0x7fffffff) {
      if (uVar13 == 0) {
        return;
      }
      if (*(byte *)(*(int *)(param_1 + 0xd8) + 9) < 0xb) {
        uVar6 = 0x2c6797c4;
      }
      else {
        uVar6 = _FUN_0c3d8880;
        if (uVar13 == 1) {
          uVar6 = 0x2c62b0ac;
        }
      }
      FUN_0c068350(acStack_45 + 1,0x10,uVar6);
      uVar3 = func_0x0c434888(acStack_45 + 1);
    }
    else {
      if ((bVar1 & 0xf) == 0) {
        param_3 = param_3 & 0xffffff00;
      }
      pcVar4 = acStack_45 + 1;
      bVar1 = *(byte *)(param_2 + 0xb);
      func_0x0c4349c0(pcVar4,0x20,0x11);
      uVar6 = 0x2c752bf9;
      uVar14 = FixedToFP(param_3,0x20,0x20,8,0,0);
      if (-1 < (int)((uint)bVar1 << 0x1d)) {
        uVar6 = 0x2c752c01;
      }
      FUN_0c486028(uVar14);
      FUN_0c068350(pcVar4,0x10,uVar6,uVar13,(uVar16 << 0x14) >> 0x18);
      uVar16 = func_0x0c434888(pcVar4);
      do {
        uVar3 = uVar16;
        if (uVar3 == 0) {
          return;
        }
        uVar16 = uVar3 - 1;
      } while (pcVar4[uVar3 - 1] == ' ');
      if ((-1 < (int)((uint)bVar1 << 0x1c)) && (iVar7 = FUN_0c0667a4(pcVar4,0x2e), iVar7 != 0)) {
        pcVar9 = pcVar4 + uVar3;
        while( true ) {
          pcVar9 = pcVar9 + -1;
          uVar16 = uVar3 - 1;
          if (*pcVar9 != '0') break;
          *pcVar9 = ' ';
          uVar3 = uVar16;
          if (uVar16 == 0) {
            return;
          }
        }
        if (*pcVar9 == '.') {
          *pcVar9 = ' ';
          uVar3 = uVar16;
        }
      }
      if (uVar13 < uVar3) {
        for (iVar7 = 0; iVar7 < (int)uVar13; iVar7 = iVar7 + 1) {
          *pcVar4 = '8';
          pcVar4 = pcVar4 + 1;
        }
        acStack_45[uVar13 + 1] = '\0';
        uVar3 = uVar13;
      }
    }
    if (uVar3 != 0xffffffff) {
      pbStack_4c = (byte *)(acStack_45 + 1);
      iVar17 = *(int *)(param_1 + 0xd8);
      pbVar10 = pbStack_4c;
      for (iVar7 = 0; iVar7 < (int)uVar3; iVar7 = iVar7 + 1) {
        uVar13 = (uint)*pbVar10;
        if (uVar13 != 0x20) {
          uVar16 = (uint)*(byte *)(iVar17 + 9);
          if (uVar13 == 0x2d) {
            if (uVar16 < 0xb) {
LAB_0c3d87ea:
              uVar14 = 0x2c753cca;
              uVar6 = 0x2c752c31;
              goto LAB_0c3d85ca;
            }
            *pbVar10 = 0x3a;
          }
          else if (uVar13 == 0x2e) {
            if (uVar16 < 0xc) goto LAB_0c3d87ea;
            *pbVar10 = 0x3b;
          }
          else if ((int)uVar16 < (int)(uVar13 - 0x30)) {
            uVar14 = 0x2c753cca;
            uVar6 = 0x2c752c68;
            goto LAB_0c3d85ca;
          }
        }
        pbVar10 = pbVar10 + 1;
      }
      if (param_4 == 0) {
        uVar13 = (uint)(*(byte *)(param_2 + 10) >> 4);
        if (*(int *)(param_2 + 0x18) != 0) {
          uVar13 = uVar13 + 1;
        }
        for (uVar16 = 0; uVar13 != uVar16; uVar16 = uVar16 + 1) {
          if (*(short *)(param_1 + 0x2c) == 0x10) {
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_0c1bef90(0x2c754724,*(undefined4 *)(param_1 + 4));
            pag_main_anim_state_changed_cb();
            if (iVar7 != 0) {
              *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) & 0x300;
              *(undefined4 *)(iVar7 + 0x40) = 0;
              *(undefined4 *)(iVar7 + 0x44) = 0;
              ingore_call_or_msg(iVar7,iVar7 + 0x3c);
              uVar2 = *(ushort *)(param_1 + 0x2c);
              *(ushort *)(param_1 + 0x2c) = uVar2 + 1;
              *(int *)(param_1 + (uVar2 + 7) * 8) = iVar7;
            }
          }
          FUN_0c1deb0a(iVar7,1);
        }
        *(short *)(param_1 + 0x2a) = (short)*(char *)(param_2 + 0x15);
        *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_2 + 0x16);
      }
      if ((uVar3 != *(uint *)(param_1 + 0xe0)) ||
         (iVar7 = FUN_0c066608(pbStack_4c,param_1 + 0xe4,0x10), iVar7 != 0)) {
        uVar13 = 0;
        *(uint *)(param_1 + 0xe0) = uVar3;
        FUN_0c0669c8(param_1 + 0xe4,pbStack_4c,0x11);
        iVar7 = *(int *)(param_1 + 0xd8);
        bVar8 = *(byte *)(param_2 + 0xb) & 3;
        sVar11 = *(short *)(iVar7 + 0xc);
        bVar1 = *(byte *)(param_2 + 10);
        iStack_58 = 0;
        iStack_54 = 0;
        uVar2 = *(ushort *)(param_1 + 0x2c);
        for (iStack_50 = param_1;
            ((uVar13 < uVar2 && (uVar13 < *(ushort *)(param_1 + 0x2c))) &&
            (iVar17 = *(int *)(iStack_50 + 0x38), iVar17 != 0)); iStack_50 = iStack_50 + 8) {
          puVar18 = *(uint **)(iVar17 + 0x24);
          if ((puVar18[2] == 0) || (FUN_0c1c1c88(puVar18), uVar13 < *(ushort *)(param_1 + 0x2c))) {
            *(undefined2 *)(iStack_50 + 0x3c) = 0;
          }
          if (bVar1 >> 4 == uVar13) {
            iVar5 = FUN_0c3de648(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 200),
                                 *(uint *)(param_2 + 0x18) |
                                 (*(byte *)(param_1 + 0xdc) & 0xf) << 0x13);
            if (iVar5 == 0) {
              uVar14 = 0x2c753bbe;
              uVar6 = 0x2c752c9b;
              goto LAB_0c3d85ca;
            }
            *(byte *)puVar18 = (byte)*puVar18 & 0x1f;
            uVar16 = *puVar18 & 0xffe003ff | (*(ushort *)(iVar5 + 0xc) & 0x7ff) << 10;
            *puVar18 = uVar16;
            *(ushort *)((int)puVar18 + 2) =
                 (ushort)(uVar16 >> 0x10) & 0x1f | (ushort)((*(ushort *)(iVar5 + 0xe) & 0x7ff) << 5)
            ;
            *(byte *)puVar18 = (byte)*puVar18 & 0xe0 | *(byte *)(iVar5 + 8) & 0x1f;
            puVar18[1] = *(uint *)(iVar5 + 0x10);
            puVar18[2] = *(uint *)(iVar5 + 0x14);
            iStack_54 = (int)*(short *)(iVar5 + 0xc);
          }
          else {
            if ((*pbStack_4c == 0x20) || ((int)uVar3 <= (int)uVar13)) {
              *puVar18 = *puVar18 & 0x300;
              uVar16 = 0;
              puVar18[1] = 0;
            }
            else {
              uVar16 = (uint)(byte)(*pbStack_4c - 0x30);
              if (*(byte *)(iVar7 + 9) <= uVar16) {
                uVar16 = *(byte *)(iVar7 + 9) - 1 & 0xff;
                FUN_0c06b0e8(3,0x2c752cbf,0x2c69dc67,0x2c753bbe);
              }
              if (*pbStack_4c == 0x3b) {
                iStack_58 = (int)*(char *)(param_2 + 0x14);
                if (uVar13 < *(ushort *)(param_1 + 0x2c)) {
                  *(short *)(iStack_50 + 0x3c) = (short)*(char *)(param_2 + 0x14);
                }
              }
              *(byte *)puVar18 = (byte)*puVar18 & 0x1f;
              uVar15 = *puVar18 & 0xffe003ff | (*(ushort *)(iVar7 + 0xc) & 0x7ff) << 10;
              *puVar18 = uVar15;
              *(ushort *)((int)puVar18 + 2) =
                   (ushort)(uVar15 >> 0x10) & 0x1f |
                   (ushort)((*(ushort *)(iVar7 + 0xe) & 0x7ff) << 5);
              *(byte *)puVar18 = (byte)*puVar18 & 0xe0 | *(byte *)(iVar7 + 8) & 0x1f;
              puVar18[1] = *(uint *)(*(int *)(iVar7 + 0x10) + uVar16 * 8);
              uVar16 = *(uint *)(*(int *)(iVar7 + 0x10) + uVar16 * 8 + 4);
            }
            puVar18[2] = uVar16;
          }
          ingore_call_or_msg(iVar17,puVar18);
          uVar13 = uVar13 + 1;
          pbStack_4c = pbStack_4c + 1;
        }
        if (bVar8 == 1) {
          sVar11 = 0;
        }
        else {
          uVar2 = (ushort)*(char *)(param_2 + 0x15);
          uVar12 = ((short)uVar3 + -1) * uVar2 + (short)uVar3 * sVar11;
          uVar13 = (uint)uVar12;
          if (bVar8 == 2) {
            if (iStack_54 != 0) {
              uVar13 = uVar13 + uVar2 & 0xffff;
            }
            iVar7 = uVar13 + iStack_58 + iStack_54;
            sVar11 = (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1);
          }
          else {
            if (iStack_54 != 0) {
              uVar12 = uVar12 + uVar2;
            }
            sVar11 = uVar12 + (short)(iStack_58 + iStack_54);
          }
        }
        *(short *)(param_1 + 0x28) = -sVar11;
        FUN_0c3be27c(param_1);
      }
    }
  }
  return;
}


