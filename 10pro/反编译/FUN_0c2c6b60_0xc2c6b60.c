// FUN_0c2c6b60 @ 0xc2c6b60  (thumb)

int FUN_0c2c6b60(int param_1,int param_2,int param_3,int *param_4)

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
    FUN_0c2bb930(param_1,0xfffffffc);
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
      iVar1 = FUN_0c22fb24(iVar4,uVar2);
      if ((*(uint *)(param_1 + 0x238) & 0x300) == 0x300) {
        iVar1 = FUN_0c2315f4(iVar4,0);
      }
LAB_0c2c6bfc:
      if (iVar1 != 0) {
LAB_0c2c6c76:
        FUN_0c2bb930(param_1,iVar1);
        if (iVar1 == 1) {
          iVar1 = -7;
        }
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0c22fc38(iVar4,uVar2,0x2cb400c8,0x38);
      if (iVar1 != 0) {
        if ((*(uint *)(param_1 + 0x238) & 0x300) != 0x300) goto LAB_0c2c6c76;
LAB_0c2c6bf2:
        iVar1 = FUN_0c2315f4(iVar4,0);
        goto LAB_0c2c6bfc;
      }
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 2;
      if ((*(uint *)(param_1 + 0x238) & 0x300) == 0x300) goto LAB_0c2c6bf2;
    }
    *(undefined4 *)(param_1 + 0xac) = uVar7;
    auStack_68[0] = param_2 - param_3;
    iVar1 = FUN_0c2c681c(param_1,*(undefined4 *)(param_1 + 0x148),
                         *(int *)(param_1 + 0x2d0) + param_3,auStack_68,0,param_4);
    if (iVar1 == 1) {
      iVar4 = FUN_0c22fa80(iVar4);
      if (iVar4 == 0) {
        iVar5 = *param_4;
        iVar6 = param_3 + iVar5 + 1;
        iVar4 = FUN_0c2be940(param_1,iVar6);
        if (iVar4 == 0) goto LAB_0c2c6d7e;
        func_0x0c4c8980(iVar4,0,iVar6);
        iVar1 = FUN_0c2c681c(param_1,*(undefined4 *)(param_1 + 0x148),
                             *(int *)(param_1 + 0x2d0) + param_3,auStack_68,iVar4 + param_3,param_4)
        ;
        if (iVar1 == 1) {
          if (iVar5 == *param_4) {
            uVar7 = *(undefined4 *)(param_1 + 0x2d0);
            *(undefined1 *)(iVar5 + iVar4 + param_3) = 0;
            if (param_3 != 0) {
              func_0x0c4c8db0(iVar4,uVar7,param_3);
            }
            *(int *)(param_1 + 0x2d0) = iVar4;
            *(int *)(param_1 + 0x2d4) = iVar6;
            FUN_0c2bea8c(param_1,uVar7);
            if (param_2 - param_3 != auStack_68[0]) {
              FUN_0c2be6bc(param_1,0x2cb4fc8c);
            }
            goto LAB_0c2c6c30;
          }
        }
        else if (iVar1 != 0) {
          FUN_0c2bea8c(param_1,iVar4);
          goto LAB_0c2c6c30;
        }
        FUN_0c2bea8c(param_1,iVar4);
      }
      else {
        FUN_0c2bb930(param_1,1);
      }
    }
    else if (iVar1 != 0) goto LAB_0c2c6c30;
    iVar1 = -7;
  }
  else {
    FUN_0c2be058(auStack_68,0x40,4,0x2cb4fc3c);
    long_page(param_1,auStack_68);
LAB_0c2c6d7e:
    FUN_0c2bb930(param_1,0xfffffffc);
    iVar1 = -4;
  }
LAB_0c2c6c30:
  *(undefined4 *)(param_1 + 0xac) = 0;
  return iVar1;
}


