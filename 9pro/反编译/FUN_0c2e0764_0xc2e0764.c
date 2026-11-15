//  @ 0xc2e0764  (thumb)

void FUN_0c2e0764(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = iRam200d0b84;
  if (iRam200d0b84 != 0) {
    func_0x0c1c2cf2(iRam200d0b84);
    uVar1 = func_0x0c1debbc(iVar3);
    uRam200d0b7c = uVar1;
    uVar2 = func_0x0c0645e0(0x2c6e5eda);
    func_0x0c2de89c(uVar1,uVar2);
    uRam200d0b74 = func_0x0c1debbc(iVar3);
    func_0x0c1c308a(uRam200d0b74,1,0);
    uVar1 = func_0x0c1c13ec();
    func_0x0c1c303a(uRam200d0b74,uVar1,0);
    uVar1 = uRam200d0b74;
    uVar2 = func_0x0c0645e0(0x2c6e5ef2);
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1bafe2(uRam200d0b74,2,0,0x8d);
    func_0x0c2eee14(uRam200d0b74,0x200ba28c,0xff,0);
    uVar1 = func_0x0c0645e0(0x2c6e5ec4);
    uRam200d0b70 = FUN_0c2de60c(iVar3,&UNK_0c3606c5,uVar1);
    func_0x0c1bafe2(uRam200d0b70,2,0,0x188);
    uRam200d0d88 = 0;
    uRam200d09e8 = FUN_0c2ddb84();
    func_0x0c06b0e8(6,0x2c6e5f0a,0x2c6e6851,0x2c6e8c5e);
    func_0x0c06b0e8(6,0x2c6e5f2e,0x2c6e6851,0x2c6e8c5e,uRam200d09e8);
    func_0x0c1e3e08(uRam200d0b7c,0x2c62996e);
    iVar3 = func_0x0c09312c(uRam200c8d8c,0x200d0c44,0x2c5ebb84,0,&UNK_0c36047d);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c6e5f56,0x2c6e6851,0x2c6e8985);
    }
    iVar3 = func_0x0c09312c(uRam200c8d8c,0x200d0cb4,0x2c5ebb84,0,&UNK_0c36047d);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c6e5f56,0x2c6e6851,0x2c6e8985);
    }
    if (iRam200d0900 != 0) {
      func_0x0c1d8698();
      iRam200d0900 = 0;
    }
    iRam200d0900 = func_0x0c1da288(&UNK_0c3604a1,1000,0);
    func_0x0c1da340();
  }
  return;
}


