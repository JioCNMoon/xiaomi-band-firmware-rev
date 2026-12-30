// FUN_0c234384 @ 0xc234384  (thumb)

undefined4 FUN_0c234384(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  longlong lVar10;
  
LAB_0c234386:
  uVar4 = param_4 - 0x20 & 0xff;
  if ((param_4 != 9) && ((0x1d < uVar4 || (-1 < (int)((0x28000001U >> uVar4) << 0x1f)))))
  goto LAB_0c23439c;
  goto LAB_0c2343a4;
LAB_0c23439c:
  unaff_r6 = unaff_r6 + 1;
  param_4 = (uint)*unaff_r6;
  if (param_4 == 0) {
LAB_0c2343a4:
    iVar8 = (int)unaff_r6 - (int)param_2;
    if (8 < iVar8 - 1U) {
      return 0;
    }
    func_0x0c4c8db0(unaff_r7 + 0x34,param_2,iVar8);
    *(undefined1 *)(unaff_r7 + 0x34 + iVar8) = 0;
    bVar5 = *unaff_r6;
    do {
      if (bVar5 < 0xe) {
        return 0;
      }
      if (bVar5 == 0x3b) {
        return 0;
      }
      if (bVar5 != 0x3d) {
        return 0;
      }
      iVar8 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cb40434);
      if (iVar8 == 0) {
        iVar8 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cb40438);
        if (iVar8 == 0) {
          iVar8 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cb4043c);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          *(int *)(unaff_r7 + 0x14) = iVar8 << 5;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x14) = 0x10;
        }
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x14) = 8;
      }
      if (unaff_r6[1] != 0x22) {
        return 0;
      }
      uVar4 = (uint)unaff_r6[2];
      pbVar7 = unaff_r6 + 2;
      if (uVar4 == 0x3a) {
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x288);
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c234074:
        pbVar9 = pbVar7 + 1;
        if (pbVar7[1] - 0x30 < 10) {
          iVar8 = FUN_0c12c2f0(pbVar9,unaff_r7 + 0x30,10);
          if (((iVar8 - 1U < 0xffff) && (*(byte **)(unaff_r7 + 0x30) != pbVar9)) &&
             (**(byte **)(unaff_r7 + 0x30) == 0x22)) {
            uVar6 = FUN_0c26d278();
            pbVar9 = *(byte **)(unaff_r7 + 0x30);
            *(undefined4 *)(unaff_r7 + 8) = uVar6;
            bVar5 = *pbVar9;
            goto LAB_0c23400c;
          }
        }
        else {
          *(byte **)(unaff_r7 + 0x30) = pbVar9;
        }
        if (unaff_r10 == 0) {
          bVar5 = pbVar7[1];
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
        }
        else {
          uVar4 = *(byte *)(unaff_r10 + 0x65e) & 8;
          if ((*(byte *)(unaff_r10 + 0x65e) & 8) != 0) {
            FUN_0c23f820();
            uVar4 = 0;
          }
          *(uint *)(unaff_r7 + 0x10) = uVar4;
          bVar5 = pbVar7[1];
        }
      }
      else {
        if (uVar4 == 0x5b) {
          pbVar9 = unaff_r6 + 3;
          iVar8 = FUN_0c130810(pbVar9,0x2cb4051c);
          if (pbVar9[iVar8] != 0x5d) {
            return 0;
          }
          uVar4 = iVar8 + 1;
          iVar8 = iVar8 + 2;
          pbVar9 = pbVar9 + uVar4;
LAB_0c233fe0:
          if (0x1fe < uVar4) goto LAB_0c233fe8;
          func_0x0c4c8db0(unaff_r7 + 0x60,pbVar7,iVar8);
          *(undefined1 *)(unaff_r7 + 0x60 + iVar8) = 0;
          *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x60;
          *(undefined4 *)(unaff_r7 + 0x10) = 1;
          bVar5 = *pbVar9;
          pbVar7 = pbVar9;
        }
        else {
          pbVar9 = pbVar7;
          if (uVar4 != 0) {
            do {
              if (((9 < uVar4 - 0x30) && (0x19 < (uVar4 & 0xffffffdf) - 0x41)) && (1 < uVar4 - 0x2d)
                 ) break;
              pbVar9 = pbVar9 + 1;
              uVar4 = (uint)*pbVar9;
            } while (uVar4 != 0);
            iVar8 = (int)pbVar9 - (int)pbVar7;
            uVar4 = iVar8 - 1;
            goto LAB_0c233fe0;
          }
LAB_0c233fe8:
          pbVar7 = pbVar9;
          if (unaff_r10 == 0) {
            bVar5 = *pbVar9;
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            *(undefined4 *)(unaff_r7 + 0xc) = 0x2cb31d9c;
          }
          else if ((*(byte *)(unaff_r10 + 0x65e) & 8) == 0) {
            *(uint *)(unaff_r7 + 0x10) = *(byte *)(unaff_r10 + 0x65e) & 8;
            bVar5 = *pbVar9;
            *(undefined4 *)(unaff_r7 + 0xc) = 0x2cb31d9c;
          }
          else {
            FUN_0c23f820();
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            *(undefined4 *)(unaff_r7 + 0xc) = 0x2cb31d9c;
            bVar5 = *pbVar9;
          }
        }
        pbVar9 = pbVar7;
        if (bVar5 == 0x3a) goto LAB_0c234074;
      }
LAB_0c23400c:
      unaff_r6 = pbVar9 + 1;
      if (bVar5 != 0x22) {
        return 0;
      }
      bVar1 = false;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0x15180;
LAB_0c23401c:
      for (; (bVar5 = *unaff_r6, bVar5 == 0x20 || (bVar5 == 9)); unaff_r6 = unaff_r6 + 1) {
      }
      if (bVar5 == 0x3b) {
        uVar4 = (uint)unaff_r6[1];
        unaff_r6 = unaff_r6 + 1;
        if (0xd < uVar4) goto LAB_0c234042;
        if (-1 < (int)((0x2401U >> uVar4) << 0x1f)) {
          while (pbVar7 = unaff_r6, uVar4 != 0) {
LAB_0c234042:
            if ((uVar4 != 0x20) && (pbVar7 = unaff_r6, uVar4 != 9)) goto LAB_0c23409c;
            unaff_r6 = unaff_r6 + 1;
            uVar4 = (uint)*unaff_r6;
          }
          goto LAB_0c234058;
        }
      }
      if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x10) != 0)) {
        if (*(int *)(unaff_r7 + 4) == 0) {
          FUN_0c2339e0(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18),
                       *(undefined4 *)(unaff_r7 + 0x288),*(undefined4 *)(unaff_r7 + 0x24));
        }
        iVar8 = FUN_0c2338fc(*(undefined4 *)(unaff_r7 + 0x288),*(undefined4 *)(unaff_r7 + 0xc),
                             *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar8 != 0) {
          lVar10 = FUN_0c131664(0);
          *(char *)(iVar8 + 0x18) = (char)*(undefined4 *)(unaff_r7 + 0x20);
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          *(ulonglong *)(iVar8 + 0x10) = lVar10 + (ulonglong)*(uint *)(unaff_r7 + 0x28);
          FUN_0c250408(iVar2 + 4,*(undefined4 *)(iVar2 + 8),iVar8,iVar8 + 0x20);
          if ((unaff_r10 != 0) && ((int)((uint)*(byte *)(unaff_r10 + 0x65e) << 0x1c) < 0)) {
            FUN_0c23f820();
          }
        }
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
      }
      bVar5 = *unaff_r6;
    } while (bVar5 != 0x2c);
    bVar5 = unaff_r6[1];
    unaff_r6 = unaff_r6 + 1;
    while( true ) {
      param_4 = (uint)bVar5;
      if (param_4 == 0) {
        return 0;
      }
      if ((param_4 != 0x20) && (param_2 = unaff_r6, param_4 != 9)) break;
      unaff_r6 = unaff_r6 + 1;
      bVar5 = *unaff_r6;
    }
  }
  goto LAB_0c234386;
  while( true ) {
    pbVar7 = pbVar7 + 1;
    uVar4 = (uint)*pbVar7;
    if (uVar4 == 0) break;
LAB_0c23409c:
    uVar3 = uVar4 - 0x20 & 0xff;
    if ((uVar4 == 9) || ((uVar3 < 0x1e && ((int)((unaff_r11 >> uVar3) << 0x1f) < 0)))) break;
  }
  iVar8 = (int)pbVar7 - (int)unaff_r6;
  if (iVar8 - 1U < 0x1f) {
    func_0x0c4c8db0(unaff_r7 + 0x40,unaff_r6,iVar8);
    *(undefined1 *)(unaff_r7 + 0x40 + iVar8) = 0;
  }
  else {
LAB_0c234058:
    *(undefined1 *)(unaff_r7 + 0x40) = 0;
  }
  bVar5 = *pbVar7;
  if (bVar5 == 0) {
    return 0;
  }
  while ((bVar5 == 0x20 || (bVar5 == 9))) {
    pbVar7 = pbVar7 + 1;
    bVar5 = *pbVar7;
    if (bVar5 == 0) {
      return 0;
    }
  }
  if (bVar5 != 0x3d) {
    return 0;
  }
  bVar5 = pbVar7[1];
  pbVar7 = pbVar7 + 1;
  while( true ) {
    if (bVar5 == 0) {
      return 0;
    }
    if ((bVar5 != 0x20) && (bVar5 != 9)) break;
    pbVar7 = pbVar7 + 1;
    bVar5 = *pbVar7;
  }
  if (bVar5 == 0x22) {
    bVar5 = pbVar7[1];
    unaff_r6 = pbVar7 + 1;
    pbVar7 = unaff_r6;
    goto joined_r0x0c2342aa;
  }
  unaff_r6 = pbVar7;
  if (bVar1) {
    while (unaff_r6 = unaff_r6 + 1, bVar5 != 0x22) {
      bVar5 = *unaff_r6;
joined_r0x0c2342aa:
      if (bVar5 == 0) {
        return 0;
      }
    }
    bVar1 = true;
  }
  else {
    while ((0x1b < (byte)(bVar5 - 0x20) ||
           (-1 < (int)((unaff_r8 >> (uint)(byte)(bVar5 - 0x20)) << 0x1f)))) {
      unaff_r6 = unaff_r6 + 1;
      bVar5 = *unaff_r6;
      if ((bVar5 == 0) || (bVar5 == 9)) break;
    }
  }
  iVar8 = FUN_0c12c2f0(pbVar7,unaff_r7 + 0x30,10);
  if ((*(byte **)(unaff_r7 + 0x30) != pbVar7) && (*(int *)(unaff_r7 + 0x2c) = iVar8, iVar8 != -1)) {
    iVar8 = FUN_0c2611c0(0x2cb40588,unaff_r7 + 0x40);
    if (iVar8 == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar8 = FUN_0c2611c0(0x2cb4058c,unaff_r7 + 0x40);
      if (iVar8 != 0) {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
        if (*(int *)(unaff_r7 + 0x2c) == 1) {
          uVar6 = 1;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
  }
  goto LAB_0c23401c;
}


