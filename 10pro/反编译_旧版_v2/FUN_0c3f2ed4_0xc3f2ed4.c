// FUN_0c3f2ed4 @ 0xc3f2ed4  (FUN_0c3a2658)

void FUN_0c3f2ed4(int param_1)

{
  int iVar1;
  
  func_0x0c5ed170(3,0x2cb8457c,0x2cd186ac,*(undefined1 *)(param_1 + 1));
  if (*(char *)(param_1 + 2) == '\x01') {
    func_0x0c5ed170(3,0x2cb844f4,0x2cd18674,*(undefined1 *)(param_1 + 1),1);
    if (*(char *)(param_1 + 2) != '\0') {
      if (*(int *)(param_1 + 4) != 0) {
        func_0x0c5eca18();
      }
      *(undefined1 *)(param_1 + 2) = 0;
      iVar1 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
      if (iVar1 != 0) {
        func_0x0c5ed170(1,0x2cb84518,0x2cd18674);
      }
    }
    if (*(char *)(param_1 + 1) == '\x02') {
      func_0x0c3f2d94(param_1,2,0);
    }
  }
  return;
}


