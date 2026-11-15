// getSeconds @ 0xc29aa14  (thumb)

void getSeconds(uint param_1,uint param_2)

{
  int iVar1;
  uint unaff_r4;
  uint unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_10;
  
  uStack_10 = unaff_r4 >> (param_2 & 0x1f) | unaff_r4 << 0x20 - (param_2 & 0x1f);
  coprocessor_function(0,0xd,0,in_cr2,in_cr12,in_cr12);
  func_0x0c3dca68(0x21000a,10);
  uRam200cef04 = 0;
  if (((param_1 ^ unaff_r6) != 0) && (iVar1 = *(int *)((param_1 ^ unaff_r6) + 0xc), iVar1 != 0)) {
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


