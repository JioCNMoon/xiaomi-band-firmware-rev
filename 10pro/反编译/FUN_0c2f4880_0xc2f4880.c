// FUN_0c2f4880 @ 0xc2f4880  (thumb)

void FUN_0c2f4880(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    FUN_0c130d20(7,0x2cb53e20,0x2ccfecdc,param_1,param_2);
  }
  if (param_2 == 4) {
    FUN_0c2f3008(1);
  }
  else if (param_2 == 0) {
    FUN_0c2f3008(0);
  }
  FUN_0c129b1c(0x20103c64);
  uRam20103c80 = (undefined1)param_2;
  FUN_0c144f08(0x20103c64);
  if (iRam20103c84 != 0) {
    uVar5 = *(undefined4 *)(iRam20103c84 + 4);
    iVar6 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar6);
    for (iVar1 = FUN_0c2e920c(uVar5); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar5,iVar1)) {
      piVar2 = (int *)FUN_0c2e9250(iVar1);
      piVar3 = (int *)*piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        piVar3 = piVar2;
      }
      if (((undefined4 *)piVar2[1] != (undefined4 *)0x0) &&
         (pcVar4 = *(code **)piVar2[1], pcVar4 != (code *)0x0)) {
        (*pcVar4)(piVar3,param_2);
      }
    }
    FUN_0c144f08(iVar6);
  }
  return;
}


