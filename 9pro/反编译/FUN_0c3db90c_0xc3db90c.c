//  @ 0xc3db90c  (thumb)

void FUN_0c3db90c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack00000150;
  
  uVar1 = *(byte *)(param_1 + 0x70) - 1 & 0xff;
  if (uVar1 < 5) {
    iVar2 = (int)*(char *)(uVar1 + 0x2c69b87c);
  }
  else {
    iVar2 = 0;
  }
  uStack00000150 = param_4;
  if (cRam200d6d84 == '\0') {
    cRam200d6d84 = '\x01';
    func_0x0c1d920c(0x200d6e10);
    func_0x0c1d9e5e(0x200d6e10,0xff);
    func_0x0c1d9e50(0x200d6e10,0xff2e2e2e);
  }
  func_0x0c1c2d28(param_1,0x200d6e10,0);
  func_0x0c1f0074(param_1,0);
  func_0x0c434f50(param_1,0);
  func_0x0c1c2faa(param_1,0);
  func_0x0c1c309a(param_1,iVar2,0);
  return;
}


