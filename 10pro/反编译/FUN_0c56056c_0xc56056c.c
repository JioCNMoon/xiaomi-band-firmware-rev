// FUN_0c56056c @ 0xc56056c  (thumb)

void FUN_0c56056c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c56166c(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x14),1,0);
  FUN_0c5617b4(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),1);
  FUN_0c56166c(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x14),1);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0c5600cc(*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c4c8420(*(int *)(param_1 + 0x20),0x200007d1);
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x20));
    iVar1 = func_0x0c4c8100(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 < 0x131) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    func_0x0c4c8830(*(undefined4 *)(param_1 + 0x20),uVar2,0);
    func_0x0c4c8420(*(undefined4 *)(param_1 + 0x20),0x130);
  }
  if (param_2 != 0) {
    FUN_0c560eec(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x14) == 0x2d) {
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x30),1);
  }
  else {
    func_0x0c4c8960();
  }
  if (*(int *)(param_1 + 0x14) == -0x2d) {
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x2c),1);
    return;
  }
  func_0x0c4c8960();
  return;
}


