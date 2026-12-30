// FUN_0c30ff10 @ 0xc30ff10  (thumb)

undefined4 FUN_0c30ff10(void)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int in_r3;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 *puVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 *puVar7;
  int unaff_r8;
  int unaff_r10;
  undefined1 *puVar8;
  
  puVar2 = *(undefined1 **)(unaff_r4 + 0x14);
  puVar4 = *(undefined1 **)(unaff_r4 + 0x18);
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  puVar8 = (undefined1 *)(in_r3 + unaff_r8);
  if (puVar8 != (undefined1 *)0x0) {
    *(undefined1 *)(in_r3 + unaff_r8) = unaff_r5;
  }
  puVar7 = puVar8 + 1;
  puVar5 = puVar4;
  puVar6 = puVar8;
  if (puVar4 != puVar2) {
    do {
      puVar5 = puVar5 + -1;
      puVar6[-1] = *puVar5;
      puVar6 = puVar6 + -1;
    } while (puVar2 != puVar5);
    puVar8 = puVar8 + ((int)puVar2 - (int)puVar4);
  }
  *(undefined1 **)(unaff_r4 + 0x14) = puVar8;
  *(undefined1 **)(unaff_r4 + 0x18) = puVar7;
  *(int *)(unaff_r4 + 0x1c) = in_r3 + unaff_r10;
  if (puVar2 == (undefined1 *)0x0) {
    bVar1 = *(byte *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c688864(puVar2,iVar3 - (int)puVar2);
    bVar1 = *(byte *)(unaff_r7 + 0x10);
  }
  if ((bVar1 & 1) == 0) {
    return unaff_r6;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return unaff_r6;
}


