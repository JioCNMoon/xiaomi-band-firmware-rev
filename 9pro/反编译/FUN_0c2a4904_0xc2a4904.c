//  @ 0xc2a4904  (thumb)

void FUN_0c2a4904(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 8) == '\a') {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 4);
    }
    uRam200c930e = 1;
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc),1);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cf230 + 0x10),1);
    cVar1 = cRam200c930f;
    if (cRam200c930f != '\x01') {
      cVar1 = '\0';
    }
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),cVar1);
    func_0x0c1c2784(iVar2);
    func_0x0c45d47c(0x200c930e);
    func_0x0c2ae2f0(3);
    func_0x0c3b466c(0x30001,3,1);
  }
  return;
}


