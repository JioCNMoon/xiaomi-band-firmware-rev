// FUN_0c3329a4 @ 0xc3329a4  (thumb)

void FUN_0c3329a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((((param_1 != 0) && (iVar1 = FUN_0c330f78(param_3), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 8) & 0xff00) == 0x400)) && (*(int *)(iVar1 + 0x18) != 0)) {
    FUN_0c32a64c(*(int *)(iVar1 + 0x18),0xf2);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


