// FUN_0c7a9b3c @ 0xc7a9b3c  (thumb)

void FUN_0c7a9b3c(int param_1)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if ((*(int *)(param_1 + 0x88) != 0) && (*(int *)(param_1 + 0x8c) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x88) + 0x4c))();
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_30 = *(undefined4 *)(param_1 + 0x8c);
    uStack_38 = 0xf0010;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a324,0x2cc9a24c,0x2cde3f08);
  return;
}


