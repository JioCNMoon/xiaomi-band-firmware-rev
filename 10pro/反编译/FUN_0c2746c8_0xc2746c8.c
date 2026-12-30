// FUN_0c2746c8 @ 0xc2746c8  (thumb)

void FUN_0c2746c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = func_0x0c4c85b0(param_2);
  if ((param_1 != 0) || (iVar3 = FUN_0c254d9c(param_3,param_4), iVar3 == 0)) {
    return;
  }
  uVar4 = func_0x0c4c85b0();
  if (uVar4 != 0) {
    uVar8 = 0x4f - iVar2;
    iVar7 = iVar3;
    do {
      FUN_0c12b954(param_2,uRam20103a50);
      while( true ) {
        if (uVar4 <= uVar8) {
          FUN_0c12b954(iVar7,uRam20103a50);
          FUN_0c12b8a4(10,uRam20103a50);
          FUN_0c241a7c(iVar3);
          return;
        }
        iVar6 = 0x4e - iVar2;
        pcVar5 = (char *)(iVar7 + iVar6);
        cVar1 = *(char *)(iVar7 + iVar6);
        while ((cVar1 != ' ' && (cVar1 != '\t'))) {
          if (iVar6 == 0) goto LAB_0c274776;
          pcVar5 = pcVar5 + -1;
          iVar6 = iVar6 + -1;
          cVar1 = *pcVar5;
        }
        if (iVar6 != 0) break;
LAB_0c274776:
        FUN_0c12b54c(iVar7,uVar8,1,uRam20103a50);
        FUN_0c12b8a4(10,uRam20103a50);
        uVar4 = iVar2 + (uVar4 - 0x4f);
        iVar7 = iVar7 + uVar8;
        if (uVar4 == 0) goto LAB_0c274768;
        FUN_0c12b954(param_2,uRam20103a50);
      }
      FUN_0c12b54c(iVar7,iVar6 + 1,1,uRam20103a50);
      FUN_0c12b8a4(10,uRam20103a50);
      uVar4 = (uVar4 - 1) - iVar6;
      iVar7 = iVar7 + iVar6 + 1;
    } while (uVar4 != 0);
  }
LAB_0c274768:
  FUN_0c241a7c(iVar3);
  return;
}


