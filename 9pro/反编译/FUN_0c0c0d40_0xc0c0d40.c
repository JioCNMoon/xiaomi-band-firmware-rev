//  @ 0xc0c0d40  (thumb)

void FUN_0c0c0d40(uint param_1,int param_2,byte *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int unaff_r4;
  undefined1 *puVar10;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  undefined8 uVar11;
  
  uVar4 = (uint)*param_3 ^
          ((uint)param_3[3] << 0x18 | (uint)param_3[2] << 0x10) ^ (uint)param_3[1] << 8;
  uVar5 = param_4 ^ param_1 ^ unaff_r11 * param_2;
  iVar1 = (param_4 ^ unaff_r9) +
          (param_4 ^ in_r12 ^ (uVar4 * 0x239b961b >> 0x11 | uVar4 * -0x34f28000) * -0x54f16877) +
          uVar5 + (param_4 ^ in_lr);
  iVar6 = uVar5 + iVar1;
  iVar2 = func_0x0c0be6b0(iVar1,(param_4 ^ unaff_r9) + iVar1,iVar6);
  iVar6 = func_0x0c0be6b0(iVar6);
  uVar11 = func_0x0c0be6b0((param_4 ^ in_lr) + iVar1);
  iVar1 = func_0x0c0be6b0((int)((ulonglong)uVar11 >> 0x20));
  iVar2 = iVar2 + iVar6 + (int)uVar11 + iVar1;
  *(int *)(unaff_r7 + 0x2c) = iVar6 + iVar2;
  *(int *)(unaff_r7 + 0x28) = iVar2;
  iVar6 = *(int *)(unaff_r4 + 0x2ec);
  *(int *)(unaff_r7 + 0x34) = iVar1 + iVar2;
  *(int *)(unaff_r7 + 0x30) = (int)uVar11 + iVar2;
  puVar7 = (undefined1 *)(unaff_r10 + iVar6);
  *(undefined1 *)(unaff_r10 + iVar6) = 0x2d;
  puVar7[0x24] = 0;
  puVar7[0x23] = 0x2e;
  puVar7[0x22] = 0x2e;
  puVar8 = puVar7 + 0x20;
  puVar7[0x21] = 0x2e;
  puVar3 = (uint *)(unaff_r7 + 0x38);
  do {
    puVar3 = puVar3 + -1;
    uVar4 = *puVar3;
    puVar10 = puVar8 + -8;
    puVar9 = puVar8;
    do {
      uVar5 = uVar4 & 0xf;
      uVar4 = uVar4 >> 4;
      puVar8 = puVar9 + -1;
      *puVar9 = *(undefined1 *)(uVar5 + 0x2c6385fc);
      puVar9 = puVar8;
    } while (puVar8 != puVar10);
  } while (puVar8 != puVar7);
  *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
  return;
}


