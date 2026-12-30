// FUN_0c2f5e18 @ 0xc2f5e18  (thumb)

undefined4 FUN_0c2f5e18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  
  FUN_0c129b1c(0x20103c64);
  uVar8 = uRam20103c0c;
  iVar1 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar1 == 0) {
LAB_0c2f5e68:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        FUN_0c2f7ab4(iVar2,param_2);
        FUN_0c144f08(0x20103c64);
        if (iRam20103c84 != 0) {
          uVar8 = *(undefined4 *)(iRam20103c84 + 4);
          iVar2 = iRam20103c84 + 8;
          FUN_0c129b1c(iVar2);
          for (iVar1 = FUN_0c2e920c(uVar8); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar8,iVar1)) {
            piVar5 = (int *)FUN_0c2e9250(iVar1);
            piVar6 = (int *)*piVar5;
            if ((int *)*piVar5 == (int *)0x0) {
              piVar6 = piVar5;
            }
            if ((piVar5[1] != 0) && (pcVar7 = *(code **)(piVar5[1] + 0x30), pcVar7 != (code *)0x0))
            {
              (*pcVar7)(piVar6,param_1,param_2);
            }
          }
          FUN_0c144f08(iVar2);
        }
        return 0;
      }
      goto LAB_0c2f5e68;
    }
    iVar1 = FUN_0c2e922c(uVar8,iVar1);
  } while( true );
}


