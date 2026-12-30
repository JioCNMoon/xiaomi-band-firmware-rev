// FUN_0c2f2f78 @ 0xc2f2f78  (thumb)

void FUN_0c2f2f78(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  
  iVar1 = FUN_0c2f7ad8();
  if ((iVar1 != 0) && (uVar2 = FUN_0c2f78ac(param_1), iRam20103c84 != 0)) {
    uVar5 = *(undefined4 *)(iRam20103c84 + 4);
    iVar6 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar6);
    for (iVar1 = FUN_0c2e920c(uVar5); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar5,iVar1)) {
      piVar3 = (int *)FUN_0c2e9250(iVar1);
      piVar7 = (int *)*piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        piVar7 = piVar3;
      }
      if ((piVar3[1] != 0) && (pcVar8 = *(code **)(piVar3[1] + 0x20), pcVar8 != (code *)0x0)) {
        uVar4 = FUN_0c2f789c(param_1);
        (*pcVar8)(piVar7,uVar2,uVar4,0);
      }
    }
    FUN_0c144f08(iVar6);
    FUN_0c2f7884(param_1);
    return;
  }
  FUN_0c2f7884(param_1);
  return;
}


