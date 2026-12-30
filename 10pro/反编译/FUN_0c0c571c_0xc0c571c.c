// FUN_0c0c571c @ 0xc0c571c  (thumb)

void FUN_0c0c571c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    FUN_0c0adae4();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    iVar1 = FUN_0c0ada48(param_2);
    iVar2 = FUN_0c0adafc(*(undefined4 *)(param_1 + 0x40),iVar1 + 1);
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 == 0) {
      FUN_0c0a9fa0(3,0x2cb3a340,0x1d5,0x2cce6d2c,0x2cb3a3b0);
      return;
    }
    FUN_0c0ada18(iVar2,param_2,iVar1);
    *(undefined1 *)(*(int *)(param_1 + 0x40) + iVar1) = 0;
  }
  FUN_0c078744(param_1);
  return;
}


