// FUN_0c5eba5c @ 0xc5eba5c  (thumb)

void FUN_0c5eba5c(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  FUN_0c130d20(6,0x2cbfa408,0x2cbfa23c,0x2cd43b8c,param_1,param_2);
  if (iRam2012456c != 0) {
    iVar1 = *(int *)(iRam2012456c + 4);
    bVar2 = iVar1 == param_1;
    if (bVar2) {
      iVar1 = 0;
    }
    if (bVar2) {
      *(int *)(iRam2012456c + 4) = iVar1;
    }
  }
  return;
}


