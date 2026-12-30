// FUN_0c233f2c @ 0xc233f2c  (thumb)

undefined4 FUN_0c233f2c(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r4;
  byte *pbVar8;
  byte *unaff_r6;
  byte *pbVar9;
  int unaff_r7;
  int unaff_r10;
  longlong lVar10;
  
  while( true ) {
    if ((param_4 == 9) ||
       (((param_3 & 0xff) < 0x1e && ((int)((param_1 >> (param_3 & 0xff)) << 0x1f) < 0)))) break;
    unaff_r6 = unaff_r6 + 1;
    param_4 = (uint)*unaff_r6;
    if (param_4 == 0) break;
    param_3 = param_4 - 0x20;
  }
  if (unaff_r6 + (-1 - unaff_r4) < (byte *)0x9) {
    func_0x0c4c8db0(unaff_r7 + 0x34);
    unaff_r6[(unaff_r7 + 0x34) - unaff_r4] = 0;
    iVar2 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cc8f538);
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x24);
      bVar5 = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      while (bVar5 == 0x3d) {
        iVar2 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cb40434);
        if (iVar2 == 0) {
          iVar2 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cb40438);
          if (iVar2 == 0) {
            iVar2 = FUN_0c2611c0(unaff_r7 + 0x34,0x2cb4043c);
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            *(int *)(unaff_r7 + 0x14) = iVar2 << 5;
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
        uVar6 = (uint)unaff_r6[2];
        pbVar8 = unaff_r6 + 2;
        if (uVar6 == 0x3a) {
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x288);
          *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c234074:
          pbVar9 = pbVar8 + 1;
          if (pbVar8[1] - 0x30 < 10) {
            iVar2 = FUN_0c12c2f0(pbVar9,unaff_r7 + 0x30,10);
            if (((iVar2 - 1U < 0xffff) && (*(byte **)(unaff_r7 + 0x30) != pbVar9)) &&
               (**(byte **)(unaff_r7 + 0x30) == 0x22)) {
              uVar7 = FUN_0c26d278();
              pbVar9 = *(byte **)(unaff_r7 + 0x30);
              *(undefined4 *)(unaff_r7 + 8) = uVar7;
              bVar5 = *pbVar9;
              goto LAB_0c23400c;
            }
          }
          else {
            *(byte **)(unaff_r7 + 0x30) = pbVar9;
          }
          if (unaff_r10 == 0) {
            bVar5 = pbVar8[1];
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
          }
          else {
            uVar6 = *(byte *)(unaff_r10 + 0x65e) & 8;
            if ((*(byte *)(unaff_r10 + 0x65e) & 8) != 0) {
              FUN_0c23f820();
              uVar6 = 0;
            }
            *(uint *)(unaff_r7 + 0x10) = uVar6;
            bVar5 = pbVar8[1];
          }
        }
        else {
          if (uVar6 == 0x5b) {
            pbVar9 = unaff_r6 + 3;
            iVar2 = FUN_0c130810(pbVar9,0x2cb4051c);
            if (pbVar9[iVar2] != 0x5d) {
              return 0;
            }
            uVar6 = iVar2 + 1;
            iVar2 = iVar2 + 2;
            pbVar9 = pbVar9 + uVar6;
LAB_0c233fe0:
            if (0x1fe < uVar6) goto LAB_0c233fe8;
            func_0x0c4c8db0(unaff_r7 + 0x60,pbVar8,iVar2);
            *(undefined1 *)(unaff_r7 + 0x60 + iVar2) = 0;
            *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x60;
            *(undefined4 *)(unaff_r7 + 0x10) = 1;
            bVar5 = *pbVar9;
            pbVar8 = pbVar9;
          }
          else {
            pbVar9 = pbVar8;
            if (uVar6 != 0) {
              do {
                if (((9 < uVar6 - 0x30) && (0x19 < (uVar6 & 0xffffffdf) - 0x41)) &&
                   (1 < uVar6 - 0x2d)) break;
                pbVar9 = pbVar9 + 1;
                uVar6 = (uint)*pbVar9;
              } while (uVar6 != 0);
              iVar2 = (int)pbVar9 - (int)pbVar8;
              uVar6 = iVar2 - 1;
              goto LAB_0c233fe0;
            }
LAB_0c233fe8:
            pbVar8 = pbVar9;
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
          pbVar9 = pbVar8;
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
          uVar6 = (uint)unaff_r6[1];
          unaff_r6 = unaff_r6 + 1;
          if (0xd < uVar6) goto LAB_0c234042;
          if (-1 < (int)((0x2401U >> uVar6) << 0x1f)) {
            while (pbVar8 = unaff_r6, uVar6 != 0) {
LAB_0c234042:
              if ((uVar6 != 0x20) && (pbVar8 = unaff_r6, uVar6 != 9)) goto LAB_0c23409c;
              unaff_r6 = unaff_r6 + 1;
              uVar6 = (uint)*unaff_r6;
            }
            goto LAB_0c234058;
          }
        }
        if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x10) != 0)) {
          if (*(int *)(unaff_r7 + 4) == 0) {
            FUN_0c2339e0(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18),
                         *(undefined4 *)(unaff_r7 + 0x288),*(undefined4 *)(unaff_r7 + 0x24));
          }
          iVar2 = FUN_0c2338fc(*(undefined4 *)(unaff_r7 + 0x288),*(undefined4 *)(unaff_r7 + 0xc),
                               *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x14));
          if (iVar2 != 0) {
            lVar10 = FUN_0c131664(0);
            *(char *)(iVar2 + 0x18) = (char)*(undefined4 *)(unaff_r7 + 0x20);
            iVar3 = *(int *)(unaff_r7 + 0x1c);
            *(ulonglong *)(iVar2 + 0x10) = lVar10 + (ulonglong)*(uint *)(unaff_r7 + 0x28);
            FUN_0c250408(iVar3 + 4,*(undefined4 *)(iVar3 + 8),iVar2,iVar2 + 0x20);
            if ((unaff_r10 != 0) && ((int)((uint)*(byte *)(unaff_r10 + 0x65e) << 0x1c) < 0)) {
              FUN_0c23f820();
            }
          }
          *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
        }
        bVar5 = *unaff_r6;
        if (bVar5 == 0x2c) {
          bVar5 = unaff_r6[1];
          pbVar8 = unaff_r6 + 1;
          while( true ) {
            if (bVar5 == 0) {
              return 0;
            }
            if ((bVar5 != 0x20) && (unaff_r6 = pbVar8, bVar5 != 9)) break;
            pbVar8 = pbVar8 + 1;
            bVar5 = *pbVar8;
          }
          do {
            if ((bVar5 == 9) ||
               (((byte)(bVar5 - 0x20) < 0x1e &&
                ((int)((0x28000001U >> (uint)(byte)(bVar5 - 0x20)) << 0x1f) < 0)))) break;
            unaff_r6 = unaff_r6 + 1;
            bVar5 = *unaff_r6;
          } while (bVar5 != 0);
          iVar2 = (int)unaff_r6 - (int)pbVar8;
          if (8 < iVar2 - 1U) {
            return 0;
          }
          func_0x0c4c8db0(unaff_r7 + 0x34,pbVar8,iVar2);
          *(undefined1 *)(unaff_r7 + 0x34 + iVar2) = 0;
          bVar5 = *unaff_r6;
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
      FUN_0c2339e0(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18),
                   *(undefined4 *)(unaff_r7 + 0x288),*(undefined4 *)(unaff_r7 + 0x24));
    }
  }
  else if ((unaff_r10 != 0) && ((int)((uint)*(byte *)(unaff_r10 + 0x65e) << 0x1c) < 0)) {
    FUN_0c23f820();
  }
  return 0;
  while( true ) {
    pbVar8 = pbVar8 + 1;
    uVar6 = (uint)*pbVar8;
    if (uVar6 == 0) break;
LAB_0c23409c:
    uVar4 = uVar6 - 0x20 & 0xff;
    if ((uVar6 == 9) || ((uVar4 < 0x1e && ((int)((0x28000001U >> uVar4) << 0x1f) < 0)))) break;
  }
  iVar2 = (int)pbVar8 - (int)unaff_r6;
  if (iVar2 - 1U < 0x1f) {
    func_0x0c4c8db0(unaff_r7 + 0x40,unaff_r6,iVar2);
    *(undefined1 *)(unaff_r7 + 0x40 + iVar2) = 0;
  }
  else {
LAB_0c234058:
    *(undefined1 *)(unaff_r7 + 0x40) = 0;
  }
  bVar5 = *pbVar8;
  if (bVar5 == 0) {
    return 0;
  }
  while ((bVar5 == 0x20 || (bVar5 == 9))) {
    pbVar8 = pbVar8 + 1;
    bVar5 = *pbVar8;
    if (bVar5 == 0) {
      return 0;
    }
  }
  if (bVar5 != 0x3d) {
    return 0;
  }
  bVar5 = pbVar8[1];
  pbVar8 = pbVar8 + 1;
  while( true ) {
    if (bVar5 == 0) {
      return 0;
    }
    if ((bVar5 != 0x20) && (bVar5 != 9)) break;
    pbVar8 = pbVar8 + 1;
    bVar5 = *pbVar8;
  }
  if (bVar5 == 0x22) {
    bVar5 = pbVar8[1];
    unaff_r6 = pbVar8 + 1;
    pbVar8 = unaff_r6;
    goto joined_r0x0c2342aa;
  }
  unaff_r6 = pbVar8;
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
           (-1 < (int)((0x8001001U >> (uint)(byte)(bVar5 - 0x20)) << 0x1f)))) {
      unaff_r6 = unaff_r6 + 1;
      bVar5 = *unaff_r6;
      if ((bVar5 == 0) || (bVar5 == 9)) break;
    }
  }
  iVar2 = FUN_0c12c2f0(pbVar8,unaff_r7 + 0x30,10);
  if ((*(byte **)(unaff_r7 + 0x30) != pbVar8) && (*(int *)(unaff_r7 + 0x2c) = iVar2, iVar2 != -1)) {
    iVar2 = FUN_0c2611c0(0x2cb40588,unaff_r7 + 0x40);
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar2 = FUN_0c2611c0(0x2cb4058c,unaff_r7 + 0x40);
      if (iVar2 != 0) {
        uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
        if (*(int *)(unaff_r7 + 0x2c) == 1) {
          uVar7 = 1;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
  }
  goto LAB_0c23401c;
}


