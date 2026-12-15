// FUN_0c361870 @ 0xc361870  (thumb)

int FUN_0c361870(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        FUN_0c36284c(param_1 + 0x10,0x2cbff4b8);
        iVar1 = FUN_0c35f950(0,param_1 + 0x10);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 8) = 3;
        }
        return iVar1;
      }
    }
  }
  return 7;
}


