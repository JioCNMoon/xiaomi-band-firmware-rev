// FUN_0ca01d58 @ 0xca01d58  (thumb)

int FUN_0ca01d58(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r6;
  int in_r12;
  bool bVar11;
  uint *puStack_34;
  int iStack_2c;
  
  uVar8 = *(uint *)(param_1 + 0x14);
  uVar6 = uVar8;
  if (uVar8 == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x305,0);
  }
  else {
    if ((int)((uint)*(byte *)(uVar8 + 4) << 0x1c) < 0) {
      return -0x20;
    }
    unaff_r6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (unaff_r6 != 0) {
      puStack_34 = (uint *)(unaff_r6 + 8);
      bVar11 = *puStack_34 == 0x7fffffff;
      if (bVar11) {
        bVar1 = (bool)hasExclusiveAccess(puStack_34);
        in_r12 = 1;
        if (bVar1) {
          in_r12 = 0;
          *puStack_34 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (bVar11) {
        bVar11 = in_r12 == 0;
      }
      while ((!bVar11 && (iVar2 = FUN_0ca67ca8(puStack_34), iVar2 < 0))) {
        if ((iVar2 != -4) && (iVar2 != -0x7d)) {
          return iVar2;
        }
        bVar11 = *puStack_34 == 0x7fffffff;
        if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(puStack_34), bVar11)) {
          *puStack_34 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      iVar2 = FUN_0ca03d90(unaff_r6);
      if (iVar2 == 0) {
        if ((int)((uint)*(byte *)(uVar8 + 5) << 0x1f) < 0) {
          uVar3 = *(uint *)(param_1 + 8);
          uVar4 = *(uint *)(uVar8 + 0x18);
          iVar7 = *(int *)(param_1 + 0xc);
          iVar5 = *(int *)(uVar8 + 0x1c);
          if ((int)((iVar5 - iVar7) - (uint)(uVar4 < uVar3)) < 0 ==
              (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar4 < uVar3)))) {
            uVar9 = uVar4 - uVar3;
            if (param_3 <= uVar4 - uVar3) {
              uVar9 = param_3;
            }
            uVar3 = *(int *)(unaff_r6 + 0x18) - 1U & uVar3;
            if (uVar9 != 0) {
              iStack_2c = 0;
              do {
                iVar2 = FUN_0ca01844(param_1,1);
                uVar6 = uVar3;
                if (iVar2 < 0) break;
                uVar4 = FUN_0ca9dcb8(uVar9,0,*(undefined4 *)(unaff_r6 + 0x18),
                                     *(undefined4 *)(unaff_r6 + 0x1c));
                if ((uVar4 == 0) || (uVar3 != 0)) {
                  iVar2 = FUN_0ca05348(unaff_r6,uVar8,*(undefined4 *)(uVar8 + 0x28),
                                       *(undefined4 *)(uVar8 + 0x2c));
                  if (iVar2 < 0) break;
                  uVar6 = *(int *)(unaff_r6 + 0x18) - uVar3;
                  if (uVar9 < uVar6) {
                    uVar10 = 0;
                    uVar6 = uVar9;
                  }
                  else {
                    uVar10 = uVar9 + (uVar3 - *(int *)(unaff_r6 + 0x18));
                    uVar4 = *(uint *)(uVar8 + 0x28);
                    *(uint *)(uVar8 + 0x28) = uVar4 + 1;
                    *(char *)(uVar8 + 6) = *(char *)(uVar8 + 6) + -1;
                    *(uint *)(uVar8 + 0x2c) = *(int *)(uVar8 + 0x2c) + (uint)(0xfffffffe < uVar4);
                  }
                  func_0x0cbbb388(param_2,*(int *)(uVar8 + 0x40) + uVar3);
                }
                else {
                  uVar6 = (uint)*(byte *)(uVar8 + 6);
                  if (uVar4 <= *(byte *)(uVar8 + 6)) {
                    uVar6 = uVar4;
                  }
                  FUN_0ca0540c(unaff_r6,uVar8);
                  iVar2 = FUN_0ca03dd4(unaff_r6,param_2,*(undefined4 *)(uVar8 + 0x28),
                                       *(undefined4 *)(uVar8 + 0x2c),uVar6);
                  if (iVar2 < 0) break;
                  uVar3 = *(uint *)(uVar8 + 0x28);
                  *(uint *)(uVar8 + 0x28) = uVar3 + uVar6;
                  *(char *)(uVar8 + 6) = *(char *)(uVar8 + 6) - (char)uVar6;
                  *(uint *)(uVar8 + 0x2c) = *(int *)(uVar8 + 0x2c) + (uint)CARRY4(uVar3,uVar6);
                  uVar6 = uVar6 * *(int *)(unaff_r6 + 0x18);
                  uVar10 = uVar9 - uVar6;
                }
                param_2 = param_2 + uVar6;
                iVar2 = iStack_2c + uVar6;
                uVar4 = *(uint *)(param_1 + 8);
                uVar3 = uVar6 + uVar4;
                *(uint *)(param_1 + 8) = uVar3;
                *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,uVar4);
                uVar3 = *(int *)(unaff_r6 + 0x18) - 1U & uVar3;
                uVar6 = uVar3;
                uVar9 = uVar10;
                iStack_2c = iVar2;
              } while (uVar10 != 0);
            }
          }
        }
        else {
          iVar2 = -0xd;
        }
      }
      goto LAB_0ca01e98;
    }
  }
  iVar2 = FUN_0ca3dfe4(0x2ccf832c,0x315,unaff_r6);
LAB_0ca01e98:
  ExclusiveAccess(puStack_34);
  bVar11 = *puStack_34 != (*puStack_34 & 0x7fffffff);
  if (!bVar11) {
    *puStack_34 = 0x7fffffff;
    uVar6 = 0;
  }
  if (bVar11 || uVar6 != 0) {
    FUN_0ca67ffc(puStack_34);
  }
  return iVar2;
}


