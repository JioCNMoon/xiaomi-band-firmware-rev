// FUN_0c074cb8 @ 0xc074cb8  (thumb)

void FUN_0c074cb8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    uVar6 = **(undefined4 **)(param_1 + 0xc);
    iVar1 = FUN_0c09db80(0);
    iVar4 = iVar1;
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        iVar2 = FUN_0c09dc10(iVar1);
        iVar4 = iVar1;
        if (iVar2 == 1) break;
        iVar2 = FUN_0c09dc30(iVar1);
        iVar4 = iVar5;
        if (param_1 == iVar2) {
          iVar4 = iVar1;
        }
        iVar1 = FUN_0c09db80(iVar1);
        iVar5 = iVar4;
      } while (iVar1 != 0);
    }
    func_0x0c0c7dd0(uVar6,0x11,iVar4);
    FUN_0c078744(**(undefined4 **)(param_1 + 0xc));
  }
  piVar3 = (int *)FUN_0c0a9e18(param_1);
  while (piVar3 != (int *)0x0) {
    while (*(int *)(*piVar3 + 8) == 0) {
      piVar3 = (int *)FUN_0c0a9e38(param_1);
      if (piVar3 == (int *)0x0) goto LAB_0c074d2c;
    }
    *(undefined4 *)(*(int *)(*piVar3 + 8) + 4) = 0;
    piVar3 = (int *)FUN_0c0a9e38(param_1);
  }
LAB_0c074d2c:
  for (iVar4 = FUN_0c09db80(0); iVar4 != 0; iVar4 = FUN_0c09db80(iVar4)) {
    while (iVar1 = FUN_0c09dc30(iVar4), param_1 == iVar1) {
      FUN_0c09e02c(iVar4,0);
      iVar4 = FUN_0c09db80(iVar4);
      if (iVar4 == 0) goto LAB_0c074d4c;
    }
  }
LAB_0c074d4c:
  if (param_1 == iRam201031b8) {
    iRam201031b8 = 0;
  }
  FUN_0c0a9d3c(param_1,0);
  FUN_0c0a9ce8(0x201031ac,param_1);
  FUN_0c0adae4(param_1);
  return;
}


