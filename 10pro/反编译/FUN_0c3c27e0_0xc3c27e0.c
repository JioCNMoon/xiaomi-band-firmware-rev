// FUN_0c3c27e0 @ 0xc3c27e0  (thumb)

void FUN_0c3c27e0(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  func_0x0c4c8980(unaff_r4 + 0x48);
  uVar1 = FUN_0c360f10();
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    FUN_0c6a07cc(*(int *)(unaff_r4 + 0x24));
  }
  *(undefined1 *)(unaff_r4 + 0x46) = 0;
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}


