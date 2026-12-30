// FUN_0c908f9c @ 0xc908f9c  (thumb)

void FUN_0c908f9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = func_0x0ca00bc0(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0ca00e68(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85);
    uVar2 = *(undefined1 *)(param_1 + 0x2d8);
    if (*(char *)(param_1 + 0x2ec) != '\0') {
      uVar2 = 7;
    }
    func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),uVar2,0);
  }
  return;
}


