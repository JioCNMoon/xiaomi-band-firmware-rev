// FUN_0c233ec4 @ 0xc233ec4  (thumb)

undefined4
FUN_0c233ec4(uint param_1,int param_2,byte *param_3,undefined4 param_4,undefined1 *param_5,
            ushort param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  longlong lVar12;
  int iStack_284;
  uint uStack_280;
  undefined1 *puStack_27c;
  uint uStack_278;
  int iStack_274;
  uint uStack_260;
  byte *pbStack_258;
  undefined4 auStack_254 [2];
  undefined2 uStack_24c;
  undefined1 auStack_248 [32];
  undefined1 auStack_228 [516];
  
  uVar2 = (uint)param_6;
  func_0x0c4c8980(auStack_228,0,0x200);
  bVar4 = *param_3;
  auStack_254[0] = 0;
  auStack_254[1] = 0;
  uStack_24c = 0;
  while (bVar4 != 0) {
    if ((bVar4 != 0x20) && (pbVar10 = param_3, bVar4 != 9)) goto LAB_0c233f28;
    param_3 = param_3 + 1;
    bVar4 = *param_3;
  }
  goto LAB_0c233f08;
  while( true ) {
    pbVar8 = pbVar8 + 1;
    uVar7 = (uint)*pbVar8;
    if (uVar7 == 0) break;
LAB_0c23409c:
    uVar3 = uVar7 - 0x20 & 0xff;
    if ((uVar7 == 9) || ((uVar3 < 0x1e && ((int)((0x28000001U >> uVar3) << 0x1f) < 0)))) break;
  }
  iVar9 = (int)pbVar8 - (int)pbVar10;
  if (iVar9 - 1U < 0x1f) {
    func_0x0c4c8db0(auStack_248,pbVar10,iVar9);
    auStack_248[iVar9] = 0;
  }
  else {
LAB_0c234058:
    auStack_248[0] = 0;
  }
  bVar4 = *pbVar8;
  if (bVar4 == 0) {
    return 0;
  }
  while ((bVar4 == 0x20 || (bVar4 == 9))) {
    pbVar8 = pbVar8 + 1;
    bVar4 = *pbVar8;
    if (bVar4 == 0) {
      return 0;
    }
  }
  if (bVar4 != 0x3d) {
    return 0;
  }
  bVar4 = pbVar8[1];
  pbVar8 = pbVar8 + 1;
  while( true ) {
    if (bVar4 == 0) {
      return 0;
    }
    if ((bVar4 != 0x20) && (bVar4 != 9)) break;
    pbVar8 = pbVar8 + 1;
    bVar4 = *pbVar8;
  }
  if (bVar4 == 0x22) {
    bVar4 = pbVar8[1];
    pbVar10 = pbVar8 + 1;
    pbVar8 = pbVar10;
    goto joined_r0x0c2342aa;
  }
  pbVar10 = pbVar8;
  if (bVar1) {
    while (pbVar10 = pbVar10 + 1, bVar4 != 0x22) {
      bVar4 = *pbVar10;
joined_r0x0c2342aa:
      if (bVar4 == 0) {
        return 0;
      }
    }
    bVar1 = true;
  }
  else {
    while ((0x1b < (byte)(bVar4 - 0x20) ||
           (-1 < (int)((0x8001001U >> (uint)(byte)(bVar4 - 0x20)) << 0x1f)))) {
      pbVar10 = pbVar10 + 1;
      bVar4 = *pbVar10;
      if ((bVar4 == 0) || (bVar4 == 9)) break;
    }
  }
  uVar7 = FUN_0c12c2f0(pbVar8,&pbStack_258,10);
  if ((((pbStack_258 != pbVar8) && (uVar7 != 0xffffffff)) &&
      (iVar9 = FUN_0c2611c0(0x2cb40588,auStack_248), uVar6 = uVar7, iVar9 == 0)) &&
     ((iVar9 = FUN_0c2611c0(0x2cb4058c,auStack_248), uVar6 = uStack_260, iVar9 != 0 && (uVar7 == 1))
     )) {
    uVar5 = 1;
  }
  goto LAB_0c23401c;
  while( true ) {
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar10;
    if (bVar4 == 0) break;
LAB_0c233f28:
    if ((bVar4 == 9) ||
       (((byte)(bVar4 - 0x20) < 0x1e &&
        ((int)((0x28000001U >> (uint)(byte)(bVar4 - 0x20)) << 0x1f) < 0)))) break;
  }
  iVar9 = (int)pbVar10 - (int)param_3;
  if (iVar9 - 1U < 9) {
    func_0x0c4c8db0(auStack_254,param_3,iVar9);
    *(undefined1 *)((int)auStack_254 + iVar9) = 0;
    iVar9 = FUN_0c2611c0(auStack_254,0x2cc8f538);
    if (iVar9 != 0) {
      FUN_0c2339e0(param_2,param_4,param_5,uVar2);
      return 0;
    }
    bVar4 = *pbVar10;
    iStack_284 = 0;
    uStack_280 = uVar2;
    do {
      if (bVar4 != 0x3d) {
        return 0;
      }
      iVar9 = FUN_0c2611c0(auStack_254,0x2cb40434);
      if (iVar9 == 0) {
        iVar9 = FUN_0c2611c0(auStack_254,0x2cb40438);
        if (iVar9 == 0) {
          iStack_274 = FUN_0c2611c0(auStack_254,0x2cb4043c);
          if (iStack_274 != 0) {
            iStack_274 = 1;
          }
          iStack_274 = iStack_274 << 5;
        }
        else {
          iStack_274 = 0x10;
        }
      }
      else {
        iStack_274 = 8;
      }
      if (pbVar10[1] != 0x22) {
        return 0;
      }
      uVar6 = (uint)pbVar10[2];
      pbVar8 = pbVar10 + 2;
      if (uVar6 == 0x3a) {
        puStack_27c = param_5;
        uStack_278 = 1;
LAB_0c234074:
        pbVar11 = pbVar8 + 1;
        pbVar10 = pbVar11;
        if (((pbVar8[1] - 0x30 < 10) &&
            (iVar9 = FUN_0c12c2f0(pbVar11,&pbStack_258,10), pbVar10 = pbStack_258,
            iVar9 - 1U < 0xffff)) && ((pbStack_258 != pbVar11 && (*pbStack_258 == 0x22)))) {
          uStack_280 = FUN_0c26d278();
          bVar4 = *pbStack_258;
          pbVar8 = pbStack_258;
        }
        else {
          pbStack_258 = pbVar10;
          if (param_1 == 0) {
            bVar4 = pbVar8[1];
            pbVar8 = pbVar11;
            uStack_278 = param_1;
          }
          else {
            uStack_278 = *(byte *)(param_1 + 0x65e) & 8;
            if ((*(byte *)(param_1 + 0x65e) & 8) != 0) {
              FUN_0c23f820(param_1,0x2cb40560);
              uStack_278 = 0;
            }
            bVar4 = pbVar8[1];
            pbVar8 = pbVar11;
          }
        }
      }
      else {
        if (uVar6 == 0x5b) {
          pbVar10 = pbVar10 + 3;
          iVar9 = FUN_0c130810(pbVar10,0x2cb4051c);
          if (pbVar10[iVar9] != 0x5d) {
            return 0;
          }
          uVar6 = iVar9 + 1;
          iVar9 = iVar9 + 2;
          pbVar10 = pbVar10 + uVar6;
LAB_0c233fe0:
          if (0x1fe < uVar6) goto LAB_0c233fe8;
          func_0x0c4c8db0(auStack_228,pbVar8,iVar9);
          puStack_27c = auStack_228;
          puStack_27c[iVar9] = 0;
          uStack_278 = 1;
          bVar4 = *pbVar10;
          pbVar8 = pbVar10;
        }
        else {
          pbVar10 = pbVar8;
          if (uVar6 != 0) {
            do {
              if (((9 < uVar6 - 0x30) && (0x19 < (uVar6 & 0xffffffdf) - 0x41)) && (1 < uVar6 - 0x2d)
                 ) break;
              pbVar10 = pbVar10 + 1;
              uVar6 = (uint)*pbVar10;
            } while (uVar6 != 0);
            iVar9 = (int)pbVar10 - (int)pbVar8;
            uVar6 = iVar9 - 1;
            goto LAB_0c233fe0;
          }
LAB_0c233fe8:
          pbVar8 = pbVar10;
          if (param_1 == 0) {
            bVar4 = *pbVar10;
            puStack_27c = (undefined1 *)0x2cb31d9c;
            uStack_278 = param_1;
          }
          else {
            uStack_278 = *(byte *)(param_1 + 0x65e) & 8;
            if ((*(byte *)(param_1 + 0x65e) & 8) == 0) {
              bVar4 = *pbVar10;
              puStack_27c = (undefined1 *)0x2cb31d9c;
            }
            else {
              FUN_0c23f820(param_1,0x2cb40538);
              uStack_278 = 0;
              puStack_27c = (undefined1 *)0x2cb31d9c;
              bVar4 = *pbVar10;
            }
          }
        }
        if (bVar4 == 0x3a) goto LAB_0c234074;
      }
      pbVar10 = pbVar8 + 1;
      if (bVar4 != 0x22) {
        return 0;
      }
      bVar1 = false;
      uVar5 = 0;
      uStack_260 = 0x15180;
      uVar6 = uStack_260;
LAB_0c23401c:
      while( true ) {
        uStack_260 = uVar6;
        bVar4 = *pbVar10;
        uVar6 = uStack_260;
        if ((bVar4 != 0x20) && (bVar4 != 9)) break;
        pbVar10 = pbVar10 + 1;
      }
      if (bVar4 == 0x3b) {
        uVar7 = (uint)pbVar10[1];
        pbVar10 = pbVar10 + 1;
        if (0xd < uVar7) goto LAB_0c234042;
        if (-1 < (int)((0x2401U >> uVar7) << 0x1f)) {
          while (pbVar8 = pbVar10, uVar7 != 0) {
LAB_0c234042:
            if ((uVar7 != 0x20) && (pbVar8 = pbVar10, uVar7 != 9)) goto LAB_0c23409c;
            pbVar10 = pbVar10 + 1;
            uVar7 = (uint)*pbVar10;
          }
          goto LAB_0c234058;
        }
      }
      if ((iStack_274 != 0) && (uStack_278 != 0)) {
        if (iStack_284 == 0) {
          FUN_0c2339e0(param_2,param_4,param_5,uVar2);
        }
        iVar9 = FUN_0c2338fc(param_5,puStack_27c,param_4,iStack_274,uVar2,uStack_280);
        if (iVar9 != 0) {
          lVar12 = FUN_0c131664(0);
          *(undefined1 *)(iVar9 + 0x18) = uVar5;
          *(ulonglong *)(iVar9 + 0x10) = lVar12 + (ulonglong)uStack_260;
          FUN_0c250408(param_2 + 4,*(undefined4 *)(param_2 + 8),iVar9,iVar9 + 0x20);
          if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
            FUN_0c23f820(param_1,0x2cb40594,puStack_27c,uStack_280,
                         *(undefined4 *)((iStack_274 - 8U & 0xff) * 4 + 0x2ccf59cc));
          }
        }
        iStack_284 = iStack_284 + 1;
      }
      bVar4 = *pbVar10;
      if (bVar4 == 0x2c) {
        bVar4 = pbVar10[1];
        pbVar8 = pbVar10 + 1;
        while( true ) {
          if (bVar4 == 0) {
            return 0;
          }
          if ((bVar4 != 0x20) && (pbVar10 = pbVar8, bVar4 != 9)) break;
          pbVar8 = pbVar8 + 1;
          bVar4 = *pbVar8;
        }
        do {
          if ((bVar4 == 9) ||
             (((byte)(bVar4 - 0x20) < 0x1e &&
              ((int)((0x28000001U >> (uint)(byte)(bVar4 - 0x20)) << 0x1f) < 0)))) break;
          pbVar10 = pbVar10 + 1;
          bVar4 = *pbVar10;
        } while (bVar4 != 0);
        iVar9 = (int)pbVar10 - (int)pbVar8;
        if (8 < iVar9 - 1U) {
          return 0;
        }
        func_0x0c4c8db0(auStack_254,pbVar8,iVar9);
        *(undefined1 *)((int)auStack_254 + iVar9) = 0;
        bVar4 = *pbVar10;
      }
      if (bVar4 < 0xe) {
        return 0;
      }
      if (bVar4 == 0x3b) {
        return 0;
      }
    } while( true );
  }
LAB_0c233f08:
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c23f820(param_1,0x2cb404f8);
  }
  return 0;
}


