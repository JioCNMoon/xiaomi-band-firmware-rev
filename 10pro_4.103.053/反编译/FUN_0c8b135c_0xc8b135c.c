// FUN_0c8b135c @ 0xc8b135c  (thumb)

undefined4 FUN_0c8b135c(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  undefined1 *puVar17;
  uint uVar18;
  int iStack_22c;
  undefined1 *puStack_228;
  int iStack_224;
  undefined1 auStack_12b [263];
  
  bVar1 = param_2[1];
  bVar2 = *param_2;
  uVar18 = (uint)bVar2;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6b28,0x2cc66bd0,0x2cdfc560);
  }
  else {
    iVar3 = FUN_0ca4ea60(param_1,0x2ccb2618);
    if ((iVar3 == 0) || (uVar18 == 2)) {
      iVar3 = FUN_0ca4ea60(param_1,0x2ccc62bc);
      if (iVar3 == 0) {
        FUN_0ca4ef40(6,0,0x2ccc6b40,0x2cc66bd0,0x2cdfc560,param_1);
      }
      else {
        iVar3 = param_1;
        FUN_0ca4ef40(6,0,0x2ccc6b70,0x2cc66bd0,0x2cdfc560,param_1);
        iStack_22c = FUN_0c8d1fcc(param_1);
        if (iStack_22c != 0) {
          iVar4 = FUN_0c8d2120();
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc6b98,0x2cc66bd0,0x2cdfc560,iVar3);
            goto LAB_0c8b177a;
          }
          iVar3 = iVar4 + 0x40;
          if (((((uVar18 != 1) && (iVar5 = func_0x0c597140(iVar3,0x2ccc6bc4), iVar5 == 0)) &&
               (pcVar6 = (char *)FUN_0c8fc9b4(), pcVar6 != (char *)0x0)) &&
              ((*pcVar6 != '\0' && (iVar5 = func_0x0c597140(pcVar6,0x2cbf9a9c), iVar5 != 0)))) &&
             (iVar5 = FUN_0ca4ea60(pcVar6,0x2ccc6bd4), iVar5 == 0)) {
            FUN_0ca4ef40(3,0,0x2ccc6bdc,0x2cc66bd0,0x2cdfc560,iVar3);
            goto LAB_0c8b177a;
          }
          uVar10 = *(undefined4 *)(iVar4 + 0x80);
          iVar5 = iVar3;
          uVar11 = uVar18;
          FUN_0ca4ef40(6,0,0x2ccc6c0c,0x2cc66bd0,0x2cdfc560,iVar3,uVar10,uVar18);
          piVar15 = *(int **)(iRam20116fbc + 0x70);
          if (piVar15 != (int *)(iRam20116fbc + 0x70)) {
            do {
              piVar16 = piVar15 + 2;
              iVar8 = func_0x0c597140(piVar16,iVar3);
              if (iVar8 == 0) {
                if (piVar15 != (int *)(iRam20116fbc + 0x70)) {
                  FUN_0ca4ef40(6,0,0x2ccc6ca8,0x2cc66bd0,0x2cdfc560,piVar16,piVar15[0x23],
                               (char)piVar15[0x22]);
                  if ((*(uint *)(iVar4 + 0x80) < (uint)piVar15[0x23]) ||
                     (((piVar15[0x23] == *(uint *)(iVar4 + 0x80) && (piVar15[0x27] != 0)) &&
                      ((uVar18 == 1 || (*(byte *)(piVar15 + 0x22) == uVar18)))))) goto LAB_0c8b154c;
                  func_0x0c596e18(&puStack_228,0,0x100);
                  FUN_0ca46938(&puStack_228,0x100,0x2ccc5be8,
                               *(undefined4 *)(uVar18 * 4 + 0x20116f94),piVar16,0x2cc9d018);
                  func_0x0c596378(auStack_12b + 3,&puStack_228);
                  iVar5 = func_0x0c5975d8(auStack_12b + 3);
                  func_0x0c596378(auStack_12b + iVar5,0x2ccd9834);
                  iVar5 = FUN_0ca53f70(auStack_12b + 3,0);
                  if ((iVar5 == 0) && (iVar5 = FUN_0ca53f70(&puStack_228,0), iVar5 != 0)) {
                    FUN_0c8fcad8(auStack_12b + 3,&puStack_228);
                  }
                  else {
                    iVar5 = FUN_0ca53f70(&puStack_228,0);
                    if (iVar5 != 0) {
                      uVar10 = FUN_0ca57fd4(0x100);
                      iVar5 = FUN_0c8afc28(piVar16,uVar10,0x100);
                      if ((iVar5 < 0) || (iVar8 = FUN_0ca53f70(uVar10,0), iVar8 != 0)) {
                        iVar8 = FUN_0c8d2168(iStack_22c,0);
                        if (iVar8 == 0) {
                          FUN_0ca4ef40(3,0,0x2ccc6440,0x2cc66bd0,0x2cdfc498);
                        }
                        else {
                          iVar7 = FUN_0c8afcdc(iVar3,*(undefined4 *)(iVar8 + 0x10));
                          if (iVar7 < 0) {
                            FUN_0c8d21a0(iVar8);
                            FUN_0ca4ef40(3,0,0x2ccc6464,0x2cc66bd0,0x2cdfc498,iVar3);
                          }
                          else {
                            FUN_0c8d21a0(iVar8);
                          }
                        }
                        if (-1 < iVar5) goto LAB_0c8b1800;
                      }
                      else {
LAB_0c8b1800:
                        iVar3 = func_0x0c597140(uVar10,&puStack_228);
                        if (iVar3 != 0) {
                          FUN_0ca4ef40(6,0,0x2ccc6cdc,0x2cc66bd0,0x2cdfc560,uVar10,&puStack_228);
                          FUN_0c9136f0(&puStack_228);
                          FUN_0ca28f60(uVar10,&puStack_228);
                        }
                      }
                      FUN_0ca57f88(uVar10);
                    }
                  }
                  iVar3 = piVar15[0x24];
                  FUN_0ca4ef40(6,0,0x2ccc6d00,0x2cc66bd0,0x2cdfc560,piVar15[0x31]);
                  FUN_0c8afda0(iVar4,param_1,uVar18);
                  iVar5 = FUN_0c8ad9a4(iVar4,piVar15,uVar18);
                  if (iVar5 < 0) goto LAB_0c8b177a;
                  if (piVar15[0x31] != 0) {
                    FUN_0ca4ef40(6,0,0x2ccc6d1c,0x2cc66bd0,0x2cdfc560,piVar15[0x31]);
                    if (piVar15[0x31] != 0) {
                      FUN_0c8adf90();
                    }
                    piVar15[0x31] = 0;
                  }
                  *(short *)(piVar15 + 0x24) = (short)iVar3;
                  goto LAB_0c8b154c;
                }
                break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)(iRam20116fbc + 0x70));
          }
          if (param_2[2] != 0) {
            FUN_0c8adcbc(iVar4,uVar18);
            puVar9 = (undefined4 *)ps_record_2(1,0x10);
            if (puVar9 == (undefined4 *)0x0) {
              FUN_0ca4ef40(3,0,0x2ccc6c3c,0x2cc66bd0,0x2cdfc54c,iVar5,uVar10,uVar11);
            }
            else {
              iVar3 = FUN_0ca4e878(iVar3);
              puVar9[3] = iVar3;
              if (iVar3 == 0) {
                FUN_0ca57f88(puVar9);
              }
              else {
                *(byte *)(puVar9 + 2) = bVar2;
                *puVar9 = 0x20116f88;
                puVar9[1] = puRam20116f8c;
                *puRam20116f8c = puVar9;
                puRam20116f8c = puVar9;
              }
            }
            goto LAB_0c8b154c;
          }
          if ((*(ushort *)(iVar4 + 0x94) & 0x1002) == 0) {
LAB_0c8b1694:
            uVar11 = ((uint)*(byte *)(iVar4 + 0x95) << 0x1b) >> 0x1f;
            uVar12 = ((uint)*(byte *)(iVar4 + 0x95) << 0x1d) >> 0x1f;
            uVar13 = ((uint)*(byte *)(iVar4 + 0x94) << 0x1e) >> 0x1f;
            uVar14 = *(byte *)(iVar4 + 0x94) & 1;
            FUN_0ca4ef40(6,0,0x2ccc64f0,0x2cc66bd0,0x2cdfc50c,uVar14,uVar13,uVar12,uVar11);
            if (((*(ushort *)(iVar4 + 0x94) & 0x1403) == 0) ||
               (iVar5 = FUN_0c8ae138(iStack_22c,iVar4,uVar18), -1 < iVar5)) {
              FUN_0c8adcbc(iVar4,uVar18);
              if (bVar1 != 0) {
                iVar5 = FUN_0c8d2168(iStack_22c,0);
                if (iVar5 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc6440,0x2cc66bd0,0x2cdfc498,uVar14,uVar13,uVar12,uVar11);
                }
                else {
                  iVar8 = FUN_0c8afcdc(iVar3,*(undefined4 *)(iVar5 + 0x10));
                  if (iVar8 < 0) {
                    FUN_0c8d21a0(iVar5);
                    FUN_0ca4ef40(3,0,0x2ccc6464,0x2cc66bd0,0x2cdfc498,iVar3);
                  }
                  else {
                    FUN_0c8d21a0(iVar5);
                  }
                }
                FUN_0c8ae398(iStack_22c,iVar3,uVar18);
                if ((int)((uint)*(byte *)(iVar4 + 0x94) << 0x1b) < 0) {
                  puVar17 = auStack_12b + 3;
                  func_0x0c596bc8();
                  puStack_228 = (undefined1 *)0x0;
                  iStack_224 = 0;
                  func_0x0c596e18(puVar17,0,0x100);
                  FUN_0ca46938(puVar17,0x100,0x2ccc5be8,*(undefined4 *)(uVar18 * 4 + 0x20116f94),
                               iVar3,0x2ccc6a50);
                  iStack_224 = 0;
                  puStack_228 = puVar17;
                  FUN_0c8f7474(0x27,&puStack_228,1);
                  if (iStack_224 < 0) {
                    FUN_0ca4ef40(3,0,0x2ccc6a58,0x2cc66bd0,0x2cdfc560);
                    goto LAB_0c8b177a;
                  }
                }
              }
LAB_0c8b154c:
              FUN_0c8d2158(iVar4);
              FUN_0c8d207c(iStack_22c);
              return 0;
            }
          }
          else {
            func_0x0c596e18(auStack_12b + 3,0,0x100);
            FUN_0ca46938(auStack_12b + 3,0x100,0x2ccc5be8,*(undefined4 *)(uVar18 * 4 + 0x20116f94),
                         iVar3,0x2ccb23b8);
            iVar5 = FUN_0c9136f0(auStack_12b + 3);
            if (iVar5 == 0) {
              uVar10 = 0x2cdfc538;
            }
            else {
              func_0x0c596e18(auStack_12b + 3,0,0x100);
              FUN_0ca46938(auStack_12b + 3,0x100,0x2ccc5be8,*(undefined4 *)(uVar18 * 4 + 0x20116f94)
                           ,iVar3,0x2ccc5bf0);
              iVar5 = FUN_0c9136f0(auStack_12b + 3);
              if (iVar5 != 0) goto LAB_0c8b1694;
              uVar10 = 0x2cdfc524;
            }
            FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,uVar10,auStack_12b + 3);
            FUN_0ca4ef40(3,0,0x2ccc6c64,0x2cc66bd0,0x2cdfc560);
          }
          goto LAB_0c8b177a;
        }
        FUN_0ca4ef40(3,0,0x2ccc62cc,0x2cc66bd0,0x2cdfc560,iVar3);
      }
    }
  }
  iVar4 = 0;
  iStack_22c = 0;
LAB_0c8b177a:
  FUN_0c8d2158(iVar4);
  FUN_0c8d207c(iStack_22c);
  return 0xffffffff;
}


