// shadow_top @ 0xc0ddbd0  (FUN_0c3a2658)

int shadow_top(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb236ac,0x30e,0);
  }
  else if (0 < *(int *)(param_1 + 0xc)) {
    unaff_r5 = param_1 + 0x10;
    iVar1 = func_0x0c146a98(unaff_r5);
    if (iVar1 < 0) {
      return iVar1;
    }
    goto LAB_0c0ddc06;
  }
  func_0x0c124180(0x2cb236ac,0x312,0);
LAB_0c0ddc06:
  if (*(char *)(param_1 + 0x1c) == -1) {
    **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
    *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
    func_0x0c1610de(*(undefined4 *)(param_1 + 8));
  }
  else {
    func_0x0c1610ce();
  }
  min_picker(param_1);
  func_0x0c1470d0(unaff_r5);
  return -5;
}


