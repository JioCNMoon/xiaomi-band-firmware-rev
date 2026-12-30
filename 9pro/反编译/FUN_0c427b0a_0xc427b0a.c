// FUN_0c427b0a @ 0xc427b0a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c427b0a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *param_1 = param_4;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  uVar1 = FUN_0c071170(param_3);
  *(undefined4 *)(unaff_r5 + 4) = uVar1;
  func_0x0c4349f0();
  *(undefined1 *)(unaff_r5 + 8) = unaff_r6;
  __get_element_by_id(1);
  if ((*_FUN_0c427b88 != 0) && (pcVar2 = *(code **)(*_FUN_0c427b88 + 0x2c), pcVar2 != (code *)0x0))
  {
    (*pcVar2)(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined1 *)(unaff_r4 + 0x20));
  }
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    FUN_0c070790(*(undefined4 *)(unaff_r4 + 0x1c));
  }
  return;
}


