// FUN_0c5eca8c @ 0xc5eca8c  (thumb)

void FUN_0c5eca8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2cc3fdcc;
  FUN_0ca4ef40(6,0,0x2cc3fda0,0x2cc3f990,0x2cc3fdcc);
  iVar1 = param_1 + 0x20;
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0c561a7c(iVar1,0xc5eaff9,0,1);
    FUN_0ca4ef40(3,0,0x2cc3fa54,iVar1,uVar2);
    FUN_0ca46c70(iVar1);
  }
  func_0x0c596e18(iVar1,0,0x80);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  func_0x0c596e18(param_1 + 0xbc,0,0x40);
  func_0x0c596e18(param_1 + 0xfc,0,0x40);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  return;
}


