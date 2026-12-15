// FUN_0c2063bc @ 0xc2063bc  (thumb)

int FUN_0c2063bc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  
  uVar7 = *param_3;
  iVar1 = FUN_0ca284b8(0x2cbd9a58,0x401);
  if (iVar1 < 0) {
    iVar1 = FUN_0ca4eea8(0x2cbd9a58,0x2cbd9780,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,uVar7,0x2cbd9a58);
    }
    pcVar10 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar8 = 0x2cc40378;
  }
  else {
    iVar2 = FUN_0ca57fd4(0x400);
    if (iVar2 != 0) {
      while( true ) {
        iVar3 = FUN_0ca28e80(iVar1,iVar2,0x400);
        if (iVar3 < 0) break;
        if (iVar3 == 0) goto LAB_0c207d50;
        iVar9 = 0;
        do {
          iVar4 = (**(code **)(param_1 + 0xc))(param_1,iVar2 + iVar9,iVar3 - iVar9);
          iVar9 = iVar9 + iVar4;
          if (iVar4 < 0) {
            piVar5 = (int *)FUN_0ca40254();
            if (*piVar5 == 4) goto LAB_0c207d70;
            (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar7,0x2cbd4b28,*piVar5);
            goto LAB_0c207d4c;
          }
        } while (iVar9 < iVar3);
      }
      piVar5 = (int *)FUN_0ca40254();
      if (*piVar5 == 4) {
LAB_0c207d70:
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80608,uVar7);
      }
      else {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar7,0x2cbd4af0,*piVar5);
      }
LAB_0c207d4c:
      iVar3 = -1;
LAB_0c207d50:
      FUN_0ca2661c(iVar1);
      FUN_0ca57f88(iVar2);
      return iVar3;
    }
    FUN_0ca2661c(iVar1);
    pcVar10 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar8 = 0x2cbd9d68;
  }
  (*pcVar10)(param_1,0x2cd8065c,uVar7,uVar8,*puVar6);
  return -1;
}


