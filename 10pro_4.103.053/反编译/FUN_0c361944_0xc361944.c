// FUN_0c361944 @ 0xc361944  (thumb)

undefined4 FUN_0c361944(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar2 = FUN_0c347f3c(uRam20102d50); iVar2 != 0; iVar2 = FUN_0c347f5c(uRam20102d50,iVar2)) {
      iVar3 = FUN_0c347f80(iVar2);
      if (param_1 == iVar3) {
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        iVar2 = FUN_0c347bc0(param_1 + 0x10);
        if (iVar2 == 0) {
          FUN_0c35f950(0,param_1 + 0x10);
        }
        FUN_0c347e50(*(undefined4 *)(param_1 + 0x20));
        uVar1 = uRam20102d50;
        *(undefined4 *)(param_1 + 0x20) = 0;
        FUN_0c348008(uVar1,param_1);
        *puVar4 = 0;
        return 0;
      }
    }
  }
  return 7;
}


