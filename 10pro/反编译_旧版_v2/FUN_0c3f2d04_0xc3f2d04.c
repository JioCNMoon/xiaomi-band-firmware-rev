// FUN_0c3f2d04 @ 0xc3f2d04  (FUN_0c3a2658)

undefined4 FUN_0c3f2d04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c5ed170(3,0x2cb844bc,0x2cd18698,param_1);
  if (param_1 == 0) {
    func_0x0c5ed170(1,0x2cb844d4,0x2cd18698);
    uVar1 = 0xffffffff;
  }
  else {
    if (*(char *)(param_1 + 2) == '\x01') {
      func_0x0c5ed170(3,0x2cb844f4,0x2cd18674,*(undefined1 *)(param_1 + 1),1);
      if (*(char *)(param_1 + 2) != '\0') {
        if (*(int *)(param_1 + 4) != 0) {
          func_0x0c5eca18();
        }
        *(undefined1 *)(param_1 + 2) = 0;
        iVar2 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
        if (iVar2 != 0) {
          func_0x0c5ed170(1,0x2cb84518,0x2cd18674);
        }
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      func_0x0c5ec97c();
    }
    func_0x0c138ff8(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


