// FUN_0c3f2f4c @ 0xc3f2f4c  (FUN_0c3a2658)

undefined4 FUN_0c3f2f4c(int param_1)

{
  int iVar1;
  
  func_0x0c5ed170(3,0x2cb844f4,0x2cd18674,*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2))
  ;
  if (*(char *)(param_1 + 2) != '\0') {
    if (*(int *)(param_1 + 4) != 0) {
      func_0x0c5eca18();
    }
    *(undefined1 *)(param_1 + 2) = 0;
    iVar1 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      func_0x0c5ed170(1,0x2cb84518,0x2cd18674);
      return 0xffffffff;
    }
  }
  return 0;
}


