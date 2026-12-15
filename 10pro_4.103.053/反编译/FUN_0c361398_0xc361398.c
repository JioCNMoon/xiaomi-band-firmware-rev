// FUN_0c361398 @ 0xc361398  (thumb)

int FUN_0c361398(int param_1,char *param_2)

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
        if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
          iVar1 = FUN_0c35f990(0,param_1 + 0x10);
        }
        else {
          iVar1 = FUN_0c35f9d0(0,param_1 + 0x10,param_2);
        }
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 0x28) = 1;
        }
        return iVar1;
      }
    }
  }
  return 7;
}


