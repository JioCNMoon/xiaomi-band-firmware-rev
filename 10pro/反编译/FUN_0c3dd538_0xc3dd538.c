// FUN_0c3dd538 @ 0xc3dd538  (FUN_0c3a2658)

void FUN_0c3dd538(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c94f0(*(undefined2 *)(param_1 + 0x28),0);
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c8328(iVar1,&UNK_0c49cee1);
    func_0x0c4c9258(*(undefined4 *)(param_1 + 0x20),&UNK_0c49ce61);
    func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
    func_0x0c360e14(param_1,0x2cd464bc,0,0,0);
    func_0x0c360e14(param_1,0x2cdc30c0,0,0,0);
    func_0x0c360e14(param_1,0x2ccdb920,0,0,0);
    if (*(int *)(param_1 + 0x24) < 0) {
      iVar1 = func_0x0c2296fc(0x2ccdb8c8,0,0,1,0);
      *(int *)(param_1 + 0x24) = iVar1;
      if (iVar1 < 0) {
        func_0x0c130d20(3,0x2cb7f4c4,0x2cb7f368);
      }
    }
    iVar1 = func_0x0c39d9f4();
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x2a) = 1;
    }
    func_0x0c3dd448(param_1,1);
    return;
  }
  func_0x0c130d20(3,0x2cb7f4b8,0x2cb7f368);
  return;
}


