// FUN_0c2f2be0 @ 0xc2f2be0  (thumb)

void FUN_0c2f2be0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  if (iRam20103c84 != 0) {
    uVar6 = *(undefined4 *)(iRam20103c84 + 4);
    iVar4 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar4);
    for (iVar1 = FUN_0c2e920c(uVar6); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar6,iVar1)) {
      piVar2 = (int *)FUN_0c2e9250(iVar1);
      piVar3 = (int *)*piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        piVar3 = piVar2;
      }
      if ((piVar2[1] != 0) && (pcVar5 = *(code **)(piVar2[1] + 0x18), pcVar5 != (code *)0x0)) {
        (*pcVar5)(piVar3,param_1,param_2,param_3,param_4);
      }
    }
    FUN_0c144f08(iVar4);
  }
  return;
}


