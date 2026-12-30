// FUN_0c873f80 @ 0xc873f80  (thumb)

undefined4 * FUN_0c873f80(void)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint *puVar6;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined4 *in_lr;
  
  while( true ) {
    uVar2 = in_lr[1];
    uVar3 = in_lr[2];
    uVar4 = in_lr[3];
    unaff_r10[-0xb] = *in_lr;
    unaff_r10[-10] = uVar2;
    unaff_r10[-9] = uVar3;
    unaff_r10[-8] = uVar4;
    uVar2 = in_lr[5];
    uVar3 = in_lr[6];
    uVar4 = in_lr[7];
    unaff_r10[-7] = in_lr[4];
    unaff_r10[-6] = uVar2;
    unaff_r10[-5] = uVar3;
    unaff_r10[-4] = uVar4;
    uVar2 = in_lr[9];
    uVar3 = in_lr[10];
    unaff_r10[-3] = in_lr[8];
    unaff_r10[-2] = uVar2;
    unaff_r10[-1] = uVar3;
    if (unaff_r6 == unaff_r9) break;
    unaff_r9 = unaff_r9 + -0xb;
    unaff_r10 = unaff_r10 + -0xb;
    in_lr = unaff_r9;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 0x104) =
       unaff_r11 +
       (((uint)((*(int *)(unaff_r7 + 0x14) + -0x2c) - (int)unaff_r6) >> 2) * 0x3a2e8ba3 & 0x3fffffff
       ) * -0x2c + -0x2c;
  *(undefined4 *)(unaff_r5 + 0x108) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x10c) = uVar2;
  if (unaff_r6 != (undefined4 *)0x0) {
    FUN_0c688864();
    unaff_r6 = (undefined4 *)0x0;
  }
  puVar6 = *(uint **)(unaff_r7 + 0x18);
  if (puVar6 == (uint *)0x0) {
    return unaff_r6;
  }
  puVar1 = puVar6;
  puVar5 = *(uint **)(unaff_r7 + 0x1c);
  if (*(uint **)(unaff_r7 + 0x1c) != puVar6) {
    do {
      while (puVar1 = puVar5 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar5 = puVar1;
        if (puVar1 == puVar6) goto LAB_0c873e44;
      }
      FUN_0c688864(puVar5[-1],*puVar1 & 0xfffffffe);
      puVar5 = puVar1;
    } while (puVar1 != puVar6);
LAB_0c873e44:
    puVar1 = *(uint **)(unaff_r7 + 0x18);
  }
  *(uint **)(unaff_r7 + 0x1c) = puVar6;
  FUN_0c688864(puVar1,*(int *)(unaff_r7 + 0x20) - (int)puVar1);
  return unaff_r6;
}


