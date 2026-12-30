// FUN_0c0c0d0c @ 0xc0c0d0c  (thumb)

void FUN_0c0c0d0c(uint param_1,uint param_2,byte *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar11;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  undefined8 uVar12;
  
  uVar4 = unaff_r11 * ((uint)param_3[8] ^ param_2 ^ unaff_r5 << 8);
  uVar5 = ((uint)param_3[7] << 0x18 | (uint)param_3[6] << 0x10) ^ (uint)param_3[5] << 8 ^
          (uint)param_3[4];
  uVar6 = (uint)*param_3 ^
          ((uint)param_3[3] << 0x18 | (uint)param_3[2] << 0x10) ^ (uint)param_3[1] << 8;
  uVar5 = param_4 ^ param_1 ^ unaff_r11 * (uVar5 * -0x54f16877 >> 0x10 | uVar5 * -0x68770000);
  uVar4 = param_4 ^ in_lr ^ (uVar4 >> 0xf | uVar4 * 0x20000) * -0x5e1c746d;
  iVar1 = (param_4 ^ unaff_r9) +
          (param_4 ^ in_r12 ^ (uVar6 * 0x239b961b >> 0x11 | uVar6 * -0x34f28000) * -0x54f16877) +
          uVar5 + uVar4;
  iVar7 = uVar5 + iVar1;
  iVar2 = FUN_0c0be6b0(iVar1,(param_4 ^ unaff_r9) + iVar1,iVar7);
  iVar7 = FUN_0c0be6b0(iVar7);
  uVar12 = FUN_0c0be6b0(uVar4 + iVar1);
  iVar1 = FUN_0c0be6b0((int)((ulonglong)uVar12 >> 0x20));
  iVar2 = iVar2 + iVar7 + (int)uVar12 + iVar1;
  *(int *)(unaff_r7 + 0x2c) = iVar7 + iVar2;
  *(int *)(unaff_r7 + 0x28) = iVar2;
  iVar7 = *(int *)(unaff_r4 + 0x2ec);
  *(int *)(unaff_r7 + 0x34) = iVar1 + iVar2;
  *(int *)(unaff_r7 + 0x30) = (int)uVar12 + iVar2;
  puVar8 = (undefined1 *)(unaff_r10 + iVar7);
  *(undefined1 *)(unaff_r10 + iVar7) = 0x2d;
  puVar8[0x24] = 0;
  puVar8[0x23] = 0x2e;
  puVar8[0x22] = 0x2e;
  puVar9 = puVar8 + 0x20;
  puVar8[0x21] = 0x2e;
  puVar3 = (uint *)(unaff_r7 + 0x38);
  do {
    puVar3 = puVar3 + -1;
    uVar4 = *puVar3;
    puVar11 = puVar9 + -8;
    puVar10 = puVar9;
    do {
      uVar5 = uVar4 & 0xf;
      uVar4 = uVar4 >> 4;
      puVar9 = puVar10 + -1;
      *puVar10 = *(undefined1 *)(uVar5 + 0x2c6385fc);
      puVar10 = puVar9;
    } while (puVar9 != puVar11);
  } while (puVar9 != puVar8);
  *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
  return;
}


