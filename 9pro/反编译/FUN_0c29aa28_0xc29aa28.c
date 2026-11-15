//  @ 0xc29aa28  (thumb)

void FUN_0c29aa28(int param_1)

{
  int iVar1;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  func_0x0c3dca68(0x21000a,10);
  uRam200cef04 = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    func_0x0c1bbaba(iVar1,8);
    func_0x0c1c11e4(iVar1,&UNK_0c31aa29);
  }
  func_0x0c1d9218(&uStack_5c);
  uStack_5c = uRam200cef08;
  uStack_34 = 10;
  puStack_58 = &UNK_0c31a891;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 300;
  func_0x0c1dbb58(&uStack_5c);
  if (iRam200cee7c != 0) {
    func_0x0c1d8698();
    iRam200cee7c = 0;
  }
  return;
}


