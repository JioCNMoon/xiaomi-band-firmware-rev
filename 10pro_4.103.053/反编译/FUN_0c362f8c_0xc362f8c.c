// FUN_0c362f8c @ 0xc362f8c  (thumb)

undefined4 FUN_0c362f8c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d58); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d58,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        for (iVar1 = FUN_0c347f3c(uVar4); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar4,iVar1)) {
          iVar2 = FUN_0c347f80(iVar1);
          FUN_0c360188(iVar2 + 8,*(undefined2 *)(iVar2 + 4));
        }
        puVar3 = *(undefined4 **)(param_1 + 8);
        FUN_0c348008(uRam20102d58,param_1);
        *puVar3 = 0;
        return 0;
      }
    }
  }
  return 7;
}


