// FUN_0c10fd30 @ 0xc10fd30  (thumb)

void FUN_0c10fd30(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (2 < bRam200bbc1c) {
      FUN_0c06b0e8(4,0x2c64d284);
    }
  }
  else {
    func_0x0c4349c0(0x200bcc28,0,0xfd);
    iVar2 = 0x200bcc28;
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      FUN_0c068350(iVar2,3,0x2c6e736b,*(undefined1 *)(param_2 + iVar1));
      iVar2 = iVar2 + 2;
    }
    if (2 < bRam200bbc1c) {
      FUN_0c06b0e8(4,0x2c64d2aa,param_1,0x200bcc28);
    }
  }
  return;
}


