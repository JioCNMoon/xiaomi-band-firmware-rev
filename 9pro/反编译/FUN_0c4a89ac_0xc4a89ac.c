// FUN_0c4a89ac @ 0xc4a89ac  (thumb)

void FUN_0c4a89ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c434ad8();
  bVar1 = bRam200e9d9c;
  iVar3 = 0x200e9d9c;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  bRam200e9d9c = bRam200e9d9c | (byte)param_1;
  if (bVar1 != 0) {
    if (bRam200e9d9d == uVar2) {
      return;
    }
    func_0x0c434630(0x14,0x2c7aac90,0x2c7aae72,uVar2,param_1,bVar1,param_3);
    iVar3 = 0x2c7aacc6;
    FUN_0c064b8a(0x2c7aae45,0x194);
  }
  *(char *)(iVar3 + 1) = (char)uVar2;
  func_0x0c434630(0x41,0x2c64bb12,0x2c7aae72);
  FUN_0c4aa49c(bVar1);
  return;
}


