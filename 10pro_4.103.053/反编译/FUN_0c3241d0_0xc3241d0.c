// FUN_0c3241d0 @ 0xc3241d0  (thumb)

int FUN_0c3241d0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  uint auStack_68 [17];
  
  uVar3 = *(uint *)(param_1 + 0x2b4);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (uVar3 < param_3 + 1U) {
    FUN_0c318edc(param_1,0xfffffffc);
    return -4;
  }
  iVar4 = uVar3 - (param_3 + 1U);
  if (iVar4 != -1) {
    *param_4 = iVar4;
  }
  uVar3 = *(uint *)(param_1 + 0xac);
  uVar7 = *(undefined4 *)(param_1 + 0x148);
  auStack_68[0] =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    bVar8 = (*(uint *)(param_1 + 0x238) & 0xc) != 0xc;
    if (bVar8) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xf;
    }
    *(bool *)(param_1 + 0x184) = bVar8;
    iVar4 = param_1 + 0xb0;
    if (*(int *)(param_1 + 0xa4) << 0x1e < 0) {
      iVar1 = FUN_0c28d124(iVar4,uVar2);
      if ((*(uint *)(param_1 + 0x238) & 0x300) == 0x300) {
        iVar1 = FUN_0c28ebf4(iVar4,0);
      }
LAB_0c32426c:
      if (iVar1 != 0) {
LAB_0c3242e6:
        FUN_0c318edc(param_1,iVar1);
        if (iVar1 == 1) {
          iVar1 = -7;
        }
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0c28d238(iVar4,uVar2,0x2cbe76e4,0x38);
      if (iVar1 != 0) {
        if ((*(uint *)(param_1 + 0x238) & 0x300) != 0x300) goto LAB_0c3242e6;
LAB_0c324262:
        iVar1 = FUN_0c28ebf4(iVar4,0);
        goto LAB_0c32426c;
      }
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 2;
      if ((*(uint *)(param_1 + 0x238) & 0x300) == 0x300) goto LAB_0c324262;
    }
    *(undefined4 *)(param_1 + 0xac) = uVar7;
    auStack_68[0] = param_2 - param_3;
    iVar1 = FUN_0c323e88(param_1,*(undefined4 *)(param_1 + 0x148),
                         *(int *)(param_1 + 0x2d0) + param_3,auStack_68,0,param_4);
    if (iVar1 == 1) {
      iVar4 = FUN_0c28d080(iVar4);
      if (iVar4 == 0) {
        iVar5 = *param_4;
        iVar6 = param_3 + iVar5 + 1;
        iVar4 = FUN_0c31bf40(param_1,iVar6);
        if (iVar4 == 0) goto LAB_0c3243ec;
        func_0x0c596e18(iVar4,0,iVar6);
        iVar1 = FUN_0c323e88(param_1,*(undefined4 *)(param_1 + 0x148),
                             *(int *)(param_1 + 0x2d0) + param_3,auStack_68,iVar4 + param_3,param_4)
        ;
        if (iVar1 == 1) {
          if (iVar5 == *param_4) {
            *(undefined1 *)(iVar5 + iVar4 + param_3) = 0;
            if (param_3 != 0) {
              func_0x0c595e30(iVar4,*(undefined4 *)(param_1 + 0x2d0),param_3);
            }
            uVar7 = *(undefined4 *)(param_1 + 0x2d0);
            *(int *)(param_1 + 0x2d4) = iVar6;
            *(int *)(param_1 + 0x2d0) = iVar4;
            FUN_0c31c09c(param_1,uVar7);
            if (param_2 - param_3 != auStack_68[0]) {
              FUN_0c31bcb0(param_1,0x2cbf734c);
            }
            goto LAB_0c3242a0;
          }
        }
        else if (iVar1 != 0) {
          FUN_0c31c09c(param_1,iVar4);
          goto LAB_0c3242a0;
        }
        FUN_0c31c09c(param_1,iVar4);
      }
      else {
        FUN_0c318edc(param_1,1);
      }
    }
    else if (iVar1 != 0) goto LAB_0c3242a0;
    iVar1 = -7;
  }
  else {
    FUN_0c31b608(auStack_68,0x40,4,0x2cbf72fc);
    FUN_0c31bc90(param_1,auStack_68);
LAB_0c3243ec:
    FUN_0c318edc(param_1,0xfffffffc);
    iVar1 = -4;
  }
LAB_0c3242a0:
  *(undefined4 *)(param_1 + 0xac) = 0;
  return iVar1;
}


