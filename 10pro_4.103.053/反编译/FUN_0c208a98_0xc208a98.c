// FUN_0c208a98 @ 0xc208a98  (thumb)

int FUN_0c208a98(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  
  if ((param_2 < 2) || (iVar6 = func_0x0c597140(param_3[1],0x2cbc1f54), iVar6 != 0)) {
    uVar8 = 0x2cbda03c;
    uVar7 = *param_3;
  }
  else {
    uVar8 = 0x2cbda02c;
    uVar7 = *param_3;
  }
  iVar6 = FUN_0ca284b8(uVar8,0x401);
  if (iVar6 < 0) {
    iVar6 = FUN_0ca4eea8(uVar8,0x2cbd9780,5);
    if (iVar6 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,uVar7,uVar8);
    }
    pcVar10 = *(code **)(param_1 + 0x18);
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar8 = 0x2cc40378;
  }
  else {
    iVar1 = FUN_0ca57fd4(0x400);
    if (iVar1 != 0) {
      while( true ) {
        iVar2 = FUN_0ca28e80(iVar6,iVar1,0x400);
        if (iVar2 < 0) break;
        if (iVar2 == 0) goto LAB_0c207d50;
        iVar9 = 0;
        do {
          iVar3 = (**(code **)(param_1 + 0xc))(param_1,iVar1 + iVar9,iVar2 - iVar9);
          iVar9 = iVar9 + iVar3;
          if (iVar3 < 0) {
            piVar4 = (int *)FUN_0ca40254();
            if (*piVar4 == 4) goto LAB_0c207d70;
            (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar7,0x2cbd4b28,*piVar4);
            goto LAB_0c207d4c;
          }
        } while (iVar9 < iVar2);
      }
      piVar4 = (int *)FUN_0ca40254();
      if (*piVar4 == 4) {
LAB_0c207d70:
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80608,uVar7);
      }
      else {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar7,0x2cbd4af0,*piVar4);
      }
LAB_0c207d4c:
      iVar2 = -1;
LAB_0c207d50:
      FUN_0ca2661c(iVar6);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    FUN_0ca2661c(iVar6);
    pcVar10 = *(code **)(param_1 + 0x18);
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar8 = 0x2cbd9d68;
  }
  (*pcVar10)(param_1,0x2cd8065c,uVar7,uVar8,*puVar5);
  return -1;
}


