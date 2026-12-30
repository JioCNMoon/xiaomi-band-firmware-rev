// FUN_0c115118 @ 0xc115118  (thumb)

undefined4 FUN_0c115118(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [4];
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_48;
  
  uVar7 = *(uint *)(param_1 + 0x120);
  uStack_64 = *(uint *)(param_1 + 0x124);
  if (-1 < (int)uVar7) {
LAB_0c115132:
    iVar1 = *(int *)(param_1 + 0x11c);
    iStack_60 = *(int *)(param_1 + 0x104) + 1;
    uStack_5c = *(undefined4 *)(param_1 + 0xc0);
    uStack_50 = 0;
    uStack_48 = 0x21;
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xf4);
      if (((int)uVar7 < iVar1) || (*(int *)(param_1 + 0xf8) < (int)uVar7)) {
        if (iRam200c8568 << 1 < 0) {
          FUN_0c130d20(6,0x2cb2766c,uVar7);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar1 = *(int *)(param_1 + 0xf4);
      }
      iVar1 = *(int *)(param_1 + 0x13c) + (uVar7 - iVar1) * 8;
      *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x70;
      uVar7 = *(uint *)(param_1 + 0x120);
      iVar1 = *(int *)(param_1 + 0x11c);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    }
    iVar5 = *(int *)(param_1 + 0xc) * uVar7 + iVar1;
    if (iRam200c8568 << 0x10 < 0) {
      FUN_0c130d20(6,0x2cb2778c,iVar5,uVar7,iVar1,uStack_64,iStack_60);
    }
    *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
    (**(code **)(param_1 + 0x9c))
              (param_1,iVar5 - *(int *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x110),auStack_68
              );
    iVar1 = *(int *)(param_1 + 0x11c) + 1;
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
    *(int *)(param_1 + 0x11c) = iVar1;
    if (*(int *)(param_1 + 0xc) <= iVar1) {
      *(undefined4 *)(param_1 + 0x11c) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
    }
    func_0x0c4c8980(*(undefined4 *)(param_1 + 0x110),0,*(undefined4 *)(param_1 + 0xc0));
    uStack_70 = *(uint *)(param_1 + 0x130);
    uStack_6c = *(uint *)(param_1 + 0x134);
    uStack_74 = *(uint *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x10c) = 0x10;
    uStack_78 = 8;
    if (*(int *)(param_1 + 0xf0) != 0) {
      uStack_74 = uStack_74 << 0x18 | (uStack_74 >> 8 & 0xff) << 0x10 |
                  (uStack_74 >> 0x10 & 0xff) << 8 | uStack_74 >> 0x18;
      uStack_70 = uStack_70 << 0x18 | (uStack_70 >> 8 & 0xff) << 0x10 |
                  (uStack_70 >> 0x10 & 0xff) << 8 | uStack_70 >> 0x18;
      uStack_6c = uStack_6c << 0x18 | (uStack_6c >> 8 & 0xff) << 0x10 |
                  (uStack_6c >> 0x10 & 0xff) << 8 | uStack_6c >> 0x18;
      uStack_78 = 0x8000000;
    }
    puVar6 = *(undefined4 **)(param_1 + 0x110);
    *puVar6 = uStack_78;
    puVar6[1] = uStack_74;
    puVar6[2] = uStack_70;
    puVar6[3] = uStack_6c;
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x1c);
  if (iRam200c8568 << 0x10 < 0) {
    FUN_0c130d20(6,0x2cb276fc,*(int *)(param_1 + 0x14c),*(int *)(param_1 + 0x1c),iVar1,uStack_64);
    uStack_64 = *(uint *)(param_1 + 0x124);
    iVar5 = iRam200c8568;
    if ((-1 < (int)uStack_64) && (uVar7 = *(uint *)(param_1 + 0xf8), (int)uStack_64 <= (int)uVar7))
    goto LAB_0c11527a;
  }
  else {
    if (((int)uStack_64 < 0) || (uVar7 = *(uint *)(param_1 + 0xf8), (int)uVar7 < (int)uStack_64))
    goto LAB_0c115312;
LAB_0c11527a:
    iVar5 = iRam200c8568;
    if ((0 < iVar1) && (uStack_64 <= uVar7)) {
      uVar3 = *(uint *)(param_1 + 0xf4);
      uVar4 = uStack_64;
      do {
        if (((int)uVar4 < (int)uVar3) || ((int)uVar7 < (int)uVar4)) {
          if (iVar5 << 1 < 0) {
            FUN_0c130d20(6,0x2cb2766c,uVar4);
          }
          FUN_0c114418(0x2cb276a8,0x1e);
          uVar3 = *(uint *)(param_1 + 0xf4);
          iVar5 = iRam200c8568;
        }
        uVar2 = uVar4 + 1;
        if ((*(byte *)(*(int *)(param_1 + 0x13c) + (uVar4 - uVar3) * 8 + 2) & 0xf0) == 0x30) {
          *(uint *)(param_1 + 0x120) = uVar4;
          *(uint *)(param_1 + 0x124) = uVar2;
          uStack_64 = uVar3;
          uVar7 = uVar4;
          if (iVar5 << 0x10 < 0) {
            FUN_0c130d20(6,0x2cb27748);
            uVar7 = *(uint *)(param_1 + 0x120);
            uStack_64 = uVar4;
          }
          if (-1 < (int)uVar7) {
            uStack_64 = *(uint *)(param_1 + 0x124);
          }
          *(undefined4 *)(param_1 + 0x11c) = 0;
          if (-1 >= (int)uVar7) {
            return 0;
          }
          goto LAB_0c115132;
        }
        uVar7 = *(uint *)(param_1 + 0xf8);
        uVar4 = uVar2;
      } while (uVar2 <= uVar7);
    }
  }
  if (iVar5 << 0x10 < 0) {
    FUN_0c130d20(6,0x2cb2776c);
  }
LAB_0c115312:
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  return 0;
}


