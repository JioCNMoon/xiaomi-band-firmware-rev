// FUN_0c3f77f8 @ 0xc3f77f8  (thumb)

void FUN_0c3f77f8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int iVar6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_r11;
  int iVar9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar8 = 0;
    puVar7 = (undefined4 *)(unaff_r4 + 0x29c);
    uVar5 = 0;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
LAB_0c3f7822:
    do {
      iVar6 = unaff_r8 + uVar5 * 0x10;
      if (*(char *)(unaff_r8 + uVar5 + 0x23c) == '\0') {
        uVar2 = *(undefined4 *)(iVar6 + 0x40);
        uVar3 = *(undefined4 *)(iVar6 + 0x44);
        uVar4 = *(undefined4 *)(iVar6 + 0x48);
        uVar1 = *(ushort *)(unaff_r4 + 0x298);
        iVar9 = unaff_r4 + (uint)uVar1 * 0x10;
        *(undefined4 *)(iVar9 + 0x98) = *(undefined4 *)(iVar6 + 0x3c);
        *(undefined4 *)(iVar9 + 0x9c) = uVar2;
        *(undefined4 *)(iVar9 + 0xa0) = uVar3;
        *(undefined4 *)(iVar9 + 0xa4) = uVar4;
        *(ushort *)(unaff_r4 + 0x298) = uVar1 + 1;
        if (iVar8 != 0) {
          func_0x0c4c8200(puVar7,puVar7,uVar5 * 0x10 + 0x3c + unaff_r8);
          param_3 = *(uint *)(unaff_r8 + 0x25c);
          uVar5 = uVar5 + 1 & 0xffff;
          if (param_3 <= uVar5) break;
          goto LAB_0c3f7822;
        }
        uVar2 = *(undefined4 *)(iVar6 + 0x40);
        uVar3 = *(undefined4 *)(iVar6 + 0x44);
        uVar4 = *(undefined4 *)(iVar6 + 0x48);
        *puVar7 = *(undefined4 *)(iVar6 + 0x3c);
        *(undefined4 *)(unaff_r4 + 0x2a0) = uVar2;
        *(undefined4 *)(unaff_r4 + 0x2a4) = uVar3;
        *(undefined4 *)(unaff_r4 + 0x2a8) = uVar4;
        iVar8 = *(int *)(unaff_r7 + 4);
        param_3 = *(uint *)(unaff_r8 + 0x25c);
      }
      uVar5 = uVar5 + 1 & 0xffff;
    } while (uVar5 < param_3);
  }
  *(int *)(unaff_r4 + 0x30) = *(int *)(unaff_r4 + 0x2c);
  if (*(int *)(unaff_r4 + 0x2c) != *(int *)(unaff_r4 + 0x34)) {
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x34);
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x38);
  return;
}


