// FUN_0c0c86bc @ 0xc0c86bc  (thumb)

undefined4 FUN_0c0c86bc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_r12;
  uint in_lr;
  
code_r0x0c0c86bc:
  param_3 = param_3 | *(byte *)(unaff_r5 + 0xc);
  uVar1 = *(uint *)(unaff_r4 + 3);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  if (unaff_r6 <= uVar1) goto LAB_0c0c8668;
  uVar4 = *(uint *)(unaff_r4 + 7);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if (unaff_r6 <= uVar4) goto LAB_0c0c8668;
  if (param_3 < in_lr) goto LAB_0c0c8668;
  in_lr = param_3 + 1;
  if (uVar1 != 0) {
    iVar3 = param_4 + uVar1;
    if (*(uint *)(param_1 + 0x70) < iVar3 + 4U) goto LAB_0c0c8668;
    uVar1 = *(uint *)(param_4 + uVar1);
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    if (*(int *)(param_1 + 0x70) - (iVar3 + 4U) >> 2 < uVar1) goto LAB_0c0c8668;
    uVar6 = 0;
    iVar5 = iVar3 + uVar1 * 4;
    while (iVar3 != iVar5) {
      uVar1 = (uint)*(byte *)(iVar3 + 5) << 8 | (uint)*(byte *)(iVar3 + 4) << 0x10 |
              (uint)*(byte *)(iVar3 + 6);
      uVar7 = *(byte *)(iVar3 + 7) + uVar1;
      if (0x10ffff < uVar7) goto LAB_0c0c8668;
      iVar3 = iVar3 + 4;
      if (uVar1 < uVar6) goto LAB_0c0c8668;
      uVar6 = uVar7 + 1;
    }
  }
  if (uVar4 != 0) {
    iVar3 = param_4 + uVar4;
    if (*(uint *)(param_1 + 0x70) < iVar3 + 4U) goto LAB_0c0c8668;
    uVar1 = *(uint *)(param_4 + uVar4);
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    if ((*(int *)(param_1 + 0x70) - (iVar3 + 4U)) / unaff_r8 < uVar1) goto LAB_0c0c8668;
    uVar4 = 0;
    iVar5 = uVar1 * 5 + iVar3;
    for (; iVar3 != iVar5; iVar3 = iVar3 + 5) {
      uVar1 = (uint)*(byte *)(iVar3 + 5) << 8 | (uint)*(byte *)(iVar3 + 4) << 0x10 |
              (uint)*(byte *)(iVar3 + 6);
      if (0x10ffff < uVar1) goto LAB_0c0c8668;
      if (uVar1 < uVar4) goto LAB_0c0c8668;
      uVar4 = uVar1 + 1;
      if ((*(char *)(param_1 + 0x74) != '\0') &&
         (*(uint *)(param_1 + 0x7c) <=
          ((*(ushort *)(iVar3 + 7) & 0xff) << 8 | (uint)(*(ushort *)(iVar3 + 7) >> 8)))) {
        uVar2 = 0x10;
        goto LAB_0c0c866a;
      }
    }
  }
  unaff_r5 = unaff_r5 + 0xb;
  goto LAB_0c0c86a4;
LAB_0c0c866a:
  param_1 = FUN_0c0b57ec(param_1,uVar2);
  uVar1 = *(uint *)(param_4 + 2);
  unaff_r6 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  if ((unaff_r6 <= (uint)(*(int *)(param_1 + 0x70) - param_4)) && (9 < unaff_r6)) {
    uVar1 = *(uint *)(param_4 + 6);
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    if (uVar1 <= (unaff_r6 - 10) / 0xb) goto code_r0x0c0c8696;
  }
LAB_0c0c8668:
  uVar2 = 8;
  goto LAB_0c0c866a;
code_r0x0c0c8696:
  in_lr = 1;
  unaff_r8 = 5;
  in_r12 = uVar1 * 0xb + param_4;
  unaff_r5 = param_4;
LAB_0c0c86a4:
  unaff_r4 = unaff_r5 + 10;
  if (unaff_r5 == in_r12) {
    return 0;
  }
  param_3 = (uint)*(byte *)(unaff_r5 + 0xb) << 8 | (uint)*(byte *)(unaff_r5 + 10) << 0x10;
  goto code_r0x0c0c86bc;
}


