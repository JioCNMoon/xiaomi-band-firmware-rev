// FUN_0ca2eaf8 @ 0xca2eaf8  (thumb)

int FUN_0ca2eaf8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  
  *(int *)(param_1 + 0x11c) = param_2;
  if ((((*(int *)(param_1 + 0xa4) == 0) || (*(int *)(param_1 + 0xa8) == 0)) ||
      (*(int *)(param_1 + 0x90) == 0)) || (*(int *)(param_1 + 0x94) == 0)) {
    return 0;
  }
  if (param_2 != 0) {
    iVar5 = *(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x1c);
    if (iRam200ee68c << 0x10 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa61c,iVar5);
    }
    if (iVar5 < 1) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar5 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 8));
    *(int *)(param_1 + 0x118) = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
  }
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  *(int *)(param_1 + 300) = *(int *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (param_2 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x130);
    iVar5 = ((uint)(*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xfc)) >> 4) + 2;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(int *)(param_1 + 0x134) = iVar5;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0ca2d01c(iVar5 * 4);
      *(undefined4 **)(param_1 + 0x130) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x134) == 0) {
        return 1;
      }
    }
    *puVar2 = 0xffffffff;
    if (1 < *(uint *)(param_1 + 0x134)) {
      uVar6 = 1;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x130) + uVar6 * 4) = 0xffffffff;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x134));
    }
    return 1;
  }
  func_0x0cbbb510();
  uStack_20 = *(undefined8 *)(param_1 + 0x138);
  uStack_24 = *(uint *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x114) = 0x10;
  uVar6 = *(uint *)(param_1 + 0x138);
  uVar4 = *(uint *)(param_1 + 0x13c);
  uStack_28 = 8;
  if (*(int *)(param_1 + 0xf8) != 0) {
    uStack_24 = uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 |
                (uStack_24 >> 0x10 & 0xff) << 8 | uStack_24 >> 0x18;
    uStack_20 = CONCAT44(uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                         uVar4 >> 0x18,
                         uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                         uVar6 >> 0x18);
    uStack_28 = 0x8000000;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x118);
  *puVar2 = uStack_28;
  puVar2[1] = uStack_24;
  puVar2[2] = (undefined4)uStack_20;
  puVar2[3] = uStack_20._4_4_;
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 != 0) {
    if (iRam200ee68c << 0x10 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa498,*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
    }
    uVar3 = *(uint *)(param_1 + 0xfc);
    uVar4 = *(uint *)(param_1 + 0x100);
    uVar6 = uVar3;
    if (uVar3 <= uVar4) {
      do {
        if (((int)uVar6 < (int)uVar3) || ((int)uVar4 < (int)uVar6)) {
          if (iRam200ee68c << 1 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar6);
          }
          FUN_0ca2d04c(0x2ccfa4f8,0x1e);
          uVar3 = *(uint *)(param_1 + 0xfc);
        }
        iVar5 = *(int *)(param_1 + 0x144) + (uVar6 - uVar3) * 8;
        if ((*(byte *)(iVar5 + 2) & 0xf0) == 0x70) {
          iVar7 = *(int *)(param_1 + 0x104);
          if (iRam200ee68c << 0x10 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa528,uVar6);
          }
          iVar7 = uVar6 - iVar7;
          *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
          iVar1 = (**(code **)(param_1 + 0x90))(param_1,iVar7);
          if (iVar1 == 0) {
            (**(code **)(param_1 + 0x94))(param_1,iVar7);
            *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x90;
            goto LAB_0ca2e772;
          }
          *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x30;
          uVar4 = *(uint *)(param_1 + 0x100);
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
          *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + *(int *)(param_1 + 0xc);
          if (uVar4 < uVar6 + 1) break;
        }
        else {
LAB_0ca2e772:
          uVar4 = *(uint *)(param_1 + 0x100);
          if (uVar4 < uVar6 + 1) break;
        }
        uVar3 = *(uint *)(param_1 + 0xfc);
        uVar6 = uVar6 + 1;
      } while( true );
    }
    iVar5 = 1;
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  return iVar5;
}


