// FUN_0c45932c @ 0xc45932c  (thumb)

undefined4 FUN_0c45932c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  int unaff_r7;
  
  FUN_0c41d7c0(0x2c639d87);
  FUN_0c0669c8();
  *(int *)(unaff_r7 + 8) = unaff_r4;
  uVar1 = func_0x0c434888();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  puVar3 = (undefined4 *)(unaff_r7 + 0x10);
  iVar2 = FUN_0c090770(0x2c62918f,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                       puVar3);
  if (iVar2 == 0) {
    FUN_0c090836(*puVar3,*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
    FUN_0c0675c0();
    uVar1 = *puVar3;
    *(undefined1 *)(unaff_r4 + 0x20) = 0;
    FUN_0c070790(uVar1);
    FUN_0c070790(*(undefined4 *)(unaff_r7 + 4));
  }
  return 0;
}


