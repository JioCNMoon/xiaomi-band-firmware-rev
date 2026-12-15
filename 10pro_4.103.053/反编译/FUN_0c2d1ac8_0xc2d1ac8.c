// FUN_0c2d1ac8 @ 0xc2d1ac8  (thumb)

void FUN_0c2d1ac8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = func_0x0c5975d8(param_2);
  if ((*(char *)(param_1 + 1) != '\0') || (iVar3 = FUN_0c2b2110(param_3,param_4), iVar3 == 0)) {
    return;
  }
  uVar4 = func_0x0c5975d8();
  if (uVar4 != 0) {
    uVar9 = 0x4f - iVar2;
    iVar8 = iVar3;
    do {
      while( true ) {
        uVar5 = FUN_0ca47eb0(2);
        FUN_0ca47b3c(param_2,uVar5);
        if (uVar4 <= uVar9) {
          uVar5 = FUN_0ca47eb0(2);
          FUN_0ca47b3c(iVar8,uVar5);
          uVar5 = FUN_0ca47eb0(2);
          FUN_0ca47a88(10,uVar5);
          goto FUN_0c29f0b4;
        }
        iVar7 = 0x4e - iVar2;
        pcVar6 = (char *)(iVar8 + iVar7);
        cVar1 = *(char *)(iVar8 + iVar7);
        while ((cVar1 != ' ' && (cVar1 != '\t'))) {
          if (iVar7 == 0) goto LAB_0c2d1b7c;
          pcVar6 = pcVar6 + -1;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar6;
        }
        if (iVar7 == 0) break;
        uVar5 = FUN_0ca47eb0(2);
        FUN_0ca47704(iVar8,iVar7 + 1,1,uVar5);
        uVar5 = FUN_0ca47eb0(2);
        FUN_0ca47a88(10,uVar5);
        uVar4 = (uVar4 - 1) - iVar7;
        iVar8 = iVar8 + iVar7 + 1;
        if (uVar4 == 0) goto FUN_0c29f0b4;
      }
LAB_0c2d1b7c:
      uVar5 = FUN_0ca47eb0(2);
      FUN_0ca47704(iVar8,uVar9,1,uVar5);
      uVar5 = FUN_0ca47eb0(2);
      FUN_0ca47a88(10,uVar5);
      uVar4 = (uVar4 + iVar2) - 0x4f;
      iVar8 = iVar8 + uVar9;
    } while (uVar4 != 0);
  }
FUN_0c29f0b4:
                    /* WARNING: Could not recover jumptable at 0x0c29f0c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(iVar3);
  return;
}


