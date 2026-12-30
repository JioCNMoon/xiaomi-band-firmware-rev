// FUN_0c2f59c0 @ 0xc2f59c0  (thumb)

undefined4 FUN_0c2f59c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0c129b1c(0x20103c64);
  uVar1 = uRam20103c60;
  iVar2 = FUN_0c2e920c(uRam20103c60);
  do {
    if (iVar2 == 0) {
LAB_0c2f5a0e:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar3 = FUN_0c2e9250(iVar2);
    uVar4 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar3), iVar5 == 0)) {
      if (iVar3 != 0) {
        puVar6 = (undefined4 *)FUN_0c2f78bc(iVar3);
        iVar2 = FUN_0c2e8f28();
        if (iVar2 == 0) {
          *param_2 = *puVar6;
          *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar6 + 1);
          FUN_0c144f08(0x20103c64);
          return 0;
        }
        FUN_0c144f08(0x20103c64);
        return 0x30;
      }
      goto LAB_0c2f5a0e;
    }
    iVar2 = FUN_0c2e922c(uVar1,iVar2);
  } while( true );
}


