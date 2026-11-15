//  @ 0xc06305c  (thumb)

void FUN_0c06305c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e24e4,0x787,0,param_4,param_4);
  }
  func_0x0c06b0e8(6,0x2c5e297a);
  func_0x0c03c938(param_1 + 0x48);
  if (*(int *)(param_1 + 0x78) != 0) {
    func_0x0c06b0e8(6,0x2c5e2998);
    func_0x0c481da0(param_1 + 0x60);
  }
  iVar1 = nfc_smart_switch_init(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 4) = 0;
  }
  return;
}


