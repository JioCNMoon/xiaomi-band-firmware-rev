//  @ 0xc2eec90  (thumb)

void FUN_0c2eec90(undefined4 param_1,int param_2)

{
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c4349c0(&uStack_48,0,0x28);
  *(undefined1 *)(param_2 + 0x38) = 100;
  *(byte *)(param_2 + 100) = *(byte *)(param_2 + 100) & 0xf0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  uStack_44 = CONCAT31(uStack_44._1_3_,0xff);
  uStack_40 = 0xff218d3a;
  uStack_3c = CONCAT31(uStack_3c._1_3_,0xff);
  uStack_38 = 0xfffa4238;
  *(undefined2 *)(param_2 + 0x30) = 0x1e;
  uStack_30 = 0xffffa30f;
  *(undefined4 *)(param_2 + 0x3c) = uStack_48;
  *(undefined4 *)(param_2 + 0x40) = uStack_44;
  *(undefined4 *)(param_2 + 0x44) = 0xff218d3a;
  *(undefined4 *)(param_2 + 0x48) = uStack_3c;
  uStack_34 = CONCAT31(uStack_34._1_3_,0xff);
  uStack_2c = CONCAT31(uStack_2c._1_3_,0xff);
  *(undefined4 *)(param_2 + 0x4c) = 0xfffa4238;
  *(undefined4 *)(param_2 + 0x50) = uStack_34;
  *(undefined4 *)(param_2 + 0x54) = 0xffffa30f;
  *(undefined4 *)(param_2 + 0x58) = uStack_2c;
  uStack_24 = CONCAT31(uStack_24._1_3_,0xff);
  uStack_28 = 0xffffffff;
  *(undefined4 *)(param_2 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x60) = uStack_24;
  func_0x0c1bbaba(param_2,8);
  func_0x0c1bbaba(param_2,0x10);
  if (cRam200d29c9 == '\0') {
    cRam200d29c9 = '\x01';
    func_0x0c1d920c(0x200d2f80);
    func_0x0c1d9e5e(0x200d2f80,0xff);
    func_0x0c1d9e50(0x200d2f80,0xff68696a);
    func_0x0c1d9e88(0x200d2f80,0xff);
    func_0x0c1d9e96(0x200d2f80,0);
    func_0x0c1d9ea4(0x200d2f80,0);
    func_0x0c1d9f22(0x200d2f80,10);
    func_0x0c1d284c(0x200d2f80,0);
    func_0x0c1d920c(0x200d2f74);
    func_0x0c1d9e5e(0x200d2f74,0xff);
    func_0x0c1d9e50(0x200d2f74,0xffffffff);
    func_0x0c1d9e88(0x200d2f80,0xff);
    func_0x0c1d9e96(0x200d2f80,0);
    func_0x0c1d9ea4(0x200d2f80,0);
    func_0x0c1d9f22(0x200d2f74,0);
    func_0x0c1d284c(0x200d2f74,0);
  }
  func_0x0c1c2d28(param_2,0x200d2f80,0);
  func_0x0c1c2d28(param_2,0x200d2f74,0x20000);
  FUN_0c2eebd0();
  func_0x0c1c0d2c(param_2,0x200cafa0,0x20000);
  func_0x0c1c2d28(param_2,0x200cafa0,0x20000);
  func_0x0c1c0d2c(param_2,0x200cb7a4,0x20000);
  func_0x0c1c2d28(param_2,0x200cb7a4,0x20000);
  return;
}


