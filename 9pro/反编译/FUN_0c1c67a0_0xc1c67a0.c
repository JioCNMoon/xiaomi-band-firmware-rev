//  @ 0xc1c67a0  (thumb)

void FUN_0c1c67a0(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  undefined4 uVar11;
  int iVar12;
  short sVar13;
  code *pcVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined4 uStack_38;
  short sStack_34;
  short sStack_32;
  
  uVar11 = func_0x0c0e10b8();
  if (param_1 == 0) {
    piRam200bf4a4 = piRam200b3750;
  }
  else {
    piRam200bf4a4 = *(int **)(param_1 + 0xc);
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  }
  if (*(code **)(*piRam200bf4a4 + 0x4c) != (code *)0x0) {
    (**(code **)(*piRam200bf4a4 + 0x4c))();
  }
  FUN_0c1bc880(piRam200bf4a4[4]);
  if (piRam200bf4a4[5] != 0) {
    FUN_0c1bc880();
  }
  FUN_0c1bc880(piRam200bf4a4[7]);
  FUN_0c1bc880(piRam200bf4a4[8]);
  if (piRam200bf4a4[4] == 0) {
    *(undefined2 *)(piRam200bf4a4 + 0x55) = 0;
    func_0x0c1d97ec(2,0x2c67dbda,0x144,0x2c67e13d,0x2c67dee2);
  }
  else {
    for (uVar18 = 0; uVar18 < *(ushort *)(piRam200bf4a4 + 0x55); uVar18 = uVar18 + 1) {
      if (*(char *)((int)piRam200bf4a4 + uVar18 + 0x134) == '\0') {
        for (uVar21 = 0; piVar16 = piRam200bf4a4, uVar21 < *(ushort *)(piRam200bf4a4 + 0x55);
            uVar21 = uVar21 + 1) {
          if ((*(char *)((int)piRam200bf4a4 + uVar21 + 0x134) == '\0') && (uVar18 != uVar21)) {
            sVar10 = (short)piRam200bf4a4[uVar18 * 2 + 0xd];
            sVar6 = (short)piRam200bf4a4[uVar21 * 2 + 0xe];
            if (sVar10 <= sVar6) {
              sVar1 = (short)piRam200bf4a4[uVar18 * 2 + 0xe];
              sVar2 = (short)piRam200bf4a4[uVar21 * 2 + 0xd];
              if (sVar2 <= sVar1) {
                sVar13 = *(short *)((int)piRam200bf4a4 + uVar18 * 8 + 0x36);
                sVar3 = *(short *)((int)piRam200bf4a4 + uVar21 * 8 + 0x3a);
                if (sVar13 <= sVar3) {
                  sVar4 = *(short *)((int)piRam200bf4a4 + uVar18 * 8 + 0x3a);
                  sVar5 = *(short *)((int)piRam200bf4a4 + uVar21 * 8 + 0x36);
                  if (sVar5 <= sVar4) {
                    if (sVar2 <= sVar10) {
                      sVar10 = sVar2;
                    }
                    if (sVar5 <= sVar13) {
                      sVar13 = sVar5;
                    }
                    sStack_34 = sVar6;
                    if (sVar6 < sVar1) {
                      sStack_34 = sVar1;
                    }
                    sStack_32 = sVar3;
                    if (sVar3 < sVar4) {
                      sStack_32 = sVar4;
                    }
                    uStack_38 = CONCAT22(sVar13,sVar10);
                    uVar20 = func_0x0c1d79dc(&uStack_38);
                    iVar17 = func_0x0c1d79dc(piVar16 + uVar18 * 2 + 0xd);
                    iVar19 = func_0x0c1d79dc(piVar16 + uVar21 * 2 + 0xd);
                    if (uVar20 < (uint)(iVar19 + iVar17)) {
                      FUN_0c1ba580(piVar16 + uVar18 * 2 + 0xd,&uStack_38);
                      *(undefined1 *)((int)piVar16 + uVar21 + 0x134) = 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iRam200bf530 = 0;
    if (*(ushort *)(piRam200bf4a4 + 0x55) != 0) {
      if (*(code **)(*piRam200bf4a4 + 0x48) != (code *)0x0) {
        (**(code **)(*piRam200bf4a4 + 0x48))();
      }
      piVar16 = piRam200bf4a4;
      uVar18 = (uint)*(ushort *)(piRam200bf4a4 + 0x55);
      do {
        uVar21 = uVar18 - 1;
        if (uVar21 == 0xffffffff) {
          uVar21 = 0;
          break;
        }
        iVar17 = uVar18 + 0x133;
        uVar18 = uVar21;
      } while (*(char *)((int)piRam200bf4a4 + iVar17) != '\0');
      *(byte *)(*(int *)(*piRam200bf4a4 + 0xc) + 0x18) =
           *(byte *)(*(int *)(*piRam200bf4a4 + 0xc) + 0x18) & 0xfe;
      *(byte *)(*(int *)(*piVar16 + 0xc) + 0x18) = *(byte *)(*(int *)(*piVar16 + 0xc) + 0x18) & 0xfd
      ;
      *(byte *)(piVar16 + 10) = *(byte *)(piVar16 + 10) | 4;
      for (uVar18 = 0; piVar16 = piRam200bf4a4,
          (int)uVar18 < (int)(uint)*(ushort *)(piRam200bf4a4 + 0x55); uVar18 = uVar18 + 1) {
        if (*(char *)((int)piRam200bf4a4 + uVar18 + 0x134) == '\0') {
          if (uVar18 == uVar21) {
            *(byte *)(*(int *)(*piRam200bf4a4 + 0xc) + 0x18) =
                 *(byte *)(*(int *)(*piRam200bf4a4 + 0xc) + 0x18) | 1;
          }
          *(byte *)(*(int *)(*piVar16 + 0xc) + 0x18) =
               *(byte *)(*(int *)(*piVar16 + 0xc) + 0x18) & 0xfd;
          iVar19 = uVar18 * 8;
          iVar17 = *(int *)(*piVar16 + 0x60);
          *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(*(int *)(*piVar16 + 0xc) + 8);
          iVar23 = *piVar16;
          if ((*(byte *)(iVar23 + 0x10) & 3) == 0) {
            iVar7 = piVar16[uVar18 * 2 + 0xe];
            sVar10 = *(short *)((int)piVar16 + iVar19 + 0x3a);
            iVar22 = (int)sVar10;
            iVar8 = piVar16[uVar18 * 2 + 0xd];
            uVar15 = (uint)(short)((sVar10 + 1) - *(short *)((int)piVar16 + iVar19 + 0x36));
            iVar12 = func_0x0c1d7920(piVar16);
            uVar20 = *(uint *)(*(int *)(iVar23 + 0xc) + 0xc) /
                     (uint)(int)(short)(((short)iVar7 + 1) - (short)iVar8);
            if (iVar12 <= iVar22) {
              iVar22 = (int)(short)((short)iVar12 + -1);
            }
            if ((int)uVar15 <= (int)uVar20) {
              uVar20 = uVar15;
            }
            uVar15 = uVar20;
            if (*(int *)(iVar23 + 0x18) != 0) {
              uStack_38 = 0;
              sStack_34 = 0;
              sVar10 = (short)uVar20;
              do {
                sVar6 = sVar10 + -1;
                sStack_32 = sVar6;
                (**(code **)(*piRam200bf4a4 + 0x18))(*piRam200bf4a4,&uStack_38);
                uVar15 = (int)sStack_32 + 1;
                if ((int)(short)((short)uVar15 - uStack_38._2_2_) <= (int)uVar20) {
                  if (0 < sVar10) goto LAB_0c1c6bd8;
                  break;
                }
                sVar10 = sVar6;
              } while (0 < sVar6);
              func_0x0c1d97ec(2,0x2c67dbda,0x3ed,0x2c67e125,0x2c67defc);
              uVar15 = 0;
            }
LAB_0c1c6bd8:
            iVar23 = 0;
            for (sVar10 = *(short *)((int)piVar16 + iVar19 + 0x36); piVar9 = piRam200bf4a4,
                (int)((int)sVar10 + uVar15 + -1) <= iVar22; sVar10 = sVar10 + (short)uVar15) {
              sStack_34 = (short)piVar16[uVar18 * 2 + 0xe];
              uStack_38 = CONCAT22(sVar10,(short)piVar16[uVar18 * 2 + 0xd]);
              *(undefined4 **)(iVar17 + 8) = &uStack_38;
              *(undefined4 **)(iVar17 + 0xc) = &uStack_38;
              *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(*(int *)(*piVar9 + 0xc) + 8);
              iVar19 = (int)(short)((short)uVar15 + -1 + sVar10);
              iVar23 = iVar19;
              if (iVar22 <= iVar19) {
                iVar23 = iVar22;
              }
              sStack_32 = (short)iVar23;
              if (iVar22 <= iVar19) {
                *(byte *)(*(int *)(*piVar9 + 0xc) + 0x18) =
                     *(byte *)(*(int *)(*piVar9 + 0xc) + 0x18) | 2;
              }
              refresh_timer(iVar17);
            }
            if (iVar22 != iVar23) {
              sStack_34 = (short)piVar16[uVar18 * 2 + 0xe];
              uStack_38 = CONCAT22(sVar10,(short)piVar16[uVar18 * 2 + 0xd]);
              sStack_32 = (short)iVar22;
              *(undefined4 **)(iVar17 + 8) = &uStack_38;
              *(undefined4 **)(iVar17 + 0xc) = &uStack_38;
              *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(*(int *)(*piVar9 + 0xc) + 8);
              *(byte *)(*(int *)(*piVar9 + 0xc) + 0x18) =
                   *(byte *)(*(int *)(*piVar9 + 0xc) + 0x18) | 2;
              goto LAB_0c1c6b08;
            }
          }
          else {
            sVar10 = func_0x0c1d78fc(piVar16);
            sStack_32 = func_0x0c1d7920(piVar16);
            sStack_34 = sVar10 + -1;
            sStack_32 = sStack_32 + -1;
            uStack_38 = 0;
            *(undefined4 **)(iVar17 + 8) = &uStack_38;
            iVar19 = *(int *)(*piVar16 + 0xc);
            if ((*(byte *)(*piVar16 + 0x10) & 2) == 0) {
              *(byte *)(iVar19 + 0x18) =
                   *(byte *)(iVar19 + 0x18) & 0xfd | (byte)((*(uint *)(iVar19 + 0x18) & 1) << 1);
              *(int **)(iVar17 + 0xc) = piVar16 + uVar18 * 2 + 0xd;
            }
            else {
              *(byte *)(iVar19 + 0x18) = *(byte *)(iVar19 + 0x18) | 2;
              *(undefined4 **)(iVar17 + 0xc) = &uStack_38;
            }
LAB_0c1c6b08:
            refresh_timer(iVar17);
          }
          iVar17 = func_0x0c1d79dc(piRam200bf4a4 + uVar18 * 2 + 0xd);
          iRam200bf530 = iVar17 + iRam200bf530;
        }
      }
      *(byte *)(piRam200bf4a4 + 10) = *(byte *)(piRam200bf4a4 + 10) & 0xfb;
    }
    piVar16 = piRam200bf4a4;
    if ((short)piRam200bf4a4[0x55] != 0) {
      if ((int)((uint)*(byte *)(*piRam200bf4a4 + 0x10) << 0x1e) < 0) {
        sVar10 = func_0x0c1d78fc(piRam200bf4a4);
        sStack_32 = func_0x0c1d7920(piVar16);
        sStack_32 = sStack_32 + -1;
        sStack_34 = sVar10 + -1;
        uStack_38 = 0;
        *(undefined4 **)(*(int *)(*piVar16 + 0x60) + 8) = &uStack_38;
        FUN_0c1c3150(piVar16);
      }
      func_0x0c066740(piRam200bf4a4 + 0xd,0x100);
      func_0x0c066740(piRam200bf4a4 + 0x4d,0x20);
      *(undefined2 *)(piRam200bf4a4 + 0x55) = 0;
      uVar11 = func_0x0c1d967e(uVar11);
      pcVar14 = *(code **)(*piRam200bf4a4 + 0x24);
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(*piRam200bf4a4,uVar11,iRam200bf530);
      }
    }
    iVar17 = 0;
    piVar16 = (int *)0x200bf4b0;
    do {
      if (*piVar16 != 0) {
        func_0x0c1d8498();
        *piVar16 = 0;
        *(byte *)(iVar17 * 8 + 0x200bf4b6) = *(byte *)(iVar17 * 8 + 0x200bf4b6) & 0xfe;
        *(undefined2 *)(piVar16 + 1) = 0;
      }
      iVar17 = iVar17 + 1;
      piVar16 = piVar16 + 2;
    } while (iVar17 != 0x10);
    iVar17 = 0;
    piVar16 = (int *)0x200bf3a0;
    do {
      if (*piVar16 != 0) {
        func_0x0c1d8498();
      }
      iVar17 = iVar17 + 7;
      func_0x0c066740(piVar16,0x1c);
      piVar16 = piVar16 + 7;
    } while (iVar17 != 0x1c);
    if (*(code **)(*piRam200bf4a4 + 0x50) != (code *)0x0) {
      (**(code **)(*piRam200bf4a4 + 0x50))();
    }
  }
  return;
}


