// FUN_0c5d8178 @ 0xc5d8178  (thumb)

void FUN_0c5d8178(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c5d8028();
  if (iVar1 != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x298) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2a0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2b4) = 0xffffffff;
  if (*(char *)(param_1 + 0x10c) != '\0') {
    *(undefined1 *)(param_1 + 0x10c) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),0,*(undefined4 *)(param_1 + 0x108))
    ;
  }
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (*(char *)(param_1 + 0x114) != '\0') {
    *(undefined1 *)(param_1 + 0x114) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),1,*(undefined4 *)(param_1 + 0x110))
    ;
  }
  *(undefined1 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (*(char *)(param_1 + 0x11c) != '\0') {
    *(undefined1 *)(param_1 + 0x11c) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),2,*(undefined4 *)(param_1 + 0x118))
    ;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  uVar4 = *(uint *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  uVar5 = *(uint *)(param_1 + 0x3c);
  if (uVar4 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      *(uint *)(param_1 + 0x3c) = uVar5;
    }
  }
  else {
    uVar7 = (uVar4 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar4 < uVar5) {
        bVar8 = uVar4 + 1 == uVar5;
        uVar5 = uVar5 + 1;
        if (bVar8) goto LAB_0c5d823a;
        *(uint *)(param_1 + 0x3c) = uVar5;
      }
      *(uint *)(param_1 + 0x3c) = uVar7;
    }
    else {
      while ((uVar6 = uVar7, iVar1 + uVar5 <= uVar4 || (uVar6 = uVar5, uVar4 - uVar5 != -1))) {
        uVar5 = uVar6 + 1;
        *(uint *)(param_1 + 0x3c) = uVar5;
      }
    }
  }
LAB_0c5d823a:
  iVar1 = *(int *)(param_1 + 0x48);
  uVar4 = *(uint *)(param_1 + 0x4c);
  uVar5 = *(uint *)(param_1 + 0x50);
  if (uVar4 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      *(uint *)(param_1 + 0x50) = uVar5;
    }
  }
  else {
    uVar7 = (uVar4 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar4 < uVar5) {
        bVar8 = uVar4 + 1 == uVar5;
        uVar5 = uVar5 + 1;
        if (bVar8) goto LAB_0c5d8276;
        *(uint *)(param_1 + 0x50) = uVar5;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
      uVar4 = *(uint *)(param_1 + 0x60);
      uVar5 = *(uint *)(param_1 + 100);
      *(uint *)(param_1 + 0x50) = uVar7;
      goto joined_r0x0c5d827e;
    }
    while ((uVar6 = uVar7, iVar1 + uVar5 <= uVar4 || (uVar6 = uVar5, uVar4 - uVar5 != -1))) {
      uVar5 = uVar6 + 1;
      *(uint *)(param_1 + 0x50) = uVar5;
    }
  }
LAB_0c5d8276:
  iVar1 = *(int *)(param_1 + 0x5c);
  uVar4 = *(uint *)(param_1 + 0x60);
  uVar5 = *(uint *)(param_1 + 100);
joined_r0x0c5d827e:
  if (uVar4 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      *(uint *)(param_1 + 100) = uVar5;
    }
  }
  else {
    uVar7 = (uVar4 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar4 < uVar5) {
        bVar8 = uVar4 + 1 == uVar5;
        uVar5 = uVar5 + 1;
        if (bVar8) goto LAB_0c5d82d2;
        *(uint *)(param_1 + 100) = uVar5;
      }
      *(uint *)(param_1 + 100) = uVar7;
    }
    else {
      while ((uVar6 = uVar7, iVar1 + uVar5 <= uVar4 || (uVar6 = uVar5, uVar4 - uVar5 != -1))) {
        uVar5 = uVar6 + 1;
        *(uint *)(param_1 + 100) = uVar5;
      }
    }
  }
LAB_0c5d82d2:
  func_0x0c596e18(param_1 + 0x68,0,0x38);
  func_0x0c596e18(param_1 + 0xa0,0,0x38);
  iVar1 = param_1 + 4;
  func_0x0c596e18(param_1 + 0xd8,0,0x30);
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_0c5d76b8(iVar1,0x2cd93e0c,0x19,400000,0);
  uVar3 = uRam2cdbc564;
  uVar2 = FUN_0c5d76b8(iVar1,uRam2cdbc564,0x19,400000,1);
  uVar3 = FUN_0c5d76b8(iVar1,uVar3,0x19,400000,2);
  FUN_0c5d76b8(iVar1,0x2ce0a790,0,0,0);
  if (param_2 == 1) {
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    iVar1 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    *(undefined4 *)(param_1 + 700) = uVar2;
    uVar5 = iStack_30 / 1000;
    *(uint *)(param_1 + 0x278) = uStack_38 * 1000000 + uVar5;
    *(uint *)(param_1 + 0x27c) =
         iStack_34 +
         (((iVar1 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar1) -
         (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
         (uint)CARRY4(uStack_38 * 999999,uStack_38) +
         ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5);
    *(undefined4 *)(param_1 + 0x2c0) = uVar3;
    *(undefined1 *)(param_1 + 0x2c4) = 1;
    *(undefined1 *)(param_1 + 0x2b8) = 1;
    iVar1 = FUN_0c565c78(param_1 + 700);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc3d3f4,0x2cc30ab4,1,1);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3d3d0,0x2cc30ab4);
    }
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(2,&uStack_38);
    uVar3 = 0x2cbbe1d0;
    uVar5 = iStack_34 << 5 | uStack_38 >> 0x1b;
  }
  else {
    if ((param_2 & 0xfd) == 0) {
      *(undefined4 *)(param_1 + 0x2cc) = uVar2;
      *(undefined4 *)(param_1 + 0x2d0) = uVar3;
      *(undefined1 *)(param_1 + 0x2d4) = 1;
      *(undefined1 *)(param_1 + 0x2c8) = 1;
      iVar1 = FUN_0c565d40(param_1 + 0x2cc);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc3d448,0x2cc30ab4,1,1);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3d428,0x2cc30ab4);
      }
    }
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(2,&uStack_38);
    uVar3 = 0x2cbf9f48;
    uVar5 = iStack_34 << 5 | uStack_38 >> 0x1b;
  }
  uVar4 = iStack_30 / 1000000;
  iVar1 = ((iStack_34 +
           (((uVar5 - iStack_34) - (uint)(uStack_38 * 0x20 < uStack_38)) * 4 |
           uStack_38 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 |
          uStack_38 * 0x7d >> 0x1d) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar4);
  FUN_0c5a24ac(*(undefined4 *)(param_1 + 4),1,0x2cc3d478,iVar1,uStack_38 * 1000 + uVar4,iVar1,
               0x2cbcc6a8,uVar3);
  return;
}


