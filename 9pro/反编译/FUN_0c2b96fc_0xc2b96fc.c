//  @ 0xc2b96fc  (thumb)

void FUN_0c2b96fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6d6692,0x2c6d561e,0x2c6d74bd,param_4);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    func_0x0c1c30aa(param_2,0);
    iVar1 = FUN_0c2b75e4(param_2);
    func_0x0c1baf58(iVar1,0x150,0x9c);
    func_0x0c3b4944(iVar1,0x2d,&UNK_0c33a815,0x2092);
    func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 2));
  }
  else {
    iVar1 = func_0x0c1c073c(param_2,0,iVar1);
  }
  if (iVar1 != 0) {
    FUN_0c2b950c(iVar1);
  }
  return;
}


