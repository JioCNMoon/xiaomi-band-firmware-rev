// FUN_0ca351c4 @ 0xca351c4  (thumb)

undefined4 FUN_0ca351c4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((int)(uRam200ee68c << 0x17) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb1cc);
  }
  if (param_1 == 0) {
    if (uRam200ee68c < 0x10000000) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccfb1ec);
    return 0;
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xd78) = 0;
  *(undefined4 *)(param_1 + 0xda0) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xfc) = 1;
    *(undefined4 *)(param_1 + 0x104) = 1;
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar5 == 0) {
    uVar2 = *(uint *)(param_1 + 8);
    if (iVar1 != 0) {
      if ((0x3ff < uVar2) && (1 < *(uint *)(param_1 + 0xc))) {
LAB_0ca3522e:
        uVar2 = *(uint *)(param_1 + 0x1c);
        if (1 < uVar2) goto LAB_0ca35234;
        goto LAB_0ca35246;
      }
      if (uRam200ee68c < 0x10000000) {
        return 0;
      }
LAB_0ca35252:
      uVar4 = 0x2cc74a0c;
      goto LAB_0ca35286;
    }
    if (uVar2 < 0x200) goto LAB_0ca3527a;
    if (1 < *(uint *)(param_1 + 0xc)) goto LAB_0ca3522e;
    if (uRam200ee68c < 0x10000000) {
      return 0;
    }
  }
  else if (iVar1 == 0) {
LAB_0ca3527a:
    if (uRam200ee68c < 0x10000000) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 8);
  }
  else {
    if ((*(uint *)(param_1 + 0xc) < 2) || (uVar2 = *(uint *)(param_1 + 0x1c), uVar2 < 2)) {
      if (uRam200ee68c < 0x10000000) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 8);
      goto LAB_0ca35252;
    }
LAB_0ca35234:
    if ((*(int *)(param_1 + 0xfc) != 0) &&
       (*(int *)(param_1 + 0xfc) + uVar2 + 2 < *(uint *)(param_1 + 0x100))) {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        iVar3 = iVar3 + -0x10;
      }
      *(int *)(param_1 + 200) = iVar3;
      if ((((*(int *)(param_1 + 0x8c) != 0) && (*(int *)(param_1 + 0x88) != 0)) &&
          (*(int *)(param_1 + 0x90) != 0)) &&
         ((iVar1 == 0 || ((*(int *)(param_1 + 0x94) != 0 && (*(int *)(param_1 + 0x98) != 0)))))) {
        FUN_0ca3720c(param_1);
        FUN_0ca37610(param_1);
        if ((*(int *)(param_1 + 0xa4) != 0) &&
           (((*(int *)(param_1 + 0xa8) != 0 && (*(int *)(param_1 + 0xac) != 0)) &&
            (*(int *)(param_1 + 0xb0) != 0)))) {
          func_0x0cbbb510(param_1 + 0xde8,0,0x30);
          iVar1 = param_1;
          do {
            *(undefined4 *)(iVar1 + 0xdec) = 0;
            iVar5 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 8));
            iVar3 = iVar1 + 8;
            *(int *)(iVar1 + 0xde8) = iVar5;
            if (iVar5 == 0) {
              return 0;
            }
            iVar1 = iVar3;
          } while (param_1 + 0x30 != iVar3);
          iVar1 = FUN_0ca36130(param_1);
          if (iVar1 != 1) {
            if (uRam200ee68c < 0x10000000) {
              return 0;
            }
            FUN_0ca4ef40(6,0,0x2ccfb288);
            return 0;
          }
          uVar4 = 0;
          if ((int)(uint)(*(int *)(param_1 + 0x20) == 0) <= *(int *)(param_1 + 0x24)) {
            uVar4 = FUN_0ca9dcb8(*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 200),0);
          }
          *(undefined4 *)(param_1 + 0xd7c) = uVar4;
          *(undefined4 *)(param_1 + 0xc4) = 1;
          return 1;
        }
      }
      if (uRam200ee68c < 0x10000000) {
        return 0;
      }
      FUN_0ca4ef40(6,0,0x2ccfb25c);
      return 0;
    }
LAB_0ca35246:
    if (uRam200ee68c < 0x10000000) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 8);
    if (iVar1 != 0) goto LAB_0ca35252;
  }
  uVar4 = 0x2ccef414;
LAB_0ca35286:
  FUN_0ca4ef40(6,0,0x2ccfb20c,uVar2,uVar4,iVar5);
  return 0;
}


