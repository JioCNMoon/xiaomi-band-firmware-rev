// FUN_0c77ca60 @ 0xc77ca60  (thumb)

uint FUN_0c77ca60(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0c77c5c0(0x94);
  if (sRam2010e6b8 == 0x94) {
    iVar2 = 0;
LAB_0c77cab4:
    iVar2 = *(int *)(iVar2 * 0x34 + 0x2010e6c8);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 0x24);
      if (param_1 == 0x11) {
        if ((uRam2010e834 < 0x19) && (uRam2010e838 < 100)) {
          uVar3 = (uint)(99 < uRam2010e83c);
          goto LAB_0c77caa4;
        }
      }
      else {
        iVar1 = FUN_0c77861c(param_1);
        if (iVar1 != 0) {
          uVar3 = *(uint *)(iVar2 + 0x28);
        }
        FUN_0ca4ef40(6,0,0x2cc908f4,0x2cca1904,0x2cddd50c,uVar3,*(undefined4 *)(iVar2 + 0x40),
                     *(undefined4 *)(iVar2 + 0xc));
        iVar1 = FUN_0c77861c(param_1);
        if (iVar1 == 0) {
          if (param_1 == 9) {
            uVar3 = *(uint *)(iVar2 + 0x40);
            if (uVar3 != 0) {
              uVar3 = 1;
            }
            goto LAB_0c77caa4;
          }
          iVar1 = FUN_0c7785ec(param_1);
          if (iVar1 != 0) {
            uVar3 = (uint)(0x18 < uVar3);
            goto LAB_0c77caa4;
          }
          iVar1 = FUN_0c778568(param_1);
          if (iVar1 != 0) {
            uVar3 = (uint)(99 < uVar3);
            goto LAB_0c77caa4;
          }
          if (*(uint *)(iVar2 + 0xc) < 0x3c) {
            if (param_1 == 0x32b) {
              uVar3 = FUN_0c77089c();
              FUN_0ca4ef40(6,0,0x2cc90928,0x2cca1904,0x2cddd50c,uVar3);
              uVar3 = (uint)(0x3b < uVar3);
              goto LAB_0c77caa4;
            }
            goto LAB_0c77caa2;
          }
        }
        else if (*(int *)(iVar2 + 0x40) == 0) {
          uVar3 = (uint)(0x13 < uVar3);
          goto LAB_0c77caa4;
        }
      }
      uVar3 = 1;
      goto LAB_0c77caa4;
    }
  }
  else {
    if (sRam2010e6ec == 0x94) {
      iVar2 = 1;
      goto LAB_0c77cab4;
    }
    if (sRam2010e720 == 0x94) {
      iVar2 = 2;
      goto LAB_0c77cab4;
    }
    if (sRam2010e754 == 0x94) {
      iVar2 = 3;
      goto LAB_0c77cab4;
    }
    if (sRam2010e788 == 0x94) {
      iVar2 = 4;
      goto LAB_0c77cab4;
    }
    if (sRam2010e7bc == 0x94) {
      iVar2 = 5;
      goto LAB_0c77cab4;
    }
  }
LAB_0c77caa2:
  uVar3 = 0;
LAB_0c77caa4:
  FUN_0c77c828(0x94);
  return uVar3;
}


