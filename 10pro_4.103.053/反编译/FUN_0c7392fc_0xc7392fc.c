// FUN_0c7392fc @ 0xc7392fc  (thumb)

void FUN_0c7392fc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c8f7404();
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0c8f7404();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0c8f7404();
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0c8f7404();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_0c8f7404();
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x20))(iVar1,5);
    (**(code **)(*(int *)(param_1 + 0x74) + 0x20))(*(int *)(param_1 + 0x74),6);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  func_0x0c5973e8(param_1 + 0x94);
  func_0x0c5973e8(param_1 + 0xb4);
  func_0x0c5973e8(param_1 + 0xd4);
  func_0x0c5973e8(param_1 + 0xf4);
  func_0x0c5973e8(param_1 + 0x114);
  func_0x0c5973e8(param_1 + 0x134);
  func_0x0c5973e8(param_1 + 0x154);
  func_0x0c5973e8(param_1 + 0x174);
  func_0x0c5973e8(param_1 + 0x194);
  if (*(int *)(param_1 + 0x1b4) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  return;
}


