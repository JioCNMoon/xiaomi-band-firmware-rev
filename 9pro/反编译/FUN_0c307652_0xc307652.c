//  @ 0xc307652  (thumb)

void FUN_0c307652(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    iVar1 = 0;
    getMode();
    FUN_0c307218(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0xe38));
    *(undefined4 *)(param_1 + 0xe38) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0xda0));
    *(undefined4 *)(param_1 + 0xda0) = 0;
    *(undefined4 *)(param_1 + 0xe34) = 0;
    if ((0 < *(int *)(param_1 + 0xdb8)) && (*(int *)(param_1 + 0xdb4) != 0)) {
      do {
        iVar2 = iVar1 * 0x1c + *(int *)(param_1 + 0xdb4);
        func_0x0c070790(*(undefined4 *)(iVar2 + 0x18));
        *(undefined4 *)(iVar2 + 0x18) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0xdb8));
      func_0x0c070790(*(undefined4 *)(param_1 + 0xdb4));
      *(undefined4 *)(param_1 + 0xdb4) = 0;
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 0xd74));
    iVar1 = param_1;
    do {
      func_0x0c070790(*(undefined4 *)(iVar1 + 0xddc));
      iVar2 = iVar1 + 8;
      *(undefined4 *)(iVar1 + 0xddc) = 0;
      iVar1 = iVar2;
    } while (iVar2 != param_1 + 0x30);
    func_0x0c070790(*(undefined4 *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0x128));
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    if (*(code **)(param_1 + 0x98) != (code *)0x0) {
      (**(code **)(param_1 + 0x98))(param_1);
    }
  }
  return;
}


