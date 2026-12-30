// FUN_0c873fac @ 0xc873fac  (thumb)

int FUN_0c873fac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint *puVar4;
  int unaff_r11;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 0x104) =
       unaff_r11 + (param_2 * ((uint)(param_4 - unaff_r6) >> 2) & 0x3fffffff) * param_3 + param_3;
  *(undefined4 *)(unaff_r5 + 0x108) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x10c) = uVar2;
  if (unaff_r6 != 0) {
    FUN_0c688864();
    unaff_r6 = 0;
  }
  puVar4 = *(uint **)(unaff_r7 + 0x18);
  if (puVar4 == (uint *)0x0) {
    return unaff_r6;
  }
  puVar1 = puVar4;
  puVar3 = *(uint **)(unaff_r7 + 0x1c);
  if (*(uint **)(unaff_r7 + 0x1c) != puVar4) {
    do {
      while (puVar1 = puVar3 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar3 = puVar1;
        if (puVar1 == puVar4) goto LAB_0c873e44;
      }
      FUN_0c688864(puVar3[-1],*puVar1 & 0xfffffffe);
      puVar3 = puVar1;
    } while (puVar1 != puVar4);
LAB_0c873e44:
    puVar1 = *(uint **)(unaff_r7 + 0x18);
  }
  *(uint **)(unaff_r7 + 0x1c) = puVar4;
  FUN_0c688864(puVar1,*(int *)(unaff_r7 + 0x20) - (int)puVar1);
  return unaff_r6;
}


