// FUN_0c1d50e0 @ 0xc1d50e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1d50e0(int param_1)

{
  undefined4 ******ppppppuVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  longlong lVar19;
  int *in_stack_00000004;
  undefined1 auStack_b0 [28];
  uint uStack_94;
  int iStack_90;
  int *piStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 ******ppppppuStack_50;
  undefined4 *****pppppuStack_4c;
  int iStack_48;
  undefined1 auStack_44 [20];
  int iStack_30;
  
  piVar14 = &iStack_78;
  iVar9 = *in_stack_00000004;
  iVar11 = in_stack_00000004[2];
  uVar12 = in_stack_00000004[3];
  if ((in_stack_00000004[1] == -1) && (*(short *)(iVar9 + 6) == 0x1a)) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar9 + 0x20) + 0xc) + 0x20) + 5) == '\0') {
      ActResBP(param_1,0x2cb3b314);
    }
    else {
      iStack_64 = FUN_0c1cf390(param_1,&ppppppuStack_50,iVar11,uVar12);
      if (iStack_64 == 0) {
        bVar16 = *(undefined4 *******)(iVar9 + 0x28) <= ppppppuStack_50;
        if (pppppuStack_4c == (undefined4 *****)0x0 && (uint)bVar16 <= pppppuStack_4c) {
          uStack_68 = (uint)*(byte *)(*(ushort *)(iVar9 + 6) + 0x2cce9e6b);
          iStack_74 = *(int *)(iVar9 + 0x24);
          iStack_70 = (int)ppppppuStack_50 << uStack_68;
          iStack_6c = iStack_74 + iStack_70;
          if (iStack_6c != 0) {
            piVar4 = (int *)in_stack_00000004[4];
            uVar17 = *(ulonglong *)(in_stack_00000004 + 4);
            if (0xfffffff4 < (uint)in_stack_00000004[5]) {
              *piVar4 = *piVar4 + 1;
            }
            iStack_64 = 0;
            do {
              iVar9 = (int)(uVar17 >> 0x20);
              uVar8 = (uint)uVar17;
              uVar7 = iVar9 + 0xb;
              uVar18 = CONCAT44(uVar7,uVar8);
              if (0x11 < uVar7) {
                uVar12 = iVar9 + 0x7ff8000c;
                uVar7 = uVar12 * 2 >> 0x15;
                if (uVar7 < 0x41e) {
                  uVar18 = FUN_0c67e40c(uVar8,uVar12);
                  iVar9 = (int)uVar18 >> 0x1f;
                }
                else if (uVar7 < 0x453) {
                  uVar5 = (uVar12 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) |
                          uVar8 << (uVar7 - 0x433 & 0xff);
                  uVar8 = uVar5 | uVar8 >> (0x20 - (uVar7 - 0x413) & 0xff);
                  if ((int)uVar12 < 0) {
                    uVar8 = -uVar8;
                  }
                  uVar18 = CONCAT44(uVar5,uVar8);
                  iVar9 = (int)uVar8 >> 0x1f;
                }
                else {
                  uVar18 = 0x45200000000;
                  iVar9 = 0;
                }
LAB_0c1d51ba:
                uVar7 = (uint)uVar18;
                piVar4 = (int *)in_stack_00000004[6];
                uVar8 = in_stack_00000004[7];
                if (uVar8 < 0xfffffff5) {
                  if (uVar8 < 3) goto LAB_0c1d51e8;
                  if (uVar8 + 0xb < 0x12) goto LAB_0c1d51cc;
                  uVar18 = CONCAT44(uVar8 + 0x7ff8000c,piVar4);
                }
                else {
                  *piVar4 = *piVar4 + 1;
LAB_0c1d51cc:
                  uVar18 = FUN_0c1c4fdc(param_1,(int)((ulonglong)uVar18 >> 0x20),piVar4);
                  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
                  if (iVar3 == 6) {
                    return 0;
                  }
                  uVar5 = iVar3 + 0xb;
                  if (uVar5 < 0x12) {
                    if (iVar3 != 0) {
                      uVar15 = 0xc1d5457;
                      uVar18 = heapcheck();
                      iVar3 = (int)uVar18;
                      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
                      uVar6 = uVar5;
                      uVar10 = uVar7;
                      if (iVar3 != 0) {
                        piStack_8c = in_stack_00000004;
                        piVar14 = (int *)auStack_b0;
                        if (iStack_78 == 0) {
                          return 0;
                        }
                        if (uVar8 != 0xffffffff) {
                          return 0;
                        }
                        uVar6 = *(uint *)(uVar5 + 0x10);
                        iVar9 = iStack_78;
                        uVar10 = uVar5;
                        uStack_94 = uVar7;
                        iStack_90 = param_1;
                        puStack_88 = (undefined1 *)&iStack_78;
                        iStack_84 = iVar11;
                        uStack_80 = uVar12;
                        uStack_7c = uVar15;
                      }
                      uVar12 = *(uint *)(uVar6 + ~((*(uint *)(uVar6 + 0x18) & 0x38) << 2 ^ 3));
                      goto joined_r0x0c1d5490;
                    }
LAB_0c1d51e8:
                    uVar18 = FUN_0c67ddd8();
                  }
                  else {
                    uVar18 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar18);
                  }
                }
                uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar15 = (undefined4)uVar18;
                iVar11 = FUN_0c67e3e0(uVar15,uVar13,uVar15,uVar13);
                if ((iVar11 == 0) &&
                   (iVar11 = FUN_0c67e3cc(uVar15,uVar13,0,0x43e00000), iVar11 == 0)) {
                  iVar11 = FUN_0c67e390(uVar15,uVar13,0,0);
                  if (iVar11 == 0) {
                    lVar19 = _fusion_center_update_device(uVar15,uVar13);
                  }
                  else {
                    lVar19 = 0;
                  }
                  cVar2 = *(char *)(*(int *)(param_1 + 0x10) + 0xb4);
                }
                else {
                  cVar2 = *(char *)(*(int *)(param_1 + 0x10) + 0xb4);
                  lVar19 = 0x7fffffffffffffff;
                }
                if (cVar2 == '\0') {
                  iVar9 = ActResBP(param_1,0x2cb3b338);
                  return iVar9;
                }
                FUN_0c129b1c(0x200c9834);
                if (uStack_68 == 3) {
                  if (*(int *)(iStack_6c + 4) != iVar9 || *(uint *)(iStack_74 + iStack_70) != uVar7)
                  goto LAB_0c1d5368;
                }
                else if (*(uint *)(iStack_74 + iStack_70) != uVar7) {
LAB_0c1d5368:
                  FUN_0c144f08(0x200c9834);
                  iVar9 = FUN_0c1d4e28(param_1,0x8d,1);
                  return iVar9;
                }
                iStack_30 = iStack_6c;
                FUN_0c129968(auStack_44,0);
                ppppppuStack_50 = pppppppuRam200c982c;
                iStack_48 = 1;
                ppppppuVar1 = pppppppuRam200c982c + 1;
                pppppppuRam200c982c = &ppppppuStack_50;
                *ppppppuVar1 = &ppppppuStack_50;
                pppppuStack_4c = (undefined4 *****)0x200c982c;
                if (lVar19 == 0x7fffffffffffffff) {
                  KZp(auStack_44,0x200c9834);
                  if (iStack_48 == 0) {
                    FUN_0c144f08(0x200c9834);
                    FUN_0c129998(auStack_44);
                    goto LAB_0c1d52f8;
                  }
LAB_0c1d52d4:
                  ppppppuStack_50[1] = pppppuStack_4c;
                  *pppppuStack_4c = ppppppuStack_50;
                  ppppppuStack_50 = (undefined4 ******)0x0;
                  pppppuStack_4c = (undefined4 *****)0x0;
                }
                else {
                  FUN_0c141fe0(0,&uStack_60);
                  iVar9 = 1000;
                  lVar19 = FUN_0c67e758((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),1000,0);
                  uStack_60 = lVar19 + CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                  iStack_58 = iVar9 * 1000000 + iStack_58;
                  if (999999999 < iStack_58) {
                    uStack_60 = uStack_60 + 1;
                    iStack_58 = iStack_58 + -1000000000;
                  }
                  iStack_64 = FUN_0c1299e4(auStack_44,0x200c9834,&uStack_60);
                  if (iStack_48 != 0) goto LAB_0c1d52d4;
                }
                FUN_0c144f08(0x200c9834);
                FUN_0c129998(auStack_44);
                if (iStack_64 == 0x6e) {
                  iVar9 = FUN_0c1d4e28(param_1,0x8e,1);
                  return iVar9;
                }
LAB_0c1d52f8:
                iVar9 = FUN_0c1d4e28(param_1,0x8f,1);
                return iVar9;
              }
              if (uVar17 < 0x400000000) {
                iVar9 = (int)uVar8 >> 0x1f;
                goto LAB_0c1d51ba;
              }
              uVar17 = FUN_0c1c4fdc(param_1);
            } while ((int)(uVar17 >> 0x20) != 6);
          }
        }
        else {
          FUN_0c1cf28c(param_1,0x2cb3b178,ppppppuStack_50,(int)pppppuStack_4c - (uint)!bVar16);
        }
      }
    }
  }
  else {
    ActResBP(param_1,0x2cb3b15c);
  }
  return 0;
joined_r0x0c1d5490:
  if (uVar12 == 0) {
LAB_0c1d54c4:
    uVar18 = FUN_0c1d4e28(iVar3,iVar9,1);
    *(undefined8 *)(piVar14 + 2) = uVar18;
    piVar14[4] = 1;
    *piVar14 = 0x38;
    iVar9 = FUN_0c1c8f68(iVar3,0x38,uVar10,0xffffffff);
    return iVar9 >> 0x1f;
  }
  iVar11 = uVar12 + 0x1fffffff;
  if (*(int *)(uVar6 + (iVar11 * 2 + 0xd) * 4) == 0x38) {
    if (((0x3f < *(byte *)(uVar6 + iVar11 * 8 + 0x33)) ||
        (*(int *)(iVar11 * 8 + *(int *)(uVar10 + 0x14) + 4) != -7)) ||
       ((*(uint *)(*(int *)(*(int *)(uVar10 + 0x14) + iVar11 * 8) + 4) & 0x7fffffff) != 0)) {
      return 0;
    }
    goto LAB_0c1d54c4;
  }
  uVar12 = *(uint *)(uVar6 + (iVar11 * 2 + 0xc) * 4) & 0x3ffffff;
  goto joined_r0x0c1d5490;
}


