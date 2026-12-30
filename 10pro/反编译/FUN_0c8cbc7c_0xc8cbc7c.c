// FUN_0c8cbc7c @ 0xc8cbc7c  (thumb)

undefined4 FUN_0c8cbc7c(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined1 *unaff_r4;
  uint *puVar2;
  undefined1 unaff_r5;
  uint *puVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0xc) = param_2;
  *(undefined4 *)(unaff_r4 + 0x10) = param_1;
  *unaff_r4 = unaff_r5;
  puVar3 = *(uint **)(unaff_r7 + 8);
  if (puVar3 != (uint *)0x0) {
    puVar1 = puVar3;
    puVar2 = *(uint **)(unaff_r7 + 0xc);
    if (*(uint **)(unaff_r7 + 0xc) != puVar3) {
      do {
        while (puVar1 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar2 = puVar1;
          if (puVar1 == puVar3) goto LAB_0c8cbd0e;
        }
        FUN_0c688864(puVar2[-1],*puVar1 & 0xfffffffe);
        puVar2 = puVar1;
      } while (puVar1 != puVar3);
LAB_0c8cbd0e:
      puVar1 = *(uint **)(unaff_r7 + 8);
    }
    *(uint **)(unaff_r7 + 0xc) = puVar3;
    FUN_0c688864(puVar1,*(int *)(unaff_r7 + 0x10) - (int)puVar1);
  }
  return 1;
}


