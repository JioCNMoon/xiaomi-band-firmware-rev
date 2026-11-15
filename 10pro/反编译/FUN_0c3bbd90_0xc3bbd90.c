// FUN_0c3bbd90 @ 0xc3bbd90  (FUN_0c3a2658)

void FUN_0c3bbd90(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  func_0x0c130d20(7,0x2cb7a83c,0x2cb7a74c,*(undefined4 *)(param_1 + 0x18),uVar1);
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != -1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    if ((uint)*(ushort *)(param_2 + 10) == iVar2 * ((int)(uint)*(ushort *)(param_2 + 10) / iVar2)) {
      func_0x0c130d20(6,0x2cb7a88c,0x2cb7a74c,0,uVar1);
      if (*(int *)(param_1 + 0x1c) == 0) {
        func_0x0c130d20(6,0x2cb7a82c,0x2cb7a74c);
        func_0x0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd46444,0);
        uVar1 = modifyAnim(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


