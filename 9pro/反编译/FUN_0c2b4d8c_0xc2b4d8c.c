//  @ 0xc2b4d8c  (thumb)

void FUN_0c2b4d8c(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0c2a8db4(0x200c9188,8,0x2c68abc0);
  FUN_0c2a8db4(0x200c9190,1,0x2c68ac14);
  uVar2 = uRam200c9198;
  if ((uRam200c9194 != 0) && (uRam200c9198 == 0)) {
    func_0x0c06b0e8(4,0x2c6d5515,0x2c6c1982,0x2c6d7041);
    uRam200c9194 = uVar2;
  }
  FUN_0c2a8db4(0x200c9194,4,0x2c68ac2c);
  uVar2 = uRam200c9194;
  func_0x0c06b0e8(6,0x2c68ac4b,0x2c6c1982,0x2c6d7041,uRam200c9188,uRam200c918c,uRam200c9190,
                  uRam200c9194);
  if (uRam200c9194 << 1 != 0) {
    FUN_0c2a8db4(uRam200c9198,uRam200c9194 << 1,0x2c68ac90);
    for (uVar1 = 0; uVar1 < uRam200c9194; uVar1 = uVar1 + 1) {
      func_0x0c06b0e8(6,0x2c68acab,0x2c6c1982,0x2c6d7041,uVar1,
                      *(undefined1 *)(uRam200c9198 + uVar1 * 2),
                      *(undefined1 *)(uRam200c9198 + uVar1 * 2 + 1),uVar2);
    }
  }
  return;
}


