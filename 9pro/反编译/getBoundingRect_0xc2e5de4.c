// getBoundingRect @ 0xc2e5de4  (thumb)

void getBoundingRect(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_e0;
  undefined1 auStack_dc [200];
  
  if (iRam200c8d2c != 0) {
    FUN_0c2e5d24(iRam200c8d2c + 2,1);
  }
  func_0x0c06b0e8(6,0x2c6e7b88,0x2c6e6851,0x2c6e8cc2);
  uVar3 = uRam200d0ba0;
  func_0x0c1c2cf2(uRam200d0ba0);
  uVar1 = func_0x0c1debbc(uVar3);
  uVar2 = func_0x0c0645e0(0x2c6e57df);
  func_0x0c2de89c(uVar1,uVar2);
  uRam200d0b78 = func_0x0c1debbc(uVar3);
  func_0x0c1c308a(uRam200d0b78,1,0);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(uRam200d0b78,uVar1,0);
  uStack_e0 = 0;
  func_0x0c4349c0(auStack_dc,0,0xc4);
  uVar1 = func_0x0c0645e0(0x2c6e67df);
  uVar2 = 0x40140000;
  func_0x0c068350(&uStack_e0,200,uVar1);
  func_0x0c1e3e08(uRam200d0b78,&uStack_e0);
  func_0x0c06b0e8(6,0x2c6e67f7,0x2c6e6851,0x2c6e8c75,&uStack_e0,uVar2);
  func_0x0c1bafe2(uRam200d0b78,2,0,0x8d);
  func_0x0c2eee14(uRam200d0b78,0x200ba28c,0xff,0);
  uVar1 = func_0x0c0645e0(0x2c6e5ec4);
  uVar3 = FUN_0c2de60c(uVar3,&UNK_0c36218d,uVar1);
  func_0x0c1bafe2(uVar3,2,0,0x188);
  uRam200d0d8c = 0;
  func_0x0c06b0e8(6,0x2c6e7bb1,0x2c6e6851,0x2c6e8c75);
  func_0x0c06b0e8(6,0x2c6e7bd8,0x2c6e6851,0x2c6e8c75,uRam200d09ec);
  func_0x0c3cc940(0x2c6e6851,0);
  if (iRam200d0dec == 0) {
    func_0x0c09993c(uRam200c8d8c);
  }
  func_0x0c099a74(0x200d0de8,&UNK_0c361ee1,3000,0,1000,0);
  func_0x0c06b0e8(6,0x2c6e7c02,0x2c6e6851,0x2c6e89e4);
  return;
}


