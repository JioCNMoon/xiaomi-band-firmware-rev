// FUN_0c871f50 @ 0xc871f50  (thumb)

undefined4 FUN_0c871f50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar4;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puVar5;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 *puVar6;
  undefined4 *in_r12;
  undefined4 in_lr;
  
  *(undefined4 *)(param_1 + unaff_r11) = param_3;
  unaff_r8[5] = unaff_r9;
  unaff_r8[6] = param_4;
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  unaff_r8[3] = unaff_r4;
  unaff_r8[4] = unaff_r10;
  unaff_r8[7] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r8[2] = unaff_r5;
  unaff_r8[10] = uVar2;
  unaff_r8[8] = 1;
  *(undefined2 *)(unaff_r8 + 9) = 0;
  unaff_r8[1] = &UNK_0c933745;
  puVar5 = unaff_r8 + 0xb;
  if (unaff_r6 != in_r12) {
    *(undefined4 *)(unaff_r7 + 8) = in_lr;
    *(undefined4 **)(unaff_r7 + 0xc) = unaff_r6;
    puVar6 = unaff_r8;
    do {
      puVar4 = unaff_r6 + -0xb;
      uVar2 = unaff_r6[-10];
      uVar1 = unaff_r6[-9];
      uVar3 = unaff_r6[-8];
      puVar6[-0xb] = *puVar4;
      puVar6[-10] = uVar2;
      puVar6[-9] = uVar1;
      puVar6[-8] = uVar3;
      uVar2 = unaff_r6[-6];
      uVar1 = unaff_r6[-5];
      uVar3 = unaff_r6[-4];
      puVar6[-7] = unaff_r6[-7];
      puVar6[-6] = uVar2;
      puVar6[-5] = uVar1;
      puVar6[-4] = uVar3;
      uVar2 = unaff_r6[-2];
      uVar1 = unaff_r6[-1];
      puVar6[-3] = unaff_r6[-3];
      puVar6[-2] = uVar2;
      puVar6[-1] = uVar1;
      unaff_r6 = puVar4;
      puVar6 = puVar6 + -0xb;
    } while (in_r12 != puVar4);
    unaff_r8 = unaff_r8 +
               (((uint)((*(int *)(unaff_r7 + 0xc) + -0x2c) - (int)in_r12) >> 2) * 0x3a2e8ba3 &
               0x3fffffff) * -0xb + -0xb;
  }
  *(undefined4 **)(unaff_r5 + 0x104) = unaff_r8;
  *(undefined4 **)(unaff_r5 + 0x108) = puVar5;
  *(undefined4 *)(unaff_r5 + 0x10c) = param_2;
  if (in_r12 != (undefined4 *)0x0) {
    FUN_0c688864();
  }
  return 0;
}


