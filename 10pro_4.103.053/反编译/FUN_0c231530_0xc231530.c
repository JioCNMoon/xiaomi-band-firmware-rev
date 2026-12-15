// FUN_0c231530 @ 0xc231530  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2313b6) */
/* WARNING: Removing unreachable block (ram,0x0c2313c6) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c231530(int param_1)

{
  undefined4 ******ppppppuVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  int *in_stack_00000004;
  int iStack_78;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 ******ppppppuStack_50;
  undefined4 *****pppppuStack_4c;
  int iStack_48;
  undefined1 auStack_44 [24];
  int iStack_2c;
  
  iVar11 = *in_stack_00000004;
  if ((in_stack_00000004[1] == -1) && (*(short *)(iVar11 + 6) == 0x1a)) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar11 + 0x20) + 0xc) + 0x20) + 5) == '\0') {
      FUN_0c22687c(param_1,0x2cbe26ac);
    }
    else {
      iVar3 = FUN_0c22b9a4(param_1,&ppppppuStack_50,in_stack_00000004[2],in_stack_00000004[3]);
      if (iVar3 == 0) {
        bVar16 = *(undefined4 *******)(iVar11 + 0x28) <= ppppppuStack_50;
        if (pppppuStack_4c == (undefined4 *****)0x0 && (uint)bVar16 <= pppppuStack_4c) {
          uVar7 = (uint)*(byte *)(*(ushort *)(iVar11 + 6) + 0x2cd8ae23);
          iVar11 = *(int *)(iVar11 + 0x24);
          iVar3 = (int)ppppppuStack_50 << uVar7;
          iVar8 = iVar11 + iVar3;
          if (iVar8 != 0) {
            piVar6 = (int *)in_stack_00000004[4];
            uVar17 = *(ulonglong *)(in_stack_00000004 + 4);
            if (0xfffffff4 < (uint)in_stack_00000004[5]) {
              *piVar6 = *piVar6 + 1;
            }
            iStack_64 = 0;
            do {
              iVar14 = (int)(uVar17 >> 0x20);
              uVar10 = (uint)uVar17;
              uVar9 = iVar14 + 0xb;
              uVar18 = CONCAT44(uVar9,uVar10);
              if (0x11 < uVar9) {
                uVar12 = iVar14 + 0x7ff8000c;
                uVar9 = uVar12 * 2 >> 0x15;
                if (uVar9 < 0x41e) {
                  uVar18 = FUN_0ca9d96c(uVar10,uVar12);
                  iVar14 = (int)uVar18 >> 0x1f;
                }
                else if (uVar9 < 0x453) {
                  uVar5 = (uVar12 & 0xfffff | 0x100000) << (uVar9 - 0x413 & 0xff) |
                          uVar10 << (uVar9 - 0x433 & 0xff);
                  uVar10 = uVar5 | uVar10 >> (0x20 - (uVar9 - 0x413) & 0xff);
                  if ((int)uVar12 < 0) {
                    uVar10 = -uVar10;
                  }
                  uVar18 = CONCAT44(uVar5,uVar10);
                  iVar14 = (int)uVar10 >> 0x1f;
                }
                else {
                  uVar18 = 0x45200000000;
                  iVar14 = 0;
                }
LAB_0c23160a:
                piVar6 = (int *)in_stack_00000004[6];
                uVar10 = in_stack_00000004[7];
                if (uVar10 < 0xfffffff5) {
                  if (uVar10 < 3) goto LAB_0c231638;
                  if (uVar10 + 0xb < 0x12) goto LAB_0c23161c;
                  uVar19 = CONCAT44(uVar10 + 0x7ff8000c,piVar6);
                }
                else {
                  *piVar6 = *piVar6 + 1;
LAB_0c23161c:
                  uVar19 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar18 >> 0x20),piVar6);
                  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
                  if (iVar4 == 6) {
                    return (int *)0x0;
                  }
                  uVar9 = iVar4 + 0xb;
                  if (uVar9 < 0x12) {
                    if (iVar4 != 0) {
                      uVar15 = FUN_0ca47fd4();
                      if (iStack_78 == 0) {
                        return (int *)0x0;
                      }
                      if (uVar10 != 0xffffffff) {
                        return (int *)0x0;
                      }
                      iVar11 = *(int *)(uVar9 + 0x10);
                      uVar7 = *(uint *)(iVar11 + ~((*(uint *)(iVar11 + 0x18) & 0x38) << 2 ^ 3));
                      goto joined_r0x0c2318dc;
                    }
LAB_0c231638:
                    uVar19 = FUN_0ca9d338();
                  }
                  else {
                    uVar19 = CONCAT44(iVar4 + 0x7ff8000c,(int)uVar19);
                  }
                }
                uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
                uVar15 = (undefined4)uVar19;
                iVar4 = FUN_0ca9d940(uVar15,uVar13,uVar15,uVar13);
                if ((iVar4 == 0) && (iVar4 = FUN_0ca9d92c(uVar15,uVar13,0,0x43e00000), iVar4 == 0))
                {
                  iVar4 = FUN_0ca9d8f0(uVar15,uVar13,0,0);
                  if (iVar4 == 0) {
                    lVar20 = FUN_0ca9de14(uVar15,uVar13);
                  }
                  else {
                    lVar20 = 0;
                  }
                  cVar2 = *(char *)(*(int *)(param_1 + 0x10) + 0xb4);
                }
                else {
                  cVar2 = *(char *)(*(int *)(param_1 + 0x10) + 0xb4);
                  lVar20 = 0x7fffffffffffffff;
                }
                if (cVar2 == '\0') {
                  piVar6 = (int *)FUN_0c226198(param_1,4,0x2cbe26d0);
                  return piVar6;
                }
                FUN_0ca4584c(0x200d2d5c);
                if (uVar7 == 3) {
                  if (*(int *)(iVar8 + 4) != iVar14 || *(int *)(iVar11 + iVar3) != (int)uVar18)
                  goto LAB_0c2317b6;
                }
                else if (*(int *)(iVar11 + iVar3) != (int)uVar18) {
LAB_0c2317b6:
                  FUN_0ca458a8(0x200d2d5c);
                  iVar11 = 0x8d;
                  uStack_60._4_4_ = &ppppppuStack_50;
                  if (0x8d < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
                    iVar11 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
                    piVar6 = *(int **)(iVar11 + 0x234);
                    if (((*(byte *)((int)piVar6 + 0xb) & 0xc0) != 0x40) &&
                       (piVar6[1] == -0x80000000)) {
                      piVar6 = *(int **)(iVar11 + 0xc4);
                    }
                    *piVar6 = *piVar6 + 1;
                    return piVar6;
                  }
                  piVar6 = (int *)0x0;
                  uVar15 = 0xc2313f7;
                  iVar3 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
                  uStack_54 = uVar15;
                  if (iVar11 == -8) {
LAB_0c231456:
                    uVar17 = CONCAT44(iVar11,piVar6);
                    iVar11 = *piVar6;
                    *piVar6 = iVar11 + 1;
                    uStack_60._4_4_ = &ppppppuStack_50;
                    if (piVar6[1] == -0x80000000) {
                      uVar18 = 0x300000000;
                      uStack_60._4_4_ = &ppppppuStack_50;
                      goto LAB_0c2314ae;
                    }
                  }
                  else {
                    if ((iVar11 == -1) && (*(short *)((int)piVar6 + 6) == 7)) {
                      iVar11 = piVar6[9];
                      piVar6 = (int *)piVar6[8];
                      if (iVar11 == -8) goto LAB_0c231456;
                    }
                    uVar17 = FUN_0c22687c(iVar3,0x2cbe1f0c);
                    if ((int)(uVar17 >> 0x20) == 6) {
                      return (int *)uVar17;
                    }
                    if (((int *)uVar17)[1] == -0x80000000) {
                      uVar18 = 0x300000000;
                      goto joined_r0x0c2314a8;
                    }
                  }
                  iVar14 = (int)uVar17;
                  iVar8 = *(int *)(iVar3 + 0x10);
                  iVar11 = *(int *)(iVar14 + 0xc);
                  if ((*(byte *)(iVar14 + 0xb) & 0xc0) != 0xc0) {
                    iVar11 = *(int *)(*(int *)(iVar8 + 0x34) +
                                     (*(int *)(iVar8 + 0x24) - 1U &
                                     *(uint *)(iVar14 + 8) & 0x3fffffff) * 4);
                    iVar4 = *(int *)(*(int *)(iVar8 + 0x38) + iVar11 * 4);
                    while (iVar4 != iVar14) {
                      if (iVar11 == 0) {
                        piVar6 = (int *)FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
                        return piVar6;
                      }
                      iVar11 = *(int *)(iVar4 + 0xc);
                      iVar4 = *(int *)(*(int *)(iVar8 + 0x38) + iVar11 * 4);
                    }
                  }
                  uVar18 = FUN_0c231374(iVar3,iVar11,1);
joined_r0x0c2314a8:
                  piVar6 = (int *)uVar18;
                  if (0xfffffff4ffffffff < uVar17) {
                    iVar11 = *(int *)uVar17 + -1;
LAB_0c2314ae:
                    piVar6 = (int *)uVar18;
                    *(int *)uVar17 = iVar11;
                    if (iVar11 < 1) {
                      FUN_0c2149a4(*(undefined4 *)(iVar3 + 0x10),(int)((ulonglong)uVar18 >> 0x20),
                                   (int *)uVar17,(int)(uVar17 >> 0x20));
                    }
                  }
                  return piVar6;
                }
                iStack_2c = iVar8;
                FUN_0ca452c0(auStack_44,0);
                ppppppuStack_50 = pppppppuRam200d2d54;
                iStack_48 = 1;
                ppppppuVar1 = pppppppuRam200d2d54 + 1;
                pppppppuRam200d2d54 = &ppppppuStack_50;
                *ppppppuVar1 = &ppppppuStack_50;
                pppppuStack_4c = (undefined4 *****)0x200d2d54;
                if (lVar20 == 0x7fffffffffffffff) {
                  FUN_0ca453e0(auStack_44,0x200d2d5c);
                  if (iStack_48 == 0) {
                    FUN_0ca458a8(0x200d2d5c);
                    FUN_0ca45308(auStack_44);
                    goto LAB_0c231746;
                  }
LAB_0c231722:
                  ppppppuStack_50[1] = pppppuStack_4c;
                  *pppppuStack_4c = ppppppuStack_50;
                  ppppppuStack_50 = (undefined4 ******)0x0;
                  pppppuStack_4c = (undefined4 *****)0x0;
                }
                else {
                  FUN_0ca61a5c(1,&uStack_60);
                  iVar11 = 1000;
                  lVar20 = FUN_0ca9dcb8((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),1000,0);
                  uStack_60 = lVar20 + CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                  iStack_58 = iVar11 * 1000000 + iStack_58;
                  if (999999999 < iStack_58) {
                    uStack_60 = uStack_60 + 1;
                    iStack_58 = iStack_58 + -1000000000;
                  }
                  iStack_64 = FUN_0ca45364(auStack_44,0x200d2d5c,&uStack_60);
                  if (iStack_48 != 0) goto LAB_0c231722;
                }
                FUN_0ca458a8(0x200d2d5c);
                FUN_0ca45308(auStack_44);
                if (iStack_64 == 0x6e) {
                  piVar6 = (int *)FUN_0c231374(param_1,0x8e,1);
                  return piVar6;
                }
LAB_0c231746:
                piVar6 = (int *)FUN_0c231374(param_1,0x8f,1);
                return piVar6;
              }
              if (uVar17 < 0x400000000) {
                iVar14 = (int)uVar10 >> 0x1f;
                goto LAB_0c23160a;
              }
              uVar17 = FUN_0c2217d4(param_1);
            } while ((int)(uVar17 >> 0x20) != 6);
          }
        }
        else {
          FUN_0c22b8a0(param_1,0x2cbe2514,ppppppuStack_50,(int)pppppuStack_4c - (uint)!bVar16);
        }
      }
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe24f8);
  }
  return (int *)0x0;
joined_r0x0c2318dc:
  if (uVar7 == 0) {
LAB_0c231910:
    FUN_0c231374(uVar15,iStack_78,1);
    iVar11 = FUN_0c2255e8(uVar15,0x38,uVar9,0xffffffff,0x38);
    return (int *)(iVar11 >> 0x1f);
  }
  iVar8 = uVar7 + 0x1fffffff;
  iVar3 = iVar11 + 0x30 + iVar8 * 8;
  if (*(int *)(iVar3 + 4) == 0x38) {
    if (((0x3f < *(byte *)(iVar3 + 3)) || (*(int *)(iVar8 * 8 + *(int *)(uVar9 + 0x14) + 4) != -7))
       || ((*(uint *)(*(int *)(*(int *)(uVar9 + 0x14) + iVar8 * 8) + 4) & 0x7fffffff) != 0)) {
      return (int *)0x0;
    }
    goto LAB_0c231910;
  }
  uVar7 = *(uint *)(iVar11 + 0x30 + iVar8 * 8) & 0x3ffffff;
  goto joined_r0x0c2318dc;
}


