// replaceAll @ 0xc28f548  (thumb)

void replaceAll(void)

{
  int iVar1;
  int iStack_5c;
  undefined *puStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  func_0x0c06b0e8(6,0x2c6c513b,0x2c6c4dc9,0x2c6c61be);
  if (iRam200ce858 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61be,0x2c6c4fd4);
  }
  else {
    if ((*(char *)(iRam200ce858 + 0xc) != '\a') && (iRam200cea20 != 0)) {
      func_0x0c435086(iRam200cea20,0xff);
    }
    if (iRam200cea30 != 0) {
      func_0x0c3d42f0();
      func_0x0c3d802c(iRam200cea30);
      func_0x0c3d42f0(iRam200cea30);
      func_0x0c3d437c(iRam200cea30);
    }
    if (iRam200cea20 != 0) {
      func_0x0c3c86a4();
      FUN_0c28b0b0((int)*(char *)(iRam200ce858 + 0xc));
    }
    if (((iRam200ce858 != 0) && (*(int *)(iRam200ce858 + 8) != 0)) &&
       (iVar1 = *(int *)(*(int *)(iRam200ce858 + 8) + 0x34), iVar1 != 0)) {
      func_0x0c44f140(iVar1,0xff0d84ff);
      func_0x0c1d9218(&iStack_5c);
      uStack_3c = 0xff;
      uStack_38 = 0xff;
      uStack_34 = 0;
      uStack_30 = 300;
      puStack_58 = &UNK_0c30ac03;
      iStack_5c = iVar1;
      func_0x0c1dbb58(&iStack_5c);
      *(undefined4 *)(iRam200ce858 + 8) = 0;
    }
  }
  return;
}


