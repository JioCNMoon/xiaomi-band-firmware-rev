//  @ 0xc1b4ae4  (thumb)

void FUN_0c1b4ae4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  func_0x0c06b0e8(6,0x2c67b7d2,0x2c67aeb3,*(undefined4 *)(param_2 + 8),iRam200bede8);
  if ((*(char *)(param_1 + 0x39) == '\0') && (*(char *)(param_1 + 0x38) == '\0')) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  if (iRam200bede8 << 0x1e < 0) {
    func_0x0c187aaa(0x2c646fbc,*(undefined4 *)(param_1 + 0x14),param_2);
  }
  if (iRam200bede8 << 0x1f < 0) {
    func_0x0c187aaa(0x2c646fbc,*(undefined4 *)(param_1 + 0x20),param_2);
  }
  if (iRam200bede8 << 0x1d < 0) {
    func_0x0c187aaa(0x2c646fbc,*(undefined4 *)(param_1 + 0x1c),param_2);
  }
  func_0x0c187aaa(0x2c646fbc,*(undefined4 *)(param_1 + 0x18),param_2);
  bVar1 = bRam200bef80;
  uVar2 = (uint)bRam200bef80;
  if (uVar2 < 0x1e) {
    *(char *)(uVar2 + 0x200bef8c) = (char)*(undefined4 *)(param_2 + 8);
    if (uVar2 == 0x1d) {
      FUN_0c1b259c();
    }
    else {
      bRam200bef80 = bVar1 + 1;
    }
  }
  return;
}


