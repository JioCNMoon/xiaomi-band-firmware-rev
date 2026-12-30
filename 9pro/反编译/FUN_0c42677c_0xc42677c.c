// FUN_0c42677c @ 0xc42677c  (thumb)

int FUN_0c42677c(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c42872c(param_1,6,param_3,param_4,param_4), iVar1 != 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0c071170(8);
    func_0x0c4349f0(iVar1,param_1,6);
    *(undefined1 *)(iVar1 + 6) = 0xff;
    iVar1 = FUN_0c323e48(param_2 + '\x01',&UNK_0c3a5f55,iVar1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


