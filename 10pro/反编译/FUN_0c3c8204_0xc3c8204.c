// FUN_0c3c8204 @ 0xc3c8204  (thumb)

void FUN_0c3c8204(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  uStack00000040 = param_1;
  uStack00000044 = param_2;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x70));
  FUN_0c67ddfc();
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x68));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 100));
  FUN_0c67ddfc();
  FUN_0c130d20(3,0x2cb7c870,0x2cb7bbbc);
  if ((*(int *)(unaff_r4 + 0x24) != 0) && (iVar1 = FUN_0c6aebfc(), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cb7c930,0x2cb7bbbc,iVar1);
  }
  return;
}


