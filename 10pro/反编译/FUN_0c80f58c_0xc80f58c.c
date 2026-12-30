// FUN_0c80f58c @ 0xc80f58c  (thumb)

void FUN_0c80f58c(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int unaff_r7;
  
  FUN_0c688864();
  if ((*(byte *)(unaff_r7 + 0x18) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  puVar3 = *(uint **)(unaff_r7 + 0xc);
  if (puVar3 != (uint *)0x0) {
    puVar2 = *(uint **)(unaff_r7 + 0x10);
    if (puVar3 != puVar2) {
      do {
        while (puVar1 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar2 = puVar1;
          if (puVar3 == puVar1) goto LAB_0c80f420;
        }
        FUN_0c688864(puVar2[-1],*puVar1 & 0xfffffffe);
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
LAB_0c80f420:
      puVar2 = *(uint **)(unaff_r7 + 0xc);
    }
    *(uint **)(unaff_r7 + 0x10) = puVar3;
    FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x14) - (int)puVar2);
  }
  return;
}


