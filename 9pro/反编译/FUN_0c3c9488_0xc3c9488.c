//  @ 0xc3c9488  (thumb)

void FUN_0c3c9488(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c74e81b,0x2c74e79f,0x2c750ad5);
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar2 = 0x2c74e834;
  }
  else {
    iVar1 = FUN_0c3c653c(iVar3);
    if (iVar1 != -1) {
      func_0x0c06b0e8(6,0x2c74e87d,0x2c74e79f,0x2c750ad5,iVar3,puRam200d6b08);
      if (*(undefined1 **)(param_1 + 4) != puRam200d6b08) {
        return;
      }
      func_0x0c4992e4(**(undefined1 **)(param_1 + 4));
      func_0x0c070790(puRam200d6b08);
      puRam200d6b08 = (undefined1 *)0x0;
      iVar1 = iVar1 * 0x30;
      *(undefined4 *)(iVar1 + 0x200d29e0) = 0;
      *(undefined4 *)(iVar1 + 0x200d29e4) = 0;
      *(undefined4 *)(iVar1 + 0x200d29fc) = 0;
      *(undefined4 *)(iVar1 + 0x200d29ec) = 0;
      return;
    }
    uVar2 = 0x2c74e855;
  }
  func_0x0c06b0e8(3,uVar2,0x2c74e79f,0x2c750ad5);
  return;
}


