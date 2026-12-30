// FUN_0c5ebf0c @ 0xc5ebf0c  (thumb)

void FUN_0c5ebf0c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  FUN_0c130d20(6,0x2cbfa4a4,0x2cbfa23c,0x2cd43b80,param_1,param_2,param_3);
  if ((param_3 != 0) && (iRam2012456c != 0)) {
    iVar1 = *(int *)(iRam2012456c + 4);
    bVar2 = param_1 == iVar1;
    if (bVar2) {
      iVar1 = 0;
    }
    if (bVar2) {
      *(int *)(iRam2012456c + 4) = iVar1;
    }
  }
  return;
}


