// FUN_0c787f78 @ 0xc787f78  (thumb)

void FUN_0c787f78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x348) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0x348) = 0;
    }
    iVar1 = func_0x0c596428(iVar2 + 0x328);
    (*(code *)0x1c065829)(iVar2 + 0x328,iVar1 + 1,param_3,param_4);
    return;
  }
  return;
}


