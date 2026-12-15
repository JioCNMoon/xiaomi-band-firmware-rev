// FUN_0c36163c @ 0xc36163c  (thumb)

undefined4 FUN_0c36163c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        if (param_2 == 0) {
          return 7;
        }
        uVar3 = FUN_0c35fa74(0,param_1 + 0x10,param_2,param_3,param_4,0);
        return uVar3;
      }
    }
  }
  return 7;
}


