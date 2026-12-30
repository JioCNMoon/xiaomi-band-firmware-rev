// FUN_0c2f5b38 @ 0xc2f5b38  (thumb)

undefined4 FUN_0c2f5b38(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  FUN_0c129b1c(0x20103c64);
  uVar6 = uRam20103c0c;
  iVar1 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar1 == 0) {
LAB_0c2f5b86:
      FUN_0c144f08(0x20103c64);
      return 0;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)FUN_0c2f7928(iVar2);
        puVar9 = puVar5 + 0x10;
        do {
          uVar8 = *puVar5;
          uVar6 = puVar5[1];
          uVar3 = puVar5[2];
          uVar7 = puVar5[3];
          puVar5 = puVar5 + 4;
          *param_2 = uVar8;
          param_2[1] = uVar6;
          param_2[2] = uVar3;
          param_2[3] = uVar7;
          param_2 = param_2 + 4;
        } while (puVar5 != puVar9);
        FUN_0c144f08(0x20103c64);
        return 1;
      }
      goto LAB_0c2f5b86;
    }
    iVar1 = FUN_0c2e922c(uVar6,iVar1);
  } while( true );
}


