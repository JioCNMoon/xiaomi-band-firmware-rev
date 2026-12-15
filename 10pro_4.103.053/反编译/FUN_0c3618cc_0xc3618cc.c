// FUN_0c3618cc @ 0xc3618cc  (thumb)

int FUN_0c3618cc(int param_1,undefined4 *param_2,undefined4 param_3)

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
        FUN_0c36284c(param_2,0x2cbff4d4);
        iVar1 = FUN_0c35f908(0,param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        *(undefined1 *)(param_1 + 8) = 1;
        *(undefined4 *)(param_1 + 0x10) = *param_2;
        *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 1);
        return 0;
      }
    }
  }
  return 7;
}


