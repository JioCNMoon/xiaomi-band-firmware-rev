// FUN_0c24619c @ 0xc24619c  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c24619c(int param_1)

{
  ulonglong uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_r1;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int in_stack_00000000;
  int in_stack_00000004;
  int iVar23;
  int iStack_58;
  ulonglong *puStack_54;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [28];
  
  uVar19 = FUN_0c23f2f4();
  iVar7 = (int)(uVar19 >> 0x20);
  piVar2 = (int *)uVar19;
  if (iVar7 == 6) {
    return 0x600000000;
  }
  iVar23 = 0;
  uVar20 = FUN_0c245914(param_1,iVar7,piVar2,iVar7,0,0);
  iVar8 = (int)(uVar20 >> 0x20);
  piVar3 = (int *)uVar20;
  if (iVar8 == 6) goto joined_r0x0c2464d0;
  if (-1 < in_stack_00000000) {
    uVar16 = 0;
    puStack_54 = (ulonglong *)(in_stack_00000004 + -8);
    iVar14 = 0;
    iStack_58 = -1;
    iVar10 = iVar8;
    uVar1 = uVar19;
    do {
      piVar15 = (int *)uVar1;
      if ((int)(uVar1 >> 0x20) == -1) {
        uVar21 = FUN_0c223e3c(param_1,iVar10,piVar15,0xffffffff,0xcf,iVar23,piVar15,0xffffffff,0);
        iVar10 = (int)((ulonglong)uVar21 >> 0x20);
        if (iVar10 != 6) {
          if (iVar10 == 3) {
            uVar21 = FUN_0c226a2c(param_1,3,piVar15,0xffffffff);
            iVar10 = (int)uVar21;
          }
          else {
            uVar21 = FUN_0c215e58(param_1,iVar10,(int)uVar21,iVar10);
            iVar10 = (int)uVar21;
          }
          if (-1 < iVar10) {
            iVar10 = (int)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 == 0) {
              if ((int)((0x1fffff - iVar14) - (uint)(0xfffffffe < uVar16)) < 0 ==
                  (SBORROW4(0x1fffff,iVar14) !=
                  SBORROW4(0x1fffff - iVar14,(uint)(0xfffffffe < uVar16)))) goto LAB_0c2462c4;
            }
            else {
              iVar5 = FUN_0c2244bc(param_1,&uStack_48,piVar15,0xffffffff);
              iVar10 = iStack_44;
              uVar4 = uStack_48;
              if (iVar5 != 0) goto LAB_0c246386;
              if ((int)(iStack_44 + iVar14 + (uint)CARRY4(uStack_48,uVar16)) < 0x200000) {
                if ((int)(uint)(uStack_48 == 0) <= iStack_44) {
                  uVar13 = 0;
                  iVar5 = 0;
                  iVar11 = iStack_44;
                  do {
                    if (iVar5 < (int)(uint)(uVar13 < 0x80000000)) {
                      uVar21 = FUN_0c22af5c(param_1,iVar11,piVar15,0xffffffff,uVar13 | 0x80000000);
                      if ((int)uVar21 < 1) goto joined_r0x0c246446;
                      uVar21 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar15,
                                            0xffffffff,uVar13,iVar5);
                      if ((int)((ulonglong)uVar21 >> 0x20) == 6) goto LAB_0c246386;
LAB_0c24635c:
                      if (iVar14 == (int)uVar16 >> 0x1f) {
                        iVar23 = 0;
                        uVar9 = uVar16;
                      }
                      else {
                        uVar22 = FUN_0ca9d3b0(uVar16,iVar14);
                        uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
                        uVar9 = (uint)uVar22;
                        uVar17 = uVar12 & 0x7fffffff;
                        if (uVar17 < 0x7ff00000 || 0x7ff00000 - uVar17 < (uint)(uVar9 == 0)) {
                          iVar23 = uVar12 + 0x8007fff4;
                        }
                        else {
                          uVar9 = 0;
                          iVar23 = -0xc;
                        }
                      }
                      uVar21 = FUN_0c225a80(param_1,iVar23,piVar3,iVar8,uVar9,iVar23,uVar21,0x4007);
                      iVar11 = (int)((ulonglong)uVar21 >> 0x20);
                      if ((int)uVar21 < 0) goto LAB_0c246386;
                    }
                    else {
                      iVar23 = iVar5;
                      FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,iVar5 - (uint)(uVar13 < 0x80000000),
                                   uVar13);
                      uVar6 = func_0x0c5975d8(auStack_40);
                      uVar21 = FUN_0c2310e4(param_1,auStack_40,uVar6);
                      if ((int)((ulonglong)uVar21 >> 0x20) == 6) goto LAB_0c246386;
                      uVar21 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar21,1);
                      iVar11 = (int)uVar21;
                      if (iVar11 == 0) goto LAB_0c246386;
                      uVar21 = FUN_0c22af5c(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar15,
                                            0xffffffff,iVar11);
                      if (0 < (int)uVar21) {
                        uVar21 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar15,
                                              0xffffffff,iVar11,iVar23,piVar15,0xffffffff,0);
                        if ((int)((ulonglong)uVar21 >> 0x20) != 6) {
                          if (0xd3 < iVar11) {
                            FUN_0c212368(*(undefined4 *)(param_1 + 0x10));
                          }
                          goto LAB_0c24635c;
                        }
                        if (0xd3 < iVar11) {
                          FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar11);
                        }
                        goto LAB_0c246386;
                      }
                      if (0xd3 < iVar11) {
                        FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar11);
                        uVar21 = CONCAT44(extraout_r1,(int)uVar21);
                      }
joined_r0x0c246446:
                      iVar11 = (int)((ulonglong)uVar21 >> 0x20);
                      if ((int)uVar21 != 0) goto LAB_0c246386;
                    }
                    bVar18 = 0xfffffffe < uVar13;
                    uVar13 = uVar13 + 1;
                    iVar5 = iVar5 + (uint)bVar18;
                    bVar18 = 0xfffffffe < uVar16;
                    uVar16 = uVar16 + 1;
                    iVar14 = iVar14 + (uint)bVar18;
                  } while (iVar10 != iVar5 || uVar4 != uVar13);
                }
                goto LAB_0c246224;
              }
            }
LAB_0c2464d6:
            FUN_0c22687c(param_1,0x2cbe2acc);
          }
        }
        goto LAB_0c246386;
      }
      if ((int)((0x1fffff - iVar14) - (uint)(0xfffffffe < uVar16)) < 0 !=
          (SBORROW4(0x1fffff,iVar14) != SBORROW4(0x1fffff - iVar14,(uint)(0xfffffffe < uVar16))))
      goto LAB_0c2464d6;
      if (0xfffffff4ffffffff < uVar1) {
LAB_0c2462c4:
        *piVar15 = *piVar15 + 1;
      }
      if (iVar14 == (int)uVar16 >> 0x1f) {
        iVar23 = 0;
        uVar4 = uVar16;
      }
      else {
        uVar21 = FUN_0ca9d3b0(uVar16,iVar14);
        uVar13 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar4 = (uint)uVar21;
        uVar9 = uVar13 & 0x7fffffff;
        iVar10 = (0x7ff00000 - uVar9) - (uint)(uVar4 != 0);
        if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(uVar4 == 0)) {
          iVar23 = uVar13 + 0x8007fff4;
        }
        else {
          iVar23 = -0xc;
          uVar4 = 0;
        }
      }
      iVar10 = FUN_0c225a80(param_1,iVar10,piVar3,iVar8,uVar4,iVar23,uVar1,0x4007);
      if (iVar10 < 0) goto LAB_0c246386;
      bVar18 = 0xfffffffe < uVar16;
      uVar16 = uVar16 + 1;
      iVar14 = iVar14 + (uint)bVar18;
LAB_0c246224:
      iStack_58 = iStack_58 + 1;
      puStack_54 = puStack_54 + 1;
      if (in_stack_00000000 == iStack_58) goto LAB_0c2464fc;
      uVar1 = *puStack_54;
      iVar10 = in_stack_00000000;
    } while( true );
  }
  uVar16 = 0;
  in_stack_00000000 = iVar8;
  uVar4 = uVar16;
LAB_0c24652a:
  iVar23 = FUN_0c23b1cc(param_1,in_stack_00000000,piVar3,iVar8,0x32,iVar23,uVar16,uVar4,0x4000);
  if (-1 < iVar23) {
    if (uVar19 < 0xfffffff500000000) {
      return uVar20;
    }
    iVar23 = *piVar2;
    *piVar2 = iVar23 + -1;
    if (iVar23 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar7);
      return uVar20;
    }
    return uVar20;
  }
LAB_0c246386:
  if ((0xfffffff4ffffffff < uVar20) && (iVar23 = *piVar3, *piVar3 = iVar23 + -1, iVar23 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar3,iVar8);
  }
joined_r0x0c2464d0:
  if ((0xfffffff4ffffffff < uVar19) && (iVar23 = *piVar2, *piVar2 = iVar23 + -1, iVar23 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar7);
  }
  return 0x600000000;
LAB_0c2464fc:
  if (iVar14 == (int)uVar16 >> 0x1f) {
    uVar4 = 0;
  }
  else {
    uVar21 = FUN_0ca9d3b0(uVar16,iVar14);
    uVar4 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar16 = (uint)uVar21;
    uVar13 = uVar4 & 0x7fffffff;
    in_stack_00000000 = (0x7ff00000 - uVar13) - (uint)(uVar16 != 0);
    if (uVar13 < 0x7ff00000 || 0x7ff00000 - uVar13 < (uint)(uVar16 == 0)) {
      uVar4 = uVar4 + 0x8007fff4;
    }
    else {
      uVar16 = 0;
      uVar4 = 0xfffffff4;
    }
  }
  goto LAB_0c24652a;
}


