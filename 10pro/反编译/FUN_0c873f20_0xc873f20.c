// FUN_0c873f20 @ 0xc873f20  (thumb)

undefined4 * FUN_0c873f20(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int in_r12;
  undefined4 *in_lr;
  undefined4 *puVar12;
  
  if (param_1 * 2 < unaff_r4) {
    iVar11 = unaff_r10 + 0x2c;
  }
  else {
    if ((param_1 & 0x7fffffff) == 0) {
      unaff_r7[3] = 0;
      iVar3 = 0;
      goto LAB_0c873f36;
    }
    iVar11 = param_1 * 0x58;
  }
  *unaff_r7 = param_4;
  unaff_r7[1] = param_3;
  unaff_r7[2] = param_2;
  iVar3 = FUN_0c689664(iVar11);
  unaff_r6 = *(undefined4 **)(unaff_r5 + 0x104);
  in_lr = *(undefined4 **)(unaff_r5 + 0x108);
  param_3 = unaff_r7[1];
  param_2 = unaff_r7[2];
  unaff_r7[3] = iVar3 + iVar11;
  in_r12 = *(int *)(unaff_r5 + 0x10c);
  param_4 = *unaff_r7;
LAB_0c873f36:
  puVar10 = (undefined4 *)(iVar3 + unaff_r10);
  if (puVar10 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + unaff_r10) = unaff_r7[4];
    puVar10[10] = param_4;
    puVar10[8] = 1;
    uVar2 = unaff_r7[5];
    *(undefined2 *)(puVar10 + 9) = 0;
    puVar10[3] = uVar2;
    puVar10[4] = unaff_r9;
    puVar10[5] = unaff_r8;
    puVar10[6] = param_2;
    puVar10[7] = param_3;
    puVar10[2] = unaff_r5;
    puVar10[1] = &UNK_0c933785;
  }
  puVar7 = puVar10 + 0xb;
  if (in_lr != unaff_r6) {
    unaff_r7[5] = in_lr;
    puVar9 = puVar10;
    do {
      puVar12 = in_lr + -0xb;
      uVar2 = in_lr[-10];
      uVar4 = in_lr[-9];
      uVar5 = in_lr[-8];
      puVar9[-0xb] = *puVar12;
      puVar9[-10] = uVar2;
      puVar9[-9] = uVar4;
      puVar9[-8] = uVar5;
      uVar2 = in_lr[-6];
      uVar4 = in_lr[-5];
      uVar5 = in_lr[-4];
      puVar9[-7] = in_lr[-7];
      puVar9[-6] = uVar2;
      puVar9[-5] = uVar4;
      puVar9[-4] = uVar5;
      uVar2 = in_lr[-2];
      uVar4 = in_lr[-1];
      puVar9[-3] = in_lr[-3];
      puVar9[-2] = uVar2;
      puVar9[-1] = uVar4;
      in_lr = puVar12;
      puVar9 = puVar9 + -0xb;
    } while (unaff_r6 != puVar12);
    puVar10 = puVar10 + (((uint)((unaff_r7[5] + -0x2c) - (int)unaff_r6) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  uVar2 = unaff_r7[3];
  *(undefined4 **)(unaff_r5 + 0x104) = puVar10;
  *(undefined4 **)(unaff_r5 + 0x108) = puVar7;
  *(undefined4 *)(unaff_r5 + 0x10c) = uVar2;
  if (unaff_r6 != (undefined4 *)0x0) {
    FUN_0c688864(unaff_r6,in_r12 - (int)unaff_r6);
    unaff_r6 = (undefined4 *)0x0;
  }
  puVar8 = (uint *)unaff_r7[6];
  if (puVar8 == (uint *)0x0) {
    return unaff_r6;
  }
  puVar1 = puVar8;
  puVar6 = (uint *)unaff_r7[7];
  if ((uint *)unaff_r7[7] != puVar8) {
    do {
      while (puVar1 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar6 = puVar1;
        if (puVar1 == puVar8) goto LAB_0c873e44;
      }
      FUN_0c688864(puVar6[-1],*puVar1 & 0xfffffffe);
      puVar6 = puVar1;
    } while (puVar1 != puVar8);
LAB_0c873e44:
    puVar1 = (uint *)unaff_r7[6];
  }
  unaff_r7[7] = puVar8;
  FUN_0c688864(puVar1,unaff_r7[8] - (int)puVar1);
  return unaff_r6;
}


