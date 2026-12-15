// FUN_0ca2e874 @ 0xca2e874  (thumb)

undefined4 FUN_0ca2e874(int param_1)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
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
  
  uVar6 = *(uint *)(param_1 + 0x128);
  uStack_64 = *(uint *)(param_1 + 300);
  if (-1 < (int)uVar6) {
LAB_0ca2e88e:
    iStack_60 = *(int *)(param_1 + 0x10c) + 1;
    iVar2 = *(int *)(param_1 + 0x124);
    uStack_5c = *(undefined4 *)(param_1 + 200);
    uStack_50 = 0;
    uStack_48 = 0x21;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xfc);
      if (((int)uVar6 < iVar2) || (*(int *)(param_1 + 0x100) < (int)uVar6)) {
        if ((int)(uRam200ee68c << 1) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar6);
        }
        FUN_0ca2d04c(0x2ccfa4f8,0x1e);
        iVar2 = *(int *)(param_1 + 0xfc);
      }
      iVar2 = *(int *)(param_1 + 0x144) + (uVar6 - iVar2) * 8;
      *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf | 0x70;
      uVar6 = *(uint *)(param_1 + 0x128);
      iVar2 = *(int *)(param_1 + 0x124);
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    }
    iVar4 = *(int *)(param_1 + 0xc) * uVar6 + iVar2;
    if ((int)(uRam200ee68c << 0x10) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa5dc,iVar4,uVar6,iVar2,uStack_64,iStack_60);
    }
    *(int *)(param_1 + 0xe48) = *(int *)(param_1 + 0xe48) + 1;
    (**(code **)(param_1 + 0xa4))
              (param_1,iVar4 - *(int *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x118),auStack_68
              );
    iVar2 = *(int *)(param_1 + 0x124) + 1;
    *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
    *(int *)(param_1 + 0x124) = iVar2;
    if (*(int *)(param_1 + 0xc) <= iVar2) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
    }
    func_0x0cbbb510(*(undefined4 *)(param_1 + 0x118),0,*(undefined4 *)(param_1 + 200));
    uStack_70 = *(uint *)(param_1 + 0x138);
    uStack_6c = *(uint *)(param_1 + 0x13c);
    uStack_74 = *(uint *)(param_1 + 0x10c);
    *(undefined4 *)(param_1 + 0x114) = 0x10;
    uStack_78 = 8;
    uVar6 = *(uint *)(param_1 + 0x138);
    uVar3 = *(uint *)(param_1 + 0x13c);
    if (*(int *)(param_1 + 0xf8) != 0) {
      uStack_74 = uStack_74 << 0x18 | (uStack_74 >> 8 & 0xff) << 0x10 |
                  (uStack_74 >> 0x10 & 0xff) << 8 | uStack_74 >> 0x18;
      uStack_70 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      uStack_6c = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
      uStack_78 = 0x8000000;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x118);
    *puVar5 = uStack_78;
    puVar5[1] = uStack_74;
    puVar5[2] = uStack_70;
    puVar5[3] = uStack_6c;
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x1c);
  if ((int)(uRam200ee68c << 0x10) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa54c,*(int *)(param_1 + 0x154),*(int *)(param_1 + 0x1c),iVar2,uStack_64);
    uVar6 = *(uint *)(param_1 + 300);
    uStack_64 = uRam200ee68c;
    if ((-1 < (int)uVar6) && (uVar3 = *(uint *)(param_1 + 0x100), (int)uVar6 <= (int)uVar3))
    goto LAB_0ca2e9e0;
  }
  else {
    if (((int)uStack_64 < 0) ||
       (uVar3 = *(uint *)(param_1 + 0x100), uVar6 = uStack_64, (int)uVar3 < (int)uStack_64))
    goto LAB_0ca2ea80;
LAB_0ca2e9e0:
    uStack_64 = uRam200ee68c;
    if ((0 < iVar2) && (uVar6 <= uVar3)) {
      iVar2 = *(int *)(param_1 + 0xfc);
      do {
        if (((int)uVar6 < iVar2) || ((int)uVar3 < (int)uVar6)) {
          if ((int)(uStack_64 << 1) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar6);
          }
          FUN_0ca2d04c(0x2ccfa4f8,0x1e);
          iVar2 = *(int *)(param_1 + 0xfc);
          uStack_64 = uRam200ee68c;
        }
        uVar1 = uVar6 + 1;
        if ((*(byte *)(*(int *)(param_1 + 0x144) + (uVar6 - iVar2) * 8 + 2) & 0xf0) == 0x30) {
          *(uint *)(param_1 + 0x128) = uVar6;
          *(uint *)(param_1 + 300) = uVar1;
          if ((int)(uStack_64 << 0x10) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa598,uVar6);
            uVar6 = *(uint *)(param_1 + 0x128);
            uStack_64 = extraout_r1;
          }
          if (-1 < (int)uVar6) {
            uStack_64 = *(uint *)(param_1 + 300);
          }
          *(undefined4 *)(param_1 + 0x124) = 0;
          if (-1 >= (int)uVar6) {
            return 0;
          }
          goto LAB_0ca2e88e;
        }
        uVar3 = *(uint *)(param_1 + 0x100);
        uVar6 = uVar1;
      } while (uVar1 <= uVar3);
    }
  }
  if ((int)(uStack_64 << 0x10) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa5bc);
  }
LAB_0ca2ea80:
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0;
  return 0;
}


