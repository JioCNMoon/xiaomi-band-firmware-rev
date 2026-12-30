// FUN_0c376b30 @ 0xc376b30  (thumb)

void FUN_0c376b30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar4;
  
  FUN_0c187e34();
  puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
  for (puVar3 = puVar4; puVar4 + unaff_r4 * 3 != puVar3; puVar3 = puVar3 + 3) {
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = unaff_r6[1];
      uVar2 = unaff_r6[2];
      *puVar3 = *unaff_r6;
      puVar3[1] = uVar1;
      puVar3[2] = uVar2;
    }
  }
  *(undefined4 **)(unaff_r7 + 0xc) =
       puVar4 + (((uint)(unaff_r4 * 0xc) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
  FUN_0c187582();
  columnSpan(unaff_r7 + 4);
  return;
}


