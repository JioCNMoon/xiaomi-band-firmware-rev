//  @ 0xc2e8a48  (thumb)

void FUN_0c2e8a48(void)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  puVar2 = (uint *)FUN_0c2e3784();
  if (puVar2 == (uint *)0x0) {
    uVar4 = 0x2c6e6cc8;
  }
  else {
    iVar3 = func_0x0c3bba44(*(undefined4 *)(iRam200d1760 + 0xc));
    if (iVar3 != 0) {
      uVar1 = func_0x0c065b16();
      uVar5 = (uint)bRam200d167c;
      if (uVar5 == 1) {
        *(undefined1 *)*puVar2 = uVar1;
      }
      else {
        bVar6 = uVar5 == 2;
        if (bVar6) {
          uVar5 = *puVar2;
        }
        if (bVar6) {
          *(undefined1 *)(uVar5 + 1) = uVar1;
        }
      }
      iVar3 = FUN_0c2e7364(0x2c6e7c50,*puVar2,2);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c6e7746,0x2c6e6c59,0x2c6eb960);
      }
      FUN_0c2df500(1);
      return;
    }
    uVar4 = 0x2c74b6ed;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6eb960,uVar4);
  return;
}


