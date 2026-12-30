// FUN_0c32f94c @ 0xc32f94c  (thumb)

void FUN_0c32f94c(void)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  int unaff_r6;
  int unaff_r7;
  uint uVar7;
  int unaff_r9;
  uint uVar8;
  int iStack00000000;
  
  iStack00000000 = unaff_r7 + 0x1f;
  puVar3 = (ushort *)FUN_0c32eb34();
  if (*(char *)(unaff_r7 + 0x1f) == '\0') {
    uVar7 = 1;
    uVar2 = *(undefined2 *)(unaff_r7 + 0x22);
    puVar4 = puVar3;
    while (puVar4 = (ushort *)FUN_0c327254(puVar4,uVar2), puVar4 != (ushort *)0x0) {
      uVar7 = uVar7 + 1 & 0xffff;
    }
    if ((*puVar3 & 0x4000) != 0) {
      unaff_r6 = 0x12;
    }
    uVar8 = (unaff_r9 + -2) / unaff_r6 & 0xffff;
    if (uVar7 <= uVar8) {
      uVar8 = uVar7;
    }
    FUN_0c329508((short)unaff_r6 * (short)uVar8 + 2,unaff_r7 + 0x24);
    puVar6 = *(undefined1 **)(unaff_r7 + 0x24);
    *puVar6 = 5;
    if (unaff_r6 == 4) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    puVar6[1] = uVar5;
    *(undefined1 **)(unaff_r7 + 0x24) = puVar6 + 2;
    uVar7 = unaff_r6 - 2U & 0xff;
    while (uVar8 = uVar8 - 1 & 0xffff, uVar8 != 0xffff) {
      puVar6 = *(undefined1 **)(unaff_r7 + 0x24);
      puVar6[1] = (char)(puVar3[1] >> 8);
      uVar1 = puVar3[1];
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      *puVar6 = (char)uVar1;
      func_0x0c4349f0(puVar6 + 2,puVar3 + 3);
      *(undefined1 **)(unaff_r7 + 0x24) = puVar6 + unaff_r6;
      puVar3 = (ushort *)FUN_0c327254(puVar3,uVar2);
      uVar7 = *(uint *)(unaff_r7 + 0x14);
    }
  }
  else {
    FUN_0c329522(4,*(undefined2 *)(unaff_r7 + 0x20));
  }
  FUN_0c3288a6();
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


