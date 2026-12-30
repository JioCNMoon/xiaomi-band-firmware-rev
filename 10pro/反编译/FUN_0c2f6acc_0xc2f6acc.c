// FUN_0c2f6acc @ 0xc2f6acc  (thumb)

int FUN_0c2f6acc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  code *pcVar8;
  
  FUN_0c129b1c(0x20103c64);
  uVar7 = uRam20103c0c;
  iVar1 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar1 == 0) {
LAB_0c2f6b20:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        FUN_0c144f08(0x20103c64);
        if (param_2 == 0) {
          iVar1 = I0h(param_1,0x18);
        }
        else {
          iVar1 = I0h(param_1,0);
          if ((iVar1 == 0) && (iRam20103c84 != 0)) {
            uVar7 = *(undefined4 *)(iRam20103c84 + 4);
            iVar2 = iRam20103c84 + 8;
            FUN_0c129b1c(iVar2);
            for (iVar1 = FUN_0c2e920c(uVar7); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar7,iVar1)) {
              piVar5 = (int *)FUN_0c2e9250(iVar1);
              piVar6 = (int *)*piVar5;
              if ((int *)*piVar5 == (int *)0x0) {
                piVar6 = piVar5;
              }
              if ((piVar5[1] != 0) && (pcVar8 = *(code **)(piVar5[1] + 0x24), pcVar8 != (code *)0x0)
                 ) {
                (*pcVar8)(piVar6,param_1,1,1,0);
              }
            }
            FUN_0c144f08(iVar2);
            return 0;
          }
        }
        return iVar1;
      }
      goto LAB_0c2f6b20;
    }
    iVar1 = FUN_0c2e922c(uVar7,iVar1);
  } while( true );
}


