// FUN_0c322f40 @ 0xc322f40  (thumb)

void FUN_0c322f40(void)

{
  undefined4 *puVar1;
  int in_r3;
  uint *unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(in_r3 + 2) = 0;
  puVar1 = (undefined4 *)FUN_0c071170(8);
  *puVar1 = &UNK_0c3a3139;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(unaff_r4[4] + 8);
  *(undefined2 *)((int)puVar1 + 6) = 0x100;
  FUN_0c32a5d8();
  *unaff_r4 = *unaff_r4 & 0xf0ffffff | 0x3000000;
  if (unaff_r5 != 0) {
    FUN_0c070790(unaff_r5 + -8);
  }
  return;
}


