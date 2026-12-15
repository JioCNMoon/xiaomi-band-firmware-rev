// FUN_0c7392b0 @ 0xc7392b0  (thumb)

undefined4 FUN_0c7392b0(int param_1)

{
  int iVar1;
  undefined1 uStack_3d;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 *puStack_30;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x74) + 0x5c))();
    if (iVar1 != 0) {
      return 0;
    }
    (**(code **)(*(int *)(param_1 + 0x74) + 0x60))();
  }
  uStack_3d = 0;
  func_0x0c596e18(auStack_3c,0,0x2c);
  puStack_30 = &uStack_3d;
  uStack_38 = 0x160035;
  (*pcRam200eae94)(auStack_3c);
  return 1;
}


