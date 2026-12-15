// FUN_0c28c698 @ 0xc28c698  (thumb)

undefined4 FUN_0c28c698(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar3 = FUN_0c28c5e8(), iVar3 == -1)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      if (*(int *)(param_1 + 0x70) == 0) {
        return 0;
      }
      FUN_0c28aa0c(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    iVar6 = *(int *)(param_1 + 0x7c);
    iVar3 = 0;
    do {
      if (iVar6 == 0) {
        uVar5 = *(uint *)(param_1 + 0x78);
        uVar4 = *(uint *)(param_1 + 4);
        if (uVar4 < uVar5) {
LAB_0c28c75a:
          do {
            iVar3 = uVar5 - uVar4;
            if (0x3fffffff < iVar3) {
              iVar3 = 0x40000000;
            }
            iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x14),uVar4,iVar3);
            if (iVar3 < 0) goto LAB_0c28c6d8;
            uVar5 = *(uint *)(param_1 + 0x78);
            uVar4 = *(int *)(param_1 + 4) + iVar3;
            *(uint *)(param_1 + 4) = uVar4;
          } while (uVar4 < uVar5);
          iVar7 = *(int *)(param_1 + 0x7c);
          if (*(int *)(param_1 + 0x7c) == 0) {
            *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x1c);
            iVar7 = *(int *)(param_1 + 0x1c);
          }
        }
        else {
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
          *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x1c);
          iVar7 = *(int *)(param_1 + 0x1c);
        }
      }
      else {
        iVar7 = iVar6;
        if ((param_2 != 0) && ((param_2 != 4 || (iVar3 == 1)))) {
          uVar5 = *(uint *)(param_1 + 0x78);
          uVar4 = *(uint *)(param_1 + 4);
          if (uVar4 < uVar5) goto LAB_0c28c75a;
        }
      }
      iVar3 = FUN_0c28ab2c(param_1 + 0x6c,param_2);
      if (iVar3 == -2) {
        FUN_0c28bfb8(param_1,0xfffffffe,0x2cbe776c);
        return 0xffffffff;
      }
      iVar6 = *(int *)(param_1 + 0x7c);
    } while (iVar6 != iVar7);
    if (param_2 == 4) {
      iVar6 = 1;
    }
    if (param_2 == 4) {
      *(int *)(param_1 + 0x50) = iVar6;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x70);
    if (uVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0x6c);
      do {
        if (0x3fffffff < uVar4) {
          uVar4 = 0x40000000;
        }
        iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x14),iVar3,uVar4);
        if (iVar3 < 0) {
LAB_0c28c6d8:
          puVar1 = (undefined4 *)FUN_0ca40254();
          uVar2 = FUN_0ca4e8c0(*puVar1);
          FUN_0c28bfb8(param_1,0xffffffff,uVar2);
          return 0xffffffff;
        }
        uVar4 = *(int *)(param_1 + 0x70) - iVar3;
        iVar3 = *(int *)(param_1 + 0x6c) + iVar3;
        *(int *)(param_1 + 0x6c) = iVar3;
        *(uint *)(param_1 + 0x70) = uVar4;
      } while (uVar4 != 0);
    }
  }
  return 0;
}


