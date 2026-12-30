// FUN_0c427af8 @ 0xc427af8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c427af8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  puVar1 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 8;
    *(int *)(unaff_r7 + 4) = unaff_r6 * 0x50;
    uVar2 = FUN_0c071170(unaff_r6 * 0x50);
    puVar1[1] = uVar2;
    func_0x0c4349f0();
    *(char *)(puVar1 + 2) = (char)unaff_r6;
    __get_element_by_id(1,puVar1,0xc);
  }
  if ((*_FUN_0c427b88 != 0) && (pcVar3 = *(code **)(*_FUN_0c427b88 + 0x2c), pcVar3 != (code *)0x0))
  {
    (*pcVar3)(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined1 *)(unaff_r4 + 0x20));
  }
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    FUN_0c070790(*(undefined4 *)(unaff_r4 + 0x1c));
  }
  return;
}


