// FUN_0c21eecc @ 0xc21eecc  (thumb)

undefined1 * FUN_0c21eecc(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_r4;
  undefined4 in_r12;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_a0 [132];
  undefined4 *puStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar6 = 0;
  uVar8 = 0xc21eedb;
  FUN_0c124180(0x2cb3e9e4,0x92);
  *(undefined4 *)(unaff_r4 + 0x2cc) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x2d0) = in_r12;
  uVar6 = 0;
  uVar9 = 0xc21eeef;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar8;
  iVar3 = FUN_0c124180(0x2cb3e9e4,0x97);
  puStack_1c = (undefined4 *)(unaff_r4 + 0x598);
  *puStack_1c = uVar6;
  *(undefined4 *)(unaff_r4 + 0x59c) = in_r12;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar9;
  iVar4 = FUN_0c21ea38();
  puVar7 = *(undefined1 **)(iVar4 + 0x31c);
  if (puVar7 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
    puVar2 = puVar7;
    do {
      while (puVar7 = puVar2, iVar3 < *(int *)(puVar7 + 100)) {
LAB_0c21ef3c:
        puVar5 = puVar7;
        puVar2 = *(undefined1 **)(puVar7 + 0x68);
        if (*(undefined1 **)(puVar7 + 0x68) == (undefined1 *)0x0) goto LAB_0c21ef36;
      }
      if (iVar3 <= *(int *)(puVar7 + 100)) {
        if (((*(int *)(puVar7 + 0x5c) << 6 < 0) || (*(int *)(puVar7 + 4) != 0)) ||
           (auStack_a0 < puVar7)) goto LAB_0c21ef3c;
        if (auStack_a0 <= puVar7) goto LAB_0c21ef22;
      }
      puVar1 = (uint *)(puVar7 + 0x6c);
      puVar7 = puVar5;
      puVar2 = (undefined1 *)*puVar1;
    } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
LAB_0c21ef36:
    if (puVar7 != (undefined1 *)0x0) {
LAB_0c21ef22:
      if (*(int *)(puVar7 + 100) != iVar3) {
        puVar7 = (undefined1 *)0x0;
      }
    }
  }
  return puVar7;
}


