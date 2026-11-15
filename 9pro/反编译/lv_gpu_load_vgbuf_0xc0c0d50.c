// lv_gpu_load_vgbuf @ 0xc0c0d50  (thumb)

void lv_gpu_load_vgbuf(uint param_1,uint param_2,byte *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_r4;
  undefined1 *puVar9;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  uint in_r12;
  uint uVar10;
  uint in_lr;
  undefined8 uVar11;
  
  uVar4 = (uint)*param_3 ^ param_2 ^ (uint)param_3[1] << 8;
  iVar1 = (param_4 ^ unaff_r9) +
          (param_4 ^ in_r12 ^ (uVar4 * 0x239b961b >> 0x11 | uVar4 * -0x34f28000) * -0x54f16877) +
          (param_4 ^ param_1) + (param_4 ^ in_lr);
  iVar5 = (param_4 ^ param_1) + iVar1;
  iVar2 = func_0x0c0be6b0(iVar1,(param_4 ^ unaff_r9) + iVar1,iVar5);
  iVar5 = func_0x0c0be6b0(iVar5);
  uVar11 = func_0x0c0be6b0((param_4 ^ in_lr) + iVar1);
  iVar1 = func_0x0c0be6b0((int)((ulonglong)uVar11 >> 0x20));
  iVar2 = iVar2 + iVar5 + (int)uVar11 + iVar1;
  *(int *)(unaff_r7 + 0x2c) = iVar5 + iVar2;
  *(int *)(unaff_r7 + 0x28) = iVar2;
  iVar5 = *(int *)(unaff_r4 + 0x2ec);
  *(int *)(unaff_r7 + 0x34) = iVar1 + iVar2;
  *(int *)(unaff_r7 + 0x30) = (int)uVar11 + iVar2;
  puVar6 = (undefined1 *)(unaff_r10 + iVar5);
  *(undefined1 *)(unaff_r10 + iVar5) = 0x2d;
  puVar6[0x24] = 0;
  puVar6[0x23] = 0x2e;
  puVar6[0x22] = 0x2e;
  puVar7 = puVar6 + 0x20;
  puVar6[0x21] = 0x2e;
  puVar3 = (uint *)(unaff_r7 + 0x38);
  do {
    puVar3 = puVar3 + -1;
    uVar4 = *puVar3;
    puVar9 = puVar7 + -8;
    puVar8 = puVar7;
    do {
      uVar10 = uVar4 & 0xf;
      uVar4 = uVar4 >> 4;
      puVar7 = puVar8 + -1;
      *puVar8 = *(undefined1 *)(uVar10 + 0x2c6385fc);
      puVar8 = puVar7;
    } while (puVar7 != puVar9);
  } while (puVar7 != puVar6);
  *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
  return;
}


