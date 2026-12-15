// FUN_0c2d159c @ 0xc2d159c  (thumb)

void FUN_0c2d159c(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = iRam2cd97c08;
  piVar3 = (int *)0x2cd97c08;
  if (iRam2cd97c08 != 0) {
    uVar7 = 5;
    piVar4 = (int *)0x2cd97c08;
    uVar6 = 5;
    iVar2 = iRam2cd97c08;
    do {
      while ((param_1 & piVar4[2]) == 0) {
        piVar4 = piVar4 + 3;
        iVar2 = *piVar4;
        if (iVar2 == 0) goto LAB_0c2d15de;
      }
      uVar1 = func_0x0c5975d8(iVar2);
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      uVar1 = func_0x0c5975d8(piVar4[1]);
      piVar4 = piVar4 + 3;
      iVar2 = *piVar4;
      if (uVar7 < uVar1) {
        uVar7 = uVar1;
      }
    } while (iVar2 != 0);
LAB_0c2d15de:
    if (0x50 < uVar6 + uVar7) {
      uVar6 = 0x50 - uVar7;
    }
    do {
      while ((param_1 & piVar3[2]) != 0) {
        FUN_0c2b21e8(0x2cbf10fc,uVar6,iVar5,piVar3[1]);
        piVar3 = piVar3 + 3;
        iVar5 = *piVar3;
        if (iVar5 == 0) {
          return;
        }
      }
      piVar3 = piVar3 + 3;
      iVar5 = *piVar3;
    } while (iVar5 != 0);
  }
  return;
}


