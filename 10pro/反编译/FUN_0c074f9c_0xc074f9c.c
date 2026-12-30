// FUN_0c074f9c @ 0xc074f9c  (thumb)

void FUN_0c074f9c(int param_1)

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
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  piVar3 = (int *)FUN_0c0a9e18(param_1);
  do {
    if (piVar3 == (int *)0x0) {
      FUN_0c0a9d3c(param_1,0);
      return;
    }
    while (*(int *)(*piVar3 + 8) == 0) {
      piVar3 = (int *)FUN_0c0a9e38(param_1);
      if (piVar3 == (int *)0x0) {
        FUN_0c0a9d3c(param_1,0);
        return;
      }
    }
    *(undefined4 *)(*(int *)(*piVar3 + 8) + 4) = 0;
    piVar3 = (int *)FUN_0c0a9e38(param_1);
  } while( true );
}


