// FUN_0c2741bc @ 0xc2741bc  (thumb)

void FUN_0c2741bc(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = iRam2ccf6c24;
  piVar3 = (int *)0x2ccf6c24;
  if (iRam2ccf6c24 != 0) {
    uVar7 = 5;
    piVar4 = (int *)0x2ccf6c24;
    uVar6 = 5;
    iVar2 = iRam2ccf6c24;
    do {
      if ((param_1 & piVar4[2]) != 0) {
        uVar1 = func_0x0c4c85b0(iVar2);
        if (uVar6 < uVar1) {
          uVar6 = uVar1;
        }
        uVar1 = func_0x0c4c85b0(piVar4[1]);
        if (uVar7 < uVar1) {
          uVar7 = uVar1;
        }
      }
      piVar4 = piVar4 + 3;
      iVar2 = *piVar4;
    } while (iVar2 != 0);
    if (0x50 < uVar6 + uVar7) {
      uVar6 = 0x50 - uVar7;
    }
    do {
      while ((param_1 & piVar3[2]) != 0) {
        FUN_0c254e74(0x2cb49a04,uVar6,iVar5,piVar3[1]);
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


