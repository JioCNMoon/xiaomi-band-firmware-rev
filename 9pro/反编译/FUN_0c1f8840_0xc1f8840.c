//  @ 0xc1f8840  (thumb)

void FUN_0c1f8840(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iRam200c9d5c != 0) {
    func_0x0c1d8698();
    iRam200c9d5c = 0;
  }
  iVar1 = func_0x0c3c8910();
  func_0x0c06b0e8(6,0x2c689c4d,0x2c6e4987,0x2c690d03,iVar1,*(undefined4 *)(iVar2 + 8));
  if ((*(int *)(iVar2 + 8) == 1) && (iVar1 == 2)) {
    func_0x0c3b466c(0x130005,0);
  }
  return;
}


