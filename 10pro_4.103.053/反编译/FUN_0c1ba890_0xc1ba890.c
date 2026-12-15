// FUN_0c1ba890 @ 0xc1ba890  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */
/* WARNING: Removing unreachable block (ram,0x0c19ff36) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c1ba890(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uStack_fc;
  uint uStack_f8;
  undefined1 auStack_f4 [92];
  undefined4 uStack_98;
  int iStack_8c;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_27 [11];
  
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbe0bc);
  puVar6 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
  if (puVar6[1] == 0) {
    FUN_0c19fbac(param_1,0x2cbbdfe8,0x2cbbe0c0);
  }
  uVar7 = *puVar6;
  iVar2 = FUN_0c19d3ac();
  FUN_0ca47c68(uVar7);
  if (iVar2 == 1) {
    iVar3 = FUN_0c1b9ab4(param_1,uVar7,1);
    iVar11 = 2;
LAB_0c1ba428:
    iVar2 = FUN_0ca47c1c(uVar7);
    if (iVar2 != 0) {
FUN_0c19ff20:
      piVar1 = (int *)FUN_0ca40254();
      iVar2 = *piVar1;
      FUN_0c19e0bc(param_1);
      uVar7 = FUN_0ca4e8c0(iVar2);
      FUN_0c19e154(param_1,uVar7);
      FUN_0c19e0f0(param_1,extraout_r1,iVar2,iVar2 >> 0x1f);
      return 3;
    }
    if (iVar3 != 0) goto LAB_0c1ba438;
  }
  else {
    FUN_0c1a01a4(param_1,iVar2 + 0x13,0x2cbbe088);
    iVar11 = 1;
LAB_0c1ba462:
    do {
      iVar3 = FUN_0c19d6c0(param_1,iVar11);
      if (iVar3 == 3) {
        iVar3 = FUN_0c1a034c(param_1,iVar11);
        if (iVar3 == 0) {
          iVar3 = FUN_0ca47568(uVar7);
          FUN_0ca47b60(iVar3,uVar7);
          FUN_0c19e154(param_1,0x2ccef414);
          iVar3 = iVar3 + 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
        }
        else {
          iVar3 = FUN_0c1b9a34(param_1,uVar7,iVar3);
        }
      }
      else {
        pbVar4 = (byte *)FUN_0c1a0230(param_1,iVar11,0);
        bVar8 = *pbVar4;
        if (bVar8 == 0x2a) {
          bVar8 = pbVar4[1];
        }
        if (bVar8 != 0x6c) {
          if (bVar8 < 0x6d) {
            if (bVar8 == 0x4c) {
              iVar3 = FUN_0c1b9ab4(param_1,uVar7,0);
              goto LAB_0c1ba4d8;
            }
            if (bVar8 != 0x61) goto FUN_0c19fc20;
            FUN_0c1b9a74(param_1,uVar7);
          }
          else {
            if (bVar8 != 0x6e) {
FUN_0c19fc20:
              iVar2 = FUN_0c1a5a10(param_1,0,auStack_84);
              if (iVar2 != 0) {
                FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
                iVar2 = func_0x0c597140(uStack_7c,0x2cbf74bc);
                if ((iVar2 == 0) && (iVar11 = iVar11 + -1, iVar11 == 0)) {
                  iVar2 = FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,0x2cbbe0c8);
                }
                else {
                  if (iStack_80 == 0) {
                    iStack_8c = iStack_80;
                    iVar2 = FUN_0c19fa08(param_1,auStack_84);
                    if (iVar2 == 0) {
                      iStack_80 = 0x2cd72bec;
                    }
                    else {
                      iStack_80 = FUN_0c19dd60(param_1,0xffffffff,iStack_8c);
                    }
                  }
                  uStack_98 = 0x2cbbe0c8;
                  iVar2 = FUN_0c19fbac(param_1,0x2cbbccd8,iVar11);
                }
                return iVar2;
              }
              iVar2 = FUN_0c19fbac(param_1,0x2cbbcca0,iVar11,0x2cbbe0c8);
              return iVar2;
            }
            uStack_f8 = 0;
            puVar6 = (undefined4 *)FUN_0ca41044();
            uVar13 = (uint)*(byte *)*puVar6;
            do {
              uStack_fc = FUN_0ca47568(uVar7);
              iVar3 = FUN_0ca3e14c();
            } while (iVar3 != 0);
            if ((uStack_fc == 0x2d) || (uStack_fc == 0x2b)) {
              uStack_f8 = 1;
              auStack_f4[0] = (undefined1)uStack_fc;
              uStack_fc = FUN_0ca47568();
            }
            if (uStack_fc == 0x30) {
              if (199 < uStack_f8) {
                iVar3 = 0;
                auStack_f4[0] = 0;
                goto LAB_0c1ba558;
              }
              auStack_f4[uStack_f8] = 0x30;
              uStack_fc = FUN_0ca47568();
              if ((uStack_fc & 0xffffffdf) != 0x58) {
LAB_0c1ba690:
                iVar3 = 1;
                uStack_f8 = uStack_f8 + 1;
                goto LAB_0c1ba558;
              }
              if (199 < uStack_f8 + 1) {
                auStack_f4[0] = 0;
                goto LAB_0c1ba690;
              }
              puVar10 = auStack_27 + uStack_f8;
              auStack_f4[uStack_f8 + 1] = (char)uStack_fc;
              uStack_fc = FUN_0ca47568();
              iVar12 = 0;
              uStack_f8 = uStack_f8 + 2;
              while (iVar3 = FUN_0ca3e188(uStack_fc), iVar3 != 0) {
                if (199 < (int)uStack_f8) {
                  if (uVar13 != uStack_fc) {
                    puVar10 = (undefined1 *)0x1;
                  }
                  auStack_f4[0] = 0;
                  if (uVar13 == uStack_fc) goto joined_r0x0c1ba7e0;
                  goto LAB_0c1ba634;
                }
                puVar10 = (undefined1 *)(uStack_f8 + 0xd8);
                (&stack0xfffffe34)[(int)puVar10] = (char)uStack_fc;
                uStack_fc = FUN_0ca47568();
                iVar12 = iVar12 + 1;
                uStack_f8 = uStack_f8 + 1;
              }
              puVar10 = (undefined1 *)0x1;
              iVar3 = 0;
            }
            else {
              iVar3 = 0;
LAB_0c1ba558:
              iVar12 = 0;
              while (uStack_fc - 0x30 < 10) {
                if (199 < (int)uStack_f8) {
                  iVar12 = iVar12 + iVar3;
                  goto joined_r0x0c1ba57c;
                }
                auStack_f4[uStack_f8] = (char)uStack_fc;
                uStack_fc = FUN_0ca47568();
                iVar12 = iVar12 + 1;
                uStack_f8 = uStack_f8 + 1;
              }
              puVar10 = (undefined1 *)0x0;
            }
            iVar12 = iVar12 + iVar3;
            if (uVar13 == uStack_fc) {
LAB_0c1ba638:
              if (199 < (int)uStack_f8) {
                auStack_f4[0] = 0;
                goto LAB_0c1ba644;
              }
              auStack_f4[uStack_f8] = (char)uStack_fc;
              uStack_fc = FUN_0ca47568();
              if (puVar10 != (undefined1 *)0x0) {
                iVar3 = 0;
                uStack_f8 = uStack_f8 + 1;
LAB_0c1ba818:
                iVar5 = FUN_0ca3e188(uStack_fc);
                if (iVar5 != 0) {
                  if ((int)uStack_f8 < 200) goto LAB_0c1ba838;
                  iVar12 = iVar12 + iVar3;
joined_r0x0c1ba7e0:
                  auStack_f4[0] = 0;
                  if (iVar12 != 0) goto LAB_0c1ba7e4;
                  goto LAB_0c1ba58a;
                }
                if (iVar12 + iVar3 == 0) goto LAB_0c1ba58a;
                goto LAB_0c1ba7e4;
              }
              iVar3 = 0;
              uStack_f8 = uStack_f8 + 1;
LAB_0c1ba6ee:
              if (uStack_fc - 0x30 < 10) {
                if ((int)uStack_f8 < 200) goto LAB_0c1ba712;
                iVar12 = iVar12 + iVar3;
joined_r0x0c1ba57c:
                auStack_f4[0] = 0;
              }
              else {
                iVar12 = iVar12 + iVar3;
              }
              if (iVar12 != 0) goto LAB_0c1ba57e;
            }
            else {
LAB_0c1ba634:
              if (uStack_fc == 0x2e) goto LAB_0c1ba638;
LAB_0c1ba644:
              if (iVar12 != 0) {
                if (puVar10 == (undefined1 *)0x0) {
LAB_0c1ba57e:
                  uVar13 = 0x45;
                  uVar9 = 0x65;
                }
                else {
LAB_0c1ba7e4:
                  uVar13 = 0x50;
                  uVar9 = 0x70;
                }
                if ((uVar9 == uStack_fc) || (uVar13 == uStack_fc)) {
                  uVar13 = uStack_f8;
                  if ((int)uStack_f8 < 200) {
                    uVar13 = uStack_f8 + 1;
                    auStack_f4[uStack_f8] = (char)uStack_fc;
                    uStack_fc = FUN_0ca47568();
                    if ((uStack_fc == 0x2d) || (uStack_fc == 0x2b)) {
                      if (199 < (int)uVar13) goto LAB_0c1ba656;
                      auStack_f4[uStack_f8 + 1] = (char)uStack_fc;
                      uStack_fc = FUN_0ca47568();
                      uVar13 = uStack_f8 + 2;
                    }
                    while (uStack_f8 = uVar13, uStack_fc - 0x30 < 10) {
                      uVar13 = uStack_f8;
                      if (199 < (int)uStack_f8) goto LAB_0c1ba656;
                      auStack_f4[uStack_f8] = (char)uStack_fc;
                      uStack_fc = FUN_0ca47568();
                      uVar13 = uStack_f8 + 1;
                    }
                  }
                  else {
LAB_0c1ba656:
                    uStack_f8 = uVar13;
                    auStack_f4[0] = 0;
                  }
                }
              }
            }
LAB_0c1ba58a:
            FUN_0ca47b60(uStack_fc,uVar7);
            auStack_f4[uStack_f8] = 0;
            iVar3 = FUN_0c19db8c(param_1,auStack_f4);
            if (iVar3 == 0) {
              FUN_0c19e0bc(param_1);
              iVar11 = iVar11 + 1;
              iVar2 = FUN_0ca47c1c(uVar7);
              if (iVar2 == 0) goto LAB_0c1ba5c6;
              goto FUN_0c19ff20;
            }
          }
          iVar11 = iVar11 + 1;
          if (iVar11 == iVar2) {
            iVar2 = FUN_0ca47c1c(uVar7);
            if (iVar2 == 0) goto LAB_0c1ba438;
            goto FUN_0c19ff20;
          }
          goto LAB_0c1ba462;
        }
        iVar3 = FUN_0c1b9ab4(param_1,uVar7,1);
      }
LAB_0c1ba4d8:
      iVar11 = iVar11 + 1;
      if (iVar2 == iVar11) goto LAB_0c1ba428;
    } while (iVar3 != 0);
    iVar2 = FUN_0ca47c1c(uVar7);
    if (iVar2 != 0) goto FUN_0c19ff20;
  }
LAB_0c1ba5c6:
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e0bc(param_1);
LAB_0c1ba438:
  return iVar11 + -1;
LAB_0c1ba838:
  auStack_f4[uStack_f8] = (char)uStack_fc;
  uStack_fc = FUN_0ca47568();
  iVar3 = iVar3 + 1;
  uStack_f8 = uStack_f8 + 1;
  goto LAB_0c1ba818;
LAB_0c1ba712:
  auStack_f4[uStack_f8] = (char)uStack_fc;
  uStack_fc = FUN_0ca47568();
  iVar3 = iVar3 + 1;
  uStack_f8 = uStack_f8 + 1;
  goto LAB_0c1ba6ee;
}


