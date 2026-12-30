// FUN_0c0c4dec @ 0xc0c4dec  (thumb)

void FUN_0c0c4dec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c0ada48(param_2);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      FUN_0c0adae4();
      *(undefined4 *)(param_1 + 0x38) = 0;
      goto LAB_0c0c4e24;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x38);
  }
  iVar2 = FUN_0c0adafc(iVar2,iVar1 + 1);
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 == 0) {
    FUN_0c0a9fa0(3,0x2cb3a340,0x159,0x2cce6d4c,0x2cb3a384);
    return;
  }
  FUN_0c0ada60(iVar2,param_2);
  *(undefined1 *)(*(int *)(param_1 + 0x38) + iVar1) = 0;
LAB_0c0c4e24:
  FUN_0c078744(param_1);
  return;
}


