// restore_default_screen_init @ 0xc8faab6  (FUN_0c3a2658)

void restore_default_screen_init(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_4 + 4);
  iVar1 = func_0x0ca00a48(piVar2[2],0x2cb4d558);
  if ((*(byte *)(param_1 + 0x274) & 0xfd) != 0) {
    func_0x0ca00460(*(undefined4 *)(param_1 + 0x14),-*piVar2,0,iVar1 == 0);
    return;
  }
  func_0x0ca00460(*(undefined4 *)(param_1 + 0x14),*(byte *)(param_1 + 0x274) & 0xfd,-piVar2[1],
                  iVar1 == 0);
  return;
}


