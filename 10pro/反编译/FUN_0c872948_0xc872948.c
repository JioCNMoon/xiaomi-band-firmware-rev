// FUN_0c872948 @ 0xc872948  (thumb)

undefined4 FUN_0c872948(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar4;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  undefined4 *in_r12;
  
  do {
    puVar4 = unaff_r6 + -0xb;
    uVar1 = unaff_r6[-10];
    uVar2 = unaff_r6[-9];
    uVar3 = unaff_r6[-8];
    unaff_r11[-0xb] = *puVar4;
    unaff_r11[-10] = uVar1;
    unaff_r11[-9] = uVar2;
    unaff_r11[-8] = uVar3;
    uVar1 = unaff_r6[-6];
    uVar2 = unaff_r6[-5];
    uVar3 = unaff_r6[-4];
    unaff_r11[-7] = unaff_r6[-7];
    unaff_r11[-6] = uVar1;
    unaff_r11[-5] = uVar2;
    unaff_r11[-4] = uVar3;
    uVar1 = unaff_r6[-2];
    uVar2 = unaff_r6[-1];
    unaff_r11[-3] = unaff_r6[-3];
    unaff_r11[-2] = uVar1;
    unaff_r11[-1] = uVar2;
    unaff_r6 = puVar4;
    unaff_r11 = unaff_r11 + -0xb;
  } while (in_r12 != puVar4);
  *(uint *)(unaff_r5 + 0x104) =
       *(int *)(unaff_r7 + 0xc) +
       (((uint)((*(int *)(unaff_r7 + 8) + -0x2c) - (int)in_r12) >> 2) * 0x3a2e8ba3 & 0x3fffffff) *
       -0x2c + -0x2c;
  *(undefined4 *)(unaff_r5 + 0x108) = unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x10c) = param_2;
  if (in_r12 != (undefined4 *)0x0) {
    FUN_0c688864();
  }
  return 0;
}


