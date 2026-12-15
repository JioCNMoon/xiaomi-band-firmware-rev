// FUN_0c29152c @ 0xc29152c  (thumb)

undefined4
FUN_0c29152c(uint param_1,int param_2,byte *param_3,undefined4 param_4,undefined1 *param_5,
            ushort param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *unaff_r8;
  byte *unaff_r9;
  byte *pbVar11;
  byte *unaff_r10;
  longlong lVar12;
  int iStack_28c;
  uint uStack_288;
  undefined1 *puStack_284;
  int iStack_280;
  uint uStack_27c;
  uint uStack_268;
  byte *pbStack_25c;
  byte *pbStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined2 uStack_24c;
  undefined1 auStack_248 [32];
  undefined1 auStack_228 [516];
  
  uVar8 = (uint)param_6;
  pbStack_25c = param_3;
  func_0x0c596e18(auStack_228,0,0x200);
  uStack_254 = 0;
  uStack_250 = 0;
  uStack_24c = 0;
  iVar3 = FUN_0c290fe0(&pbStack_25c,&uStack_254,10);
  if (iVar3 == 0) {
    iVar3 = FUN_0c2be414(&uStack_254,0x2cc1ad30);
    if (iVar3 == 0) {
      bVar5 = *pbStack_25c;
      iStack_28c = 0;
      pbVar9 = pbStack_25c;
      uStack_288 = uVar8;
      while (bVar5 == 0x3d) {
        iVar3 = FUN_0c2be414(&uStack_254,0x2cbe7a50);
        if (iVar3 == 0) {
          iVar3 = FUN_0c2be414(&uStack_254,0x2cbe7a54);
          if (iVar3 == 0) {
            iStack_280 = FUN_0c2be414(&uStack_254,0x2cbe7a58);
            if (iStack_280 != 0) {
              iStack_280 = 1;
            }
            iStack_280 = iStack_280 << 5;
          }
          else {
            iStack_280 = 0x10;
          }
        }
        else {
          iStack_280 = 8;
        }
        if (pbVar9[1] != 0x22) {
          return 0;
        }
        uVar7 = (uint)pbVar9[2];
        pbVar11 = pbVar9 + 2;
        if (uVar7 == 0x3a) {
          puStack_284 = param_5;
          uStack_27c = 1;
LAB_0c29187c:
          pbVar10 = pbVar11 + 1;
          pbStack_25c = pbVar10;
          pbVar9 = pbVar10;
          if (((pbVar11[1] - 0x30 < 10) &&
              (iVar3 = FUN_0ca48634(pbVar10,&pbStack_258,10), pbVar9 = pbStack_258,
              iVar3 - 1U < 0xffff)) && ((pbStack_258 != pbVar10 && (*pbStack_258 == 0x22)))) {
            uStack_288 = FUN_0c2ca54c();
            bVar5 = *pbStack_258;
            pbStack_25c = pbStack_258;
          }
          else {
            pbStack_258 = pbVar9;
            if (param_1 == 0) {
              bVar5 = pbVar11[1];
              pbStack_25c = pbVar10;
              uStack_27c = param_1;
            }
            else {
              uStack_27c = *(byte *)(param_1 + 0x65e) & 8;
              if ((*(byte *)(param_1 + 0x65e) & 8) != 0) {
                FUN_0c29ce60(param_1,0x2cbe7b7c);
                uStack_27c = 0;
              }
              bVar5 = pbVar11[1];
              pbStack_25c = pbVar10;
            }
          }
        }
        else {
          pbStack_25c = pbVar11;
          if (uVar7 == 0x5b) {
            pbVar9 = pbVar9 + 3;
            iVar3 = FUN_0ca4ea34(pbVar9,0x2cbe7b38);
            if (pbVar9[iVar3] != 0x5d) {
              return 0;
            }
            uVar7 = iVar3 + 1;
            iVar3 = iVar3 + 2;
            pbStack_25c = pbVar9 + uVar7;
LAB_0c291616:
            if (0x1fe < uVar7) goto LAB_0c2918a6;
            func_0x0c595e30(auStack_228,pbVar11,iVar3);
            puStack_284 = auStack_228;
            puStack_284[iVar3] = 0;
            uStack_27c = 1;
            bVar5 = *pbStack_25c;
          }
          else {
            if (uVar7 != 0) {
              bVar2 = false;
              pbVar9 = pbVar11;
              pbVar10 = unaff_r8;
              do {
                unaff_r8 = pbVar10;
                if (((9 < uVar7 - 0x30) && (0x19 < (uVar7 & 0xffffffdf) - 0x41)) &&
                   (1 < uVar7 - 0x2d)) {
                  if (bVar2) {
                    pbStack_25c = unaff_r8;
                  }
                  iVar3 = (int)pbVar9 - (int)pbVar11;
                  uVar7 = iVar3 - 1;
                  goto LAB_0c291616;
                }
                pbVar9 = pbVar9 + 1;
                uVar7 = (uint)*pbVar9;
                bVar2 = true;
                pbVar10 = pbVar9;
              } while (uVar7 != 0);
              iVar3 = (int)pbVar9 - (int)pbVar11;
              uVar7 = iVar3 - 1;
              pbStack_25c = pbVar9;
              goto LAB_0c291616;
            }
LAB_0c2918a6:
            if (param_1 == 0) {
              puStack_284 = (undefined1 *)0x2ccef414;
              bVar5 = *pbStack_25c;
              uStack_27c = param_1;
            }
            else {
              uStack_27c = *(byte *)(param_1 + 0x65e) & 8;
              if ((*(byte *)(param_1 + 0x65e) & 8) == 0) {
                puStack_284 = (undefined1 *)0x2ccef414;
                bVar5 = *pbStack_25c;
              }
              else {
                FUN_0c29ce60(param_1,0x2cbe7b54);
                uStack_27c = 0;
                puStack_284 = (undefined1 *)0x2ccef414;
                bVar5 = *pbStack_25c;
              }
            }
          }
          pbVar11 = pbStack_25c;
          if (bVar5 == 0x3a) goto LAB_0c29187c;
        }
        pbStack_25c = pbStack_25c + 1;
        if (bVar5 != 0x22) {
          return 0;
        }
        bVar2 = false;
        uVar6 = 0;
        uStack_268 = 0x15180;
        uVar7 = uStack_268;
        while( true ) {
          while( true ) {
            uStack_268 = uVar7;
            bVar5 = *pbStack_25c;
            uVar7 = uStack_268;
            if ((bVar5 != 0x20) && (bVar5 != 9)) break;
            pbStack_25c = pbStack_25c + 1;
          }
          if (bVar5 != 0x3b) break;
          pbVar9 = pbStack_25c + 1;
          pbStack_25c = pbStack_25c + 1;
          if ((*pbVar9 < 0xe) && ((int)((0x2401U >> (uint)*pbVar9) << 0x1f) < 0)) break;
          iVar3 = FUN_0c290fe0(&pbStack_25c,auStack_248,0x20);
          if (iVar3 != 0) {
            auStack_248[0] = 0;
          }
          bVar5 = *pbStack_25c;
          if (bVar5 == 0) {
            return 0;
          }
          while ((bVar5 == 0x20 || (bVar5 == 9))) {
            pbStack_25c = pbStack_25c + 1;
            bVar5 = *pbStack_25c;
            if (bVar5 == 0) {
              return 0;
            }
          }
          if (bVar5 != 0x3d) {
            return 0;
          }
          bVar5 = pbStack_25c[1];
          if (bVar5 == 0) {
            return 0;
          }
          bVar1 = false;
          pbVar9 = pbStack_25c + 1;
          while ((bVar5 == 0x20 || (bVar5 == 9))) {
            bVar5 = pbVar9[1];
            bVar1 = true;
            pbVar9 = pbVar9 + 1;
            unaff_r10 = pbVar9;
            if (bVar5 == 0) {
              return 0;
            }
          }
          pbVar11 = pbStack_25c + 1;
          if (bVar1) {
            pbVar11 = unaff_r10;
          }
          if (bVar5 == 0x22) {
            pbVar11 = pbVar9 + 1;
LAB_0c291760:
            bVar5 = *pbVar11;
            pbStack_25c = pbVar11;
            while( true ) {
              if (bVar5 == 0) {
                return 0;
              }
              pbStack_25c = pbStack_25c + 1;
              if (bVar5 == 0x22) break;
              bVar5 = *pbStack_25c;
            }
            bVar2 = true;
          }
          else {
            if (bVar2) goto LAB_0c291760;
            bVar5 = *pbVar11;
            pbVar9 = unaff_r9;
            pbStack_25c = pbVar11;
            bVar1 = bVar2;
            while (pbVar10 = unaff_r9, unaff_r9 = pbVar9, bVar5 != 0) {
              if ((bVar5 == 9) ||
                 (((byte)(bVar5 - 0x20) < 0x1c &&
                  ((0x8001001U >> (uint)(byte)(bVar5 - 0x20) & 1) != 0)))) {
                unaff_r9 = pbVar10;
                pbStack_25c = pbVar11;
                if (bVar1) {
                  pbStack_25c = pbVar10;
                }
                break;
              }
              pbStack_25c = pbStack_25c + 1;
              bVar1 = true;
              unaff_r9 = pbStack_25c;
              pbVar9 = pbVar10;
              bVar5 = *pbStack_25c;
            }
          }
          uVar4 = FUN_0ca48634(pbVar11,&pbStack_258,10);
          if ((((pbStack_258 != pbVar11) && (uVar4 != 0xffffffff)) &&
              (iVar3 = FUN_0c2be414(0x2cbe7ba4,auStack_248), uVar7 = uVar4, iVar3 == 0)) &&
             ((iVar3 = FUN_0c2be414(0x2cbe7ba8,auStack_248), uVar7 = uStack_268, iVar3 != 0 &&
              (uVar4 == 1)))) {
            uVar6 = 1;
          }
        }
        pbVar9 = pbStack_25c;
        if ((iStack_280 != 0) && (uStack_27c != 0)) {
          if (iStack_28c == 0) {
            FUN_0c291048(param_2,param_4,param_5,uVar8);
          }
          iVar3 = FUN_0c290efc(param_5,puStack_284,param_4,iStack_280,uVar8,uStack_288);
          if (iVar3 != 0) {
            lVar12 = FUN_0ca4fa14(0);
            *(undefined1 *)(iVar3 + 0x18) = uVar6;
            *(ulonglong *)(iVar3 + 0x10) = lVar12 + (ulonglong)uStack_268;
            FUN_0c2ad9a8(param_2 + 4,*(undefined4 *)(param_2 + 8),iVar3,iVar3 + 0x20);
            if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
              FUN_0c29ce60(param_1,0x2cbe7bb0,puStack_284,uStack_288,
                           *(undefined4 *)((iStack_280 - 8U & 0xff) * 4 + 0x2cd969ac));
            }
          }
          iStack_28c = iStack_28c + 1;
        }
        bVar5 = *pbVar9;
        if (bVar5 == 0x2c) {
          pbStack_25c = pbVar9 + 1;
          iVar3 = FUN_0c290fe0(&pbStack_25c,&uStack_254,10);
          if (iVar3 != 0) {
            return 0;
          }
          bVar5 = *pbStack_25c;
          pbVar9 = pbStack_25c;
        }
        if (bVar5 < 0xe) {
          return 0;
        }
        if (bVar5 == 0x3b) {
          return 0;
        }
      }
    }
    else {
      FUN_0c291048(param_2,param_4,param_5,uVar8);
    }
  }
  else if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c29ce60(param_1,0x2cbe7b14);
  }
  return 0;
}


