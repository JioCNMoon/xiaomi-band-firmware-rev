// FUN_0c606e14 @ 0xc606e14  (thumb)

void FUN_0c606e14(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_1d8 [436];
  
  uVar10 = param_1;
  uVar11 = param_2;
  FUN_0ca4ef40(6,0,0x2cc477b4,0x2cc454b0,0x2cdc5994,param_1,param_2);
  if (iRam20105310 == 0) {
    iVar2 = func_0x0c596910(0x3c);
    iRam20105310 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0,0x2cdc5994,uVar10,uVar11);
      return;
    }
    uVar5 = FUN_0c5fc8d0();
    *(undefined4 *)(iVar2 + 0x2c) = uVar5;
    iVar2 = iRam20105310;
    iVar7 = *(int *)(iRam20105310 + 0x2c);
    if (iVar7 != 0) {
      uVar5 = (**(code **)(iVar7 + 0x24))(iVar7,0,0,0);
      *(undefined4 *)(iVar2 + 0x30) = uVar5;
      iVar2 = iRam20105310;
      uVar5 = (**(code **)(*(int *)(iRam20105310 + 0x2c) + 0x28))
                        (*(int *)(iRam20105310 + 0x2c),0,0,0);
      *(undefined4 *)(iVar2 + 0x34) = uVar5;
      iVar2 = iRam20105310;
      uVar5 = (**(code **)(*(int *)(iRam20105310 + 0x2c) + 0x30))
                        (*(int *)(iRam20105310 + 0x2c),0,0,0);
      iVar7 = iRam20105310;
      *(undefined4 *)(iVar2 + 0x38) = uVar5;
      (**(code **)(*(int *)(iVar7 + 0x2c) + 0xc))();
      goto LAB_0c606e46;
    }
    FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0,0x2cdc5994,uVar10,uVar11);
joined_r0x0c607180:
    if (iRam20105310 != 0) {
      func_0x0c596b38();
    }
    iRam20105310 = 0;
  }
  else {
LAB_0c606e46:
    if (*(int *)(iRam20105310 + 0x14) != 0) {
      *(uint *)(iRam20105310 + 0x10) = *(uint *)(iRam20105310 + 0x10) | param_1;
      uRam20105314 = param_2;
      return;
    }
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    if ((*(char *)(iVar2 + 0xd1) == '\0') ||
       (iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30)),
       *(char *)(iVar2 + 0x139) != '\0')) {
      uVar11 = 0xfffffff7;
      uVar10 = 7;
      bVar1 = false;
    }
    else {
      uVar11 = 0xfffffffb;
      uVar10 = 0xb;
      bVar1 = true;
    }
    if (uVar10 == param_2) {
      return;
    }
    func_0x0c596e18(auStack_1d8,0,0x1b0);
    *(uint *)(iRam20105310 + 0x10) = param_1;
    uRam20105314 = param_2;
    FUN_0c8a99ac(auStack_1d8,0x130001);
    FUN_0c8a99bc(auStack_1d8,0x14);
    FUN_0c902e20(auStack_1d8,7,0);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c8a91dc(auStack_1d8,0xc606b85);
    FUN_0c8a91ec(auStack_1d8,0xc60588d);
    piVar3 = (int *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    iVar7 = *piVar3;
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    iVar2 = *(int *)(iVar2 + 4);
    if (bVar1) {
      iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
      uVar8 = (uint)*(byte *)(iVar4 + 8);
    }
    else {
      iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
      uVar8 = *(uint *)(iVar4 + 0xc);
    }
    iVar4 = iRam20105310;
    if (((iVar7 == 0) || (iVar2 == 0)) || (uVar8 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc47678,0x2cc454b0,0x2cdc5994);
      return;
    }
    uVar8 = (uRam20105314 | *(uint *)(iRam20105310 + 0x10)) & uVar11;
    uVar9 = *(uint *)(iRam20105310 + 0x10) & uVar11;
    uRam20105314 = uRam20105314 & uVar11;
    *(uint *)(iRam20105310 + 0x10) = uVar9;
    if ((uVar10 == uVar8) || ((!bVar1 && ((uVar8 - 1 & uVar8) != 0)))) {
      *(uint *)(iVar4 + 0x14) = uVar8;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      uRam20105314 = 0;
      FUN_0c8a992c(auStack_1d8);
      FUN_0c8a92cc(auStack_1d8,1);
      uVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
      uVar6 = FUN_0c1ff808(uVar5,0x2cc477e0);
      iVar2 = FUN_0c200264();
      if (iVar2 == 0) {
        FUN_0c1feff0(uVar5);
      }
      else {
        iVar2 = FUN_0c200248(uVar6);
        FUN_0c1feff0(uVar5);
        if (iVar2 != 0) {
          FUN_0c605958();
          FUN_0c6057c8(*(undefined4 *)(iRam20105310 + 0x24),*(undefined4 *)(iRam20105310 + 0x28),
                       *(undefined4 *)(iRam20105310 + 0x10),*(undefined4 *)(iRam20105310 + 0x14));
          iVar2 = *(int *)(iRam20105310 + 0x2c);
          *(undefined4 *)(iRam20105310 + 0x14) = 0;
          goto LAB_0c607152;
        }
      }
    }
    else {
      uVar10 = uVar9 & 1;
      if (uVar10 == 0) {
        if ((int)(uVar9 << 0x1e) < 0) {
          uVar10 = 2;
          uVar11 = uVar10;
        }
        else if ((int)(uVar9 << 0x1d) < 0) {
          uVar10 = 4;
          uVar11 = uVar10;
        }
        else {
          if (-1 < (int)(uVar9 << 0x1c)) {
            return;
          }
          uVar10 = 8;
          uVar11 = uVar10;
        }
      }
      else {
        uVar11 = 1;
      }
      *(uint *)(iVar4 + 0x10) = uVar9 & ~uVar11;
      *(uint *)(iVar4 + 0x14) = uVar10;
      FUN_0c8a992c(auStack_1d8,uVar11);
      FUN_0c8a92cc(auStack_1d8,1);
      uVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
      uVar6 = FUN_0c1ff808(uVar5,0x2cc477e0);
      iVar2 = FUN_0c200264();
      if (iVar2 == 0) {
        FUN_0c1feff0(uVar5);
      }
      else {
        iVar2 = FUN_0c200248(uVar6);
        FUN_0c1feff0(uVar5);
        if (iVar2 != 0) {
          FUN_0c605958();
          FUN_0c6057c8(*(undefined4 *)(iRam20105310 + 0x24),*(undefined4 *)(iRam20105310 + 0x28),
                       *(undefined4 *)(iRam20105310 + 0x10),*(undefined4 *)(iRam20105310 + 0x14));
          iVar2 = *(int *)(iRam20105310 + 0x2c);
          *(undefined4 *)(iRam20105310 + 0x14) = 0;
LAB_0c607152:
          (**(code **)(iVar2 + 0x10))();
          FUN_0c5fc91c(*(undefined4 *)(iRam20105310 + 0x2c));
          goto joined_r0x0c607180;
        }
      }
    }
    iVar2 = FUN_0c8a9314(auStack_1d8);
    if (iVar2 == 0) {
      FUN_0c605ba0(param_1,param_2);
      *(undefined4 *)(iRam20105310 + 0x14) = 0;
    }
  }
  return;
}


