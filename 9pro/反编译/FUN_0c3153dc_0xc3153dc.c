// FUN_0c3153dc @ 0xc3153dc  (thumb)

void FUN_0c3153dc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam200d4e84;
  if (iVar2 != 0) {
    iVar1 = FUN_0c46a490(*(undefined4 *)(iVar2 + 0x50),param_1,1);
    if (iVar1 == 0) {
      FUN_0c42857c(0x2012,param_1,2);
    }
    else {
      FUN_0c3153a4(iVar2,iVar1);
    }
  }
  return;
}


