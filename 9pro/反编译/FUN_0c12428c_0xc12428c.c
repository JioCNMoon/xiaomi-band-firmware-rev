// FUN_0c12428c @ 0xc12428c  (thumb)

int FUN_0c12428c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*pcRam200a1a04)(param_2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c12425c(param_1,iVar1);
    if (iVar2 == 0) {
      (*pcRam200a19cc)(iVar1);
    }
  }
  return iVar2;
}


