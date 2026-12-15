// FUN_0ca81648 @ 0xca81648  (thumb)

uint FUN_0ca81648(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (((((param_4 & 0xffffffbf) == 0x80) || (param_4 == 0x100)) &&
      (iVar1 = FUN_0ca77d98(param_2,param_4,1), iVar1 != 0)) && (*(int *)(iVar1 + 0x14) == 0x10)) {
    FUN_0ca77de4(param_1);
    uStack_3c = FUN_0ca77e18(param_1,iVar1);
    if ((uStack_3c == 0) && (uStack_3c = FUN_0ca77e60(param_1,param_3,param_4,1), uStack_3c == 0)) {
      uStack_38 = uStack_3c;
      uStack_34 = uStack_3c;
      uStack_30 = uStack_3c;
      uStack_2c = uStack_3c;
      uStack_3c = FUN_0ca77f9c(param_1,&uStack_38,0x10,&uStack_38,&uStack_3c);
      if (uStack_3c == 0) {
        uVar3 = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 |
                (uStack_2c >> 0x10 & 0xff) << 8 | uStack_2c >> 0x18;
        uVar12 = uStack_38 << 0x18 | (uStack_38 >> 8 & 0xff) << 0x10 |
                 (uStack_38 >> 0x10 & 0xff) << 8 | uStack_38 >> 0x18;
        uVar6 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
        uVar10 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                 (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18;
        *(uint *)(param_1 + 0x88) = uVar3;
        uVar3 = uVar3 >> 1;
        uVar4 = uVar3 | (uStack_30 >> 0x18) << 0x1f;
        *(uint *)(param_1 + 0x108) = uVar6;
        *(uint *)(param_1 + 0x10c) = uVar12;
        uVar6 = uVar6 >> 1;
        uVar7 = uVar6 | (uStack_38 >> 0x18) << 0x1f;
        *(uint *)(param_1 + 0x8c) = uVar10;
        *(uint *)(param_1 + 0x68) = uVar4;
        uVar10 = uVar10 >> 1;
        uVar11 = (uStack_34 >> 0x18) << 0x1f | uVar10;
        uVar4 = uVar4 >> 1;
        uVar12 = uVar12 >> 1;
        uVar9 = (int)(uStack_2c << 7) >> 0x1f & 0xe1000000U ^ uVar12;
        uVar2 = uVar4 | uVar10 << 0x1f;
        uVar13 = uVar7 >> 1;
        *(uint *)(param_1 + 0xe8) = uVar7;
        uVar10 = uVar9 >> 1;
        uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & 0xe1000000U ^ uVar10;
        uVar7 = uVar13 | uVar12 << 0x1f;
        uVar12 = uVar11 >> 1;
        uVar6 = uVar6 << 0x1f | uVar12;
        *(uint *)(param_1 + 0xec) = uVar9;
        *(uint *)(param_1 + 0x58) = uVar2;
        *(uint *)(param_1 + 0x50) = uVar2 >> 1 | uVar12 << 0x1f;
        *(uint *)(param_1 + 0xdc) = uVar3;
        *(uint *)(param_1 + 0x5c) = uVar6;
        *(uint *)(param_1 + 0x54) = uVar13 << 0x1f | uVar6 >> 1;
        iVar14 = 2;
        iVar1 = 3;
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(uint *)(param_1 + 0xd8) = uVar7;
        *(uint *)(param_1 + 0x6c) = uVar11;
        *(uint *)(param_1 + 0xd4) = (int)(uVar4 << 0x1f) >> 0x1f & 0xe1000000U ^ uVar3 >> 1;
        *(uint *)(param_1 + 0xd0) = uVar7 >> 1 | uVar10 << 0x1f;
        do {
          iVar8 = param_1 + 0x48 + iVar14 * 8;
          iVar5 = param_1 + 200 + iVar14 * 8;
          uVar10 = *(uint *)(param_1 + 200 + iVar14 * 8);
          uVar4 = *(uint *)(param_1 + 0x48 + iVar14 * 8);
          uVar2 = *(uint *)(iVar8 + 4);
          uVar12 = *(uint *)(iVar5 + 4);
          if (1 < iVar14) {
            uVar3 = *(uint *)(param_1 + 0xd4);
            *(uint *)(iVar5 + 8) = *(uint *)(param_1 + 0xd0) ^ uVar10;
            *(uint *)(iVar5 + 0xc) = uVar3 ^ uVar12;
            uVar3 = *(uint *)(param_1 + 0x54);
            *(uint *)(iVar8 + 8) = *(uint *)(param_1 + 0x50) ^ uVar4;
            *(uint *)(iVar8 + 0xc) = uVar3 ^ uVar2;
            if (iVar14 != 2) {
              uVar3 = *(uint *)(param_1 + 0xdc);
              *(uint *)(iVar5 + 0x10) = *(uint *)(param_1 + 0xd8) ^ uVar10;
              *(uint *)(iVar5 + 0x14) = uVar3 ^ uVar12;
              uVar3 = *(uint *)(param_1 + 0x5c);
              *(uint *)(iVar8 + 0x10) = *(uint *)(param_1 + 0x58) ^ uVar4;
              *(uint *)(iVar8 + 0x14) = uVar3 ^ uVar2;
              uVar3 = *(uint *)(param_1 + 0xe4);
              *(uint *)(iVar5 + 0x18) = *(uint *)(param_1 + 0xe0) ^ uVar10;
              *(uint *)(iVar5 + 0x1c) = uVar3 ^ uVar12;
              uVar3 = *(uint *)(param_1 + 100);
              *(uint *)(iVar8 + 0x18) = *(uint *)(param_1 + 0x60) ^ uVar4;
              *(uint *)(iVar8 + 0x1c) = uVar3 ^ uVar2;
              if (iVar14 != 4) {
                uVar3 = *(uint *)(param_1 + 0xec);
                *(uint *)(iVar5 + 0x20) = *(uint *)(param_1 + 0xe8) ^ uVar10;
                *(uint *)(iVar5 + 0x24) = uVar3 ^ uVar12;
                uVar3 = *(uint *)(param_1 + 0x6c);
                *(uint *)(iVar8 + 0x20) = *(uint *)(param_1 + 0x68) ^ uVar4;
                *(uint *)(iVar8 + 0x24) = uVar3 ^ uVar2;
                uVar3 = *(uint *)(param_1 + 0xf4);
                *(uint *)(iVar5 + 0x28) = *(uint *)(param_1 + 0xf0) ^ uVar10;
                *(uint *)(iVar5 + 0x2c) = uVar3 ^ uVar12;
                uVar3 = *(uint *)(param_1 + 0x74);
                *(uint *)(iVar8 + 0x28) = *(uint *)(param_1 + 0x70) ^ uVar4;
                *(uint *)(iVar8 + 0x2c) = uVar3 ^ uVar2;
                if (iVar14 != 6) {
                  uVar3 = *(uint *)(param_1 + 0xfc);
                  *(uint *)(iVar5 + 0x30) = *(uint *)(param_1 + 0xf8) ^ uVar10;
                  *(uint *)(iVar5 + 0x34) = uVar3 ^ uVar12;
                  uVar3 = *(uint *)(param_1 + 0x7c);
                  *(uint *)(iVar8 + 0x30) = *(uint *)(param_1 + 0x78) ^ uVar4;
                  *(uint *)(iVar8 + 0x34) = uVar3 ^ uVar2;
                  if (iVar14 == 8) {
                    uVar3 = *(uint *)(param_1 + 0x104);
                    *(uint *)(iVar5 + 0x38) = *(uint *)(param_1 + 0x100) ^ uVar10;
                    *(uint *)(iVar5 + 0x3c) = uVar12 ^ uVar3;
                    uVar10 = *(uint *)(param_1 + 0x84);
                    *(uint *)(iVar8 + 0x38) = uVar4 ^ *(uint *)(param_1 + 0x80);
                    *(uint *)(iVar8 + 0x3c) = uVar10 ^ uVar2;
                  }
                }
              }
            }
          }
          iVar1 = iVar1 + -1;
          iVar14 = iVar14 << 1;
        } while (iVar1 != 0);
        return 0;
      }
    }
  }
  else {
    uStack_3c = 0xffffffec;
  }
  return uStack_3c;
}


