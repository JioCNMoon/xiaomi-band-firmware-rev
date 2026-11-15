//  @ 0xc20463c  (thumb)

void FUN_0c20463c(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  func_0x0c06b0e8(4,0x2c6936cc,0x2c68a8b2,0x2c694b89,*(undefined4 *)(param_1 + 8));
  pbVar3 = *(byte **)(param_1 + 8);
  uVar2 = (uint)*pbVar3;
  func_0x0c06b0e8(4,0x2c6936e1,0x2c68a8b2,0x2c694b89,uVar2);
  func_0x0c3ce76c(0x2c690131,0x10);
  bVar1 = *pbVar3;
  if (bVar1 == 1) {
    FUN_0c2040b4();
  }
  else if (bVar1 == 0) {
    func_0x0c06b0e8(4,0x2c69370d,0x2c68a8b2,0x2c694b89,uVar2);
    FUN_0c204218();
  }
  else if (bVar1 == 2) {
    FUN_0c2044a4();
  }
  else if (bVar1 == 3) {
    func_0x0c06b0e8(4,0x2c693728,0x2c68a8b2,0x2c694b89,cRam200ca344);
    if (cRam200ca344 == '\0') {
      FUN_0c200024(3);
    }
  }
  return;
}


