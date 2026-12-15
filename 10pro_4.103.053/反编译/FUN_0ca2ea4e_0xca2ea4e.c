// FUN_0ca2ea4e @ 0xca2ea4e  (thumb)

undefined4 FUN_0ca2ea4e(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 *puVar8;
  int unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 uVar9;
  uint uStack00000000;
  undefined4 uStack00000008;
  
  uStack00000000 = param_1;
  uStack00000008 = param_3;
  FUN_0ca4ef40(6,0,0x2ccfa54c);
  uVar4 = *(uint *)(unaff_r4 + 300);
  if ((int)uVar4 < 0) {
    iVar2 = *unaff_r8;
  }
  else {
    uVar7 = *(uint *)(unaff_r4 + 0x100);
    iVar2 = *unaff_r8;
    if ((((int)uVar4 <= (int)uVar7) && (0 < unaff_r5)) && (uVar4 <= uVar7)) {
      iVar3 = *(int *)(unaff_r4 + 0xfc);
      do {
        if (((int)uVar4 < iVar3) || ((int)uVar7 < (int)uVar4)) {
          if (iVar2 << 1 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar4);
          }
          FUN_0ca2d04c(0x2ccfa4f8,0x1e);
          iVar3 = *(int *)(unaff_r4 + 0xfc);
          iVar2 = *unaff_r8;
        }
        uVar1 = uVar4 + 1;
        if ((*(byte *)(*(int *)(unaff_r4 + 0x144) + (uVar4 - iVar3) * 8 + 2) & 0xf0) == 0x30) {
          *(uint *)(unaff_r4 + 0x128) = uVar4;
          *(uint *)(unaff_r4 + 300) = uVar1;
          if (iVar2 << 0x10 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa598,uVar4);
            uVar4 = *(uint *)(unaff_r4 + 0x128);
            iVar2 = extraout_r1;
          }
          if (-1 < (int)uVar4) {
            iVar2 = *(int *)(unaff_r4 + 300);
          }
          *(undefined4 *)(unaff_r4 + 0x124) = 0;
          if (-1 >= (int)uVar4) {
            return 0;
          }
          iVar3 = *(int *)(unaff_r4 + 0x10c);
          unaff_r7[5] = iVar2;
          unaff_r7[6] = iVar3 + 1;
          iVar2 = *(int *)(unaff_r4 + 0x124);
          uVar5 = *(undefined4 *)(unaff_r4 + 200);
          unaff_r7[10] = 0;
          unaff_r7[7] = uVar5;
          unaff_r7[0xc] = 0x21;
          if (iVar2 == 0) {
            iVar2 = *(int *)(unaff_r4 + 0xfc);
            if (((int)uVar4 < iVar2) || (*(int *)(unaff_r4 + 0x100) < (int)uVar4)) {
              if (*unaff_r8 << 1 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar4);
              }
              FUN_0ca2d04c(0x2ccfa4f8,0x1e);
              iVar2 = *(int *)(unaff_r4 + 0xfc);
            }
            iVar2 = *(int *)(unaff_r4 + 0x144) + (uVar4 - iVar2) * 8;
            *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf | 0x70;
            uVar4 = *(uint *)(unaff_r4 + 0x128);
            iVar2 = *(int *)(unaff_r4 + 0x124);
            *(int *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) + 1;
          }
          if (*unaff_r8 << 0x10 < 0) {
            uStack00000008 = unaff_r7[5];
            uStack00000000 = uVar4;
            FUN_0ca4ef40(6,0,0x2ccfa5dc,*(int *)(unaff_r4 + 0xc) * uVar4 + iVar2);
          }
          *(int *)(unaff_r4 + 0xe48) = *(int *)(unaff_r4 + 0xe48) + 1;
          (**(code **)(unaff_r4 + 0xa4))();
          iVar2 = *(int *)(unaff_r4 + 0x124) + 1;
          *(int *)(unaff_r4 + 0x10c) = *(int *)(unaff_r4 + 0x10c) + 1;
          *(int *)(unaff_r4 + 0x124) = iVar2;
          if (*(int *)(unaff_r4 + 0xc) <= iVar2) {
            *(undefined4 *)(unaff_r4 + 0x124) = 0;
            *(undefined4 *)(unaff_r4 + 0x128) = 0xffffffff;
          }
          func_0x0cbbb510(*(undefined4 *)(unaff_r4 + 0x118),0,*(undefined4 *)(unaff_r4 + 200));
          uVar5 = *(undefined4 *)(unaff_r4 + 0x138);
          uVar9 = *(undefined4 *)(unaff_r4 + 0x13c);
          uVar1 = *(uint *)(unaff_r4 + 0x10c);
          iVar2 = *(int *)(unaff_r4 + 0xf8);
          *(undefined4 *)(unaff_r4 + 0x114) = 0x10;
          *unaff_r7 = 8;
          unaff_r7[1] = uVar1;
          uVar4 = *(uint *)(unaff_r4 + 0x138);
          uVar7 = *(uint *)(unaff_r4 + 0x13c);
          unaff_r7[2] = uVar5;
          unaff_r7[3] = uVar9;
          if (iVar2 != 0) {
            unaff_r7[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                          | uVar1 >> 0x18;
            unaff_r7[2] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                          | uVar4 >> 0x18;
            unaff_r7[3] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18;
            *unaff_r7 = 0x8000000;
          }
          puVar8 = *(undefined4 **)(unaff_r4 + 0x118);
          uVar5 = unaff_r7[1];
          uVar9 = unaff_r7[2];
          uVar6 = unaff_r7[3];
          *puVar8 = *unaff_r7;
          puVar8[1] = uVar5;
          puVar8[2] = uVar9;
          puVar8[3] = uVar6;
          return 1;
        }
        uVar7 = *(uint *)(unaff_r4 + 0x100);
        uVar4 = uVar1;
      } while (uVar1 <= uVar7);
    }
  }
  if (iVar2 << 0x10 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa5bc);
  }
  *(undefined4 *)(unaff_r4 + 0x128) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 300) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x124) = 0;
  return 0;
}


