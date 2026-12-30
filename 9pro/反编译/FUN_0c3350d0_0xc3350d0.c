// FUN_0c3350d0 @ 0xc3350d0  (thumb)

int FUN_0c3350d0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c315f84();
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = *(int *)*puRam200d5350; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      if (*(int *)(iVar2 + 0xc) == iVar1) {
        if (*(int *)(iVar2 + 0x20) << 0x18 < 0) {
          if (param_2 != 0) {
            return iVar2;
          }
        }
        else if (param_2 == 0) {
          return iVar2;
        }
      }
    }
  }
  return iVar2;
}


