//  @ 0xc214798  (thumb)

void FUN_0c214798(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  bVar1 = *(byte *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 4);
  }
  uVar2 = func_0x0c1c073c(uVar2,4);
  func_0x0c1bafe2(iVar4,6,0xffffffed,0xfffffff3);
  func_0x0c1bbaba(uVar2,1);
  if ((bVar1 & 0x7f) != 7) {
    return;
  }
  uVar3 = (uint)bRam200cac14;
  if (uVar3 == 1) {
    if (iRam200cac20 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c69961b,0x2c699865);
      func_0x0c3cca88(iRam200cac20);
    }
    func_0x0c3bda96(iVar4,0x2c697a2d);
    uRam200cac60 = 1;
    FUN_0c20ffd8();
  }
  else {
    if (uVar3 != 2) {
      if (uVar3 != 0) goto LAB_0c214836;
      uStack_34 = 0x260000;
      uStack_30 = 0x2c6989c7;
      puStack_2c = &UNK_0c36e2e9;
      uRam200cac00 = uRam200cac88;
      uRam200cac04 = uRam200cac8c;
      puStack_28 = &UNK_0c373b3d;
      uStack_24 = uVar3;
      uStack_20 = uVar3;
      uStack_1c = uVar3;
      func_0x0c46aa64(&uStack_34);
      func_0x0c45fe04(0x200cac88);
    }
    if (iRam200cac20 != 0) {
      func_0x0c3cbc80(iRam200cac20,60000);
      func_0x0c3cc9fc(iRam200cac20,0);
    }
    func_0x0c3bda96(iVar4,0x2c697a77);
    uRam200cac60 = 0;
    test_server_read_request_callback();
  }
LAB_0c214836:
  func_0x0c3dceac(0x2c699998);
  func_0x0c3dceac(0x2c6999d0);
  return;
}


