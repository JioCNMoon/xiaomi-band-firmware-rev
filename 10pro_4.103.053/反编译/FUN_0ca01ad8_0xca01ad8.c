// FUN_0ca01ad8 @ 0xca01ad8  (thumb)

uint FUN_0ca01ad8(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r10;
  uint uVar10;
  bool bVar11;
  uint *puStack_38;
  uint uStack_2c;
  
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x3df,0);
  }
  else {
    if ((int)((uint)*(byte *)(iVar8 + 4) << 0x1c) < 0) {
      return 0xffffffe0;
    }
    unaff_r10 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (unaff_r10 != 0) {
      puStack_38 = (uint *)(unaff_r10 + 8);
      bVar11 = *puStack_38 == 0x7fffffff;
      if (bVar11) {
        bVar1 = (bool)hasExclusiveAccess(puStack_38);
        unaff_r5 = 1;
        if (bVar1) {
          unaff_r5 = 0;
          *puStack_38 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (bVar11) {
        bVar11 = unaff_r5 == 0;
      }
      while ((!bVar11 && (uVar3 = FUN_0ca67ca8(puStack_38), (int)uVar3 < 0))) {
        if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) {
          return uVar3;
        }
        bVar11 = *puStack_38 == 0x7fffffff;
        if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(puStack_38), bVar11)) {
          *puStack_38 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      uVar2 = FUN_0ca03d90(unaff_r10);
      uVar3 = uVar2;
      if (uVar2 == 0) {
        if ((int)((uint)*(byte *)(iVar8 + 5) << 0x1e) < 0) {
          iVar5 = *(int *)(iVar8 + 0x1c);
          bVar11 = ~param_3 < *(uint *)(iVar8 + 0x18);
          uVar3 = (0x7fffffff - iVar5) - (uint)bVar11;
          if ((int)uVar3 < 0 ==
              (SBORROW4(0x7fffffff,iVar5) != SBORROW4(0x7fffffff - iVar5,(uint)bVar11))) {
            uVar10 = *(int *)(unaff_r10 + 0x18) - 1U & *(uint *)(param_1 + 8);
            if (param_3 != 0) {
              uStack_2c = 0;
              do {
                uVar3 = FUN_0ca01844(param_1,0);
                uVar2 = uVar3;
                if ((int)uVar3 < 0) break;
                uVar2 = *(uint *)(unaff_r10 + 0x18);
                iVar5 = *(int *)(unaff_r10 + 0x1c);
                uVar3 = FUN_0ca9dcb8(param_3,0);
                if (uVar3 == 0) {
                  if (uVar10 == 0) {
                    if (-iVar5 < (int)(uint)(param_3 < uVar2)) {
                      iVar5 = *(int *)(iVar8 + 0x1c);
                      iVar6 = *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,*(uint *)(param_1 + 8))
                      ;
                      bVar11 = param_3 + *(uint *)(param_1 + 8) < *(uint *)(iVar8 + 0x18);
                      if ((int)((iVar6 - iVar5) - (uint)bVar11) < 0 !=
                          (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar11)))
                      goto LAB_0ca01b78;
                    }
                    uVar3 = FUN_0ca052f4(unaff_r10,iVar8);
                    uVar2 = uVar3;
                    if ((int)uVar3 < 0) break;
                    *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar8 + 0x28);
                    *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar8 + 0x2c);
                    uVar7 = *(uint *)(unaff_r10 + 0x18);
                    uVar3 = uVar7;
                    if (uVar7 <= param_3) goto LAB_0ca01b94;
LAB_0ca01c6c:
                    uVar7 = param_3;
                    param_3 = 0;
                  }
                  else {
LAB_0ca01b78:
                    uVar3 = FUN_0ca05348(unaff_r10,iVar8,*(undefined4 *)(iVar8 + 0x28),
                                         *(undefined4 *)(iVar8 + 0x2c));
                    uVar2 = uVar3;
                    if ((int)uVar3 < 0) break;
                    uVar3 = *(uint *)(unaff_r10 + 0x18);
                    uVar7 = uVar3 - uVar10;
                    if (param_3 < uVar7) goto LAB_0ca01c6c;
LAB_0ca01b94:
                    param_3 = param_3 + (uVar10 - uVar3);
                    uVar3 = *(uint *)(iVar8 + 0x28);
                    *(uint *)(iVar8 + 0x28) = uVar3 + 1;
                    *(char *)(iVar8 + 6) = *(char *)(iVar8 + 6) + -1;
                    *(uint *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + (uint)(0xfffffffe < uVar3);
                  }
                  func_0x0cbbb388(*(int *)(iVar8 + 0x40) + uVar10,param_2);
                  bVar4 = *(byte *)(iVar8 + 4) | 7;
                }
                else {
                  if (uVar10 != 0) goto LAB_0ca01b78;
                  uVar7 = (uint)*(byte *)(iVar8 + 6);
                  if (uVar3 <= *(byte *)(iVar8 + 6)) {
                    uVar7 = uVar3;
                  }
                  FUN_0ca0540c(unaff_r10,iVar8);
                  uVar3 = FUN_0ca03e08(unaff_r10,param_2,*(undefined4 *)(iVar8 + 0x28),
                                       *(undefined4 *)(iVar8 + 0x2c),uVar7);
                  uVar2 = uVar3;
                  if ((int)uVar3 < 0) break;
                  uVar3 = *(uint *)(iVar8 + 0x28);
                  *(uint *)(iVar8 + 0x28) = uVar3 + uVar7;
                  *(char *)(iVar8 + 6) = *(char *)(iVar8 + 6) - (char)uVar7;
                  *(uint *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + (uint)CARRY4(uVar3,uVar7);
                  uVar7 = uVar7 * *(int *)(unaff_r10 + 0x18);
                  bVar4 = *(byte *)(iVar8 + 4) | 4;
                  param_3 = param_3 - uVar7;
                }
                *(byte *)(iVar8 + 4) = bVar4;
                uVar2 = uStack_2c + uVar7;
                param_2 = param_2 + uVar7;
                uVar10 = uVar7 + *(uint *)(param_1 + 8);
                iVar6 = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar7,*(uint *)(param_1 + 8));
                *(uint *)(param_1 + 8) = uVar10;
                *(int *)(param_1 + 0xc) = iVar6;
                iVar9 = *(int *)(unaff_r10 + 0x18);
                uVar3 = *(uint *)(iVar8 + 0x18);
                iVar5 = *(int *)(iVar8 + 0x1c);
                if ((int)((iVar5 - iVar6) - (uint)(uVar3 < uVar10)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(uVar3 < uVar10)))) {
                  *(uint *)(iVar8 + 0x18) = uVar10;
                  *(int *)(iVar8 + 0x1c) = iVar6;
                }
                uVar10 = iVar9 - 1U & uVar10;
                uStack_2c = uVar2;
              } while (param_3 != 0);
            }
          }
          else {
            uVar2 = 0xffffffe5;
          }
        }
        else {
          uVar2 = 0xfffffff3;
        }
      }
      goto LAB_0ca01c76;
    }
  }
  uVar3 = FUN_0ca3dfe4(0x2ccf832c,0x3ef,unaff_r10);
  uVar2 = uVar3;
LAB_0ca01c76:
  ExclusiveAccess(puStack_38);
  bVar11 = *puStack_38 != (*puStack_38 & 0x7fffffff);
  if (!bVar11) {
    *puStack_38 = 0x7fffffff;
    uVar3 = 0;
  }
  if (bVar11 || uVar3 != 0) {
    FUN_0ca67ffc(puStack_38);
  }
  return uVar2;
}


